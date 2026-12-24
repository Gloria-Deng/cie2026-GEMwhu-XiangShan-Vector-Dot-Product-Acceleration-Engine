"""CPU reference for the tied SmolLM2-135M model, exporting real GQA queries for page studies."""
import csv,json,statistics,time
from pathlib import Path
from collections import defaultdict
import torch as t
import torch.nn.functional as F
from safetensors.torch import load_file
from tokenizers import Tokenizer
import numpy as np

here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final21")
corpus=root.parent/"gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt"
def save(name,data):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(data[0]))
        w.writeheader()
        w.writerows(data)

def old():
    src=here.parents[1]/"赛题工程/applications/q8_gemv/transformer_layer/sequence/results/attention-study/decode-cycles.csv"
    cases=defaultdict(dict)
    for r in csv.DictReader(src.open()):
        if r["context"]=="64": cases[r["case"]][r["name"]]=int(r["cycles_or_count"])
    rows=[]
    for case,r in cases.items():
        p=r["attention"]/r["cycles"]
        rows.append(dict(case=case,**{k:r[k] for k in ("cycles","score","softmax","value","cache_write","query_quant","attention","kv_bytes_per_token")},
            share=round(100*p,4),speedup_if_halved=round(1/(1-p/2),5)))
    save("old64.csv",rows)

def load(n,start):
    t.set_num_threads(4)
    cfg=json.loads((root/"config.json").read_text())
    tok=Tokenizer.from_file(str(root/"tokenizer.json"))
    text=corpus.read_text(encoding="utf8").split("<|endoftext|>")
    ids=[]
    for doc in text[start:]:
        ids.extend([0]+tok.encode(doc.strip(),add_special_tokens=False).ids)
        if len(ids)>=n: break
    weights={k:v.float() for k,v in load_file(str(root/"model.safetensors")).items()}
    return cfg,t.tensor(ids[:n]),weights

def norm(x,w): return x*t.rsqrt(x.square().mean(-1,keepdim=True)+1e-5)*w
def rope(x,cos,sin):
    a,b=x.chunk(2,dim=-1)
    return t.cat([a*cos-b*sin,b*cos+a*sin],dim=-1)

@t.inference_mode()
def study(n=2048,start=17000):
    cfg,ids,w=load(n,start)
    emb=w["model.embed_tokens.weight"]
    freq=1/(cfg["rope_theta"]**(t.arange(0,64,2).float()/64))
    angles=t.arange(n).float()[:,None]*freq[None,:]
    co,si=angles.cos(),angles.sin()
    keys=t.empty(30,3,n,64)
    values=t.empty_like(keys)
    queries=t.empty(30,9,n,64)
    layers=[{k[len(prefix):-7]:v for k,v in w.items() if k.startswith(prefix)}
            for prefix in (f"model.layers.{i}." for i in range(30))]
    def forward(length,fill):
        ix=slice(0,length) if fill else slice(length-1,length)
        x=emb[ids[ix]]
        stats=defaultdict(int)
        begin=time.perf_counter_ns()
        for i,L in enumerate(layers):
            h=norm(x,L["input_layernorm"])
            q,k,v=[F.linear(h,L["self_attn."+key+"_proj"]).reshape(len(h),-1,64).transpose(0,1)
                   for key in "qkv"]
            q,k=rope(q,co[ix],si[ix]),rope(k,co[ix],si[ix])
            mark=time.perf_counter_ns()
            keys[i,:,ix]=k
            values[i,:,ix]=v
            stats["update"]+=time.perf_counter_ns()-mark
            if fill:
                queries[i]=q
                result=F.scaled_dot_product_attention(q[None],k.repeat_interleave(3,0)[None],
                          v.repeat_interleave(3,0)[None],is_causal=True)[0]
            else:
                tick=time.perf_counter_ns()
                score=t.bmm(q.reshape(3,3,64),keys[i,:,:length].transpose(1,2))*.125
                nxt=time.perf_counter_ns()
                prob=score.softmax(-1)
                end=time.perf_counter_ns()
                result=t.bmm(prob,values[i,:,:length]).reshape(9,1,64)
                last=time.perf_counter_ns()
                stats["score"]+=nxt-tick
                stats["softmax"]+=end-nxt
                stats["value"]+=last-end
            x=x+F.linear(result.transpose(0,1).reshape(len(h),576),L["self_attn.o_proj"])
            h=norm(x,L["post_attention_layernorm"])
            x=x+F.linear(F.silu(F.linear(h,L["mlp.gate_proj"]))*F.linear(h,L["mlp.up_proj"]),L["mlp.down_proj"])
        h=norm(x,w["model.norm.weight"])
        if fill: return h
        mark=time.perf_counter_ns()
        logits=F.linear(h,emb)
        top=logits.argmax().item()
        end=time.perf_counter_ns()
        stats["vocab"]=end-mark
        stats["total"]=end-begin
        stats["attention"]=sum(stats[k] for k in ("update","score","softmax","value"))
        return top,stats,logits
    print("prefill",start,n,flush=True)
    hidden=forward(n,True)
    np.savez(root/f"story-{start}.npz",keys=keys.numpy(),values=values.numpy(),queries=queries.numpy(),tokens=ids.numpy())
    rows=[]
    for length in (64,128,256,512,1024,2048):
        expected=F.linear(hidden[length-1],emb)
        samples=[]
        for j in range(9):
            top,stats,y=forward(length,False)
            if j>=2: samples.append(stats)
        if top!=int(expected.argmax()): raise ValueError((length,top,int(expected.argmax())))
        med={k+"_us":round(statistics.median(s[k] for s in samples)/1000,2) for k in stats}
        p=med["attention_us"]/med["total_us"]
        row=dict(doc=start,length=length,token=top,max_error=float((y-expected).abs().max()),
                 kv_f32=length*46080,kv_f16=length*23040,**med,
                 share_pct=round(100*p,3),if_halved=round(1/(1-p/2),5))
        rows.append(row)
        print(row,flush=True)
    save(f"cpu-{start}.csv",rows)

if __name__=="__main__":
    old()
    study()

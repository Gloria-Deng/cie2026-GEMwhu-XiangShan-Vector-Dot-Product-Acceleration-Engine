"""Paired full-vocabulary teacher forcing. Weight-only error with identical FP32 math."""
import torch as t
import torch.nn.functional as F
import sentencepiece as sp
from data22 import gguf,original,root,save,np
from mx import read_format
t.set_num_threads(4)
def load(name):
    arrays=original()
    if name!="fp32":
        r=gguf.GGUFReader(root/("stories15M-"+name+".gguf"))
        for v in r.tensors:
            arrays[v.name]=v.data if v.tensor_type==gguf.GGMLQuantizationType.F32 else gguf.dequantize(v.data,v.tensor_type)
    arrays.pop("output.weight")
    return {k[:-7]:t.tensor(x) for k,x in arrays.items()}

def inputs():
    src=root.parent/"gemwhu-selection-202612/heldout-outer4"
    tok=sp.SentencePieceProcessor(model_file=str(src/"tokenizer.model"))
    docs=(src/"TinyStories-valid.txt").read_text(encoding="utf8").split("<|endoftext|>")
    rows=[]
    for i in range(21000,len(docs)):
        ids=[tok.bos_id()]+tok.encode(docs[i].strip())
        if len(ids)>=65: rows.append(dict(doc=i,tokens=" ".join(map(str,ids[:65]))))
        if len(rows)==64: break
    save("texts.csv",rows)
    return t.tensor([list(map(int,x["tokens"].split())) for x in rows])

def norm(x,g): return x*t.rsqrt(x.square().mean(-1,keepdim=True)+1e-5)*g
def forward(w,ids,linear=F.linear):
    x=w["token_embd"][ids]
    angle=t.arange(ids.shape[1]).float()[:,None]/10000**(t.arange(0,48,2).float()/48)
    c,s=angle.cos(),angle.sin()
    def rotate(y):
        a,b=y[...,::2],y[...,1::2]
        return t.stack((a*c-b*s,b*c+a*s),-1).flatten(-2)
    for i in range(6):
        def layer(k): return w[f"blk.{i}."+k]
        z=norm(x,layer("attn_norm"))
        q,k,v=[linear(z,layer("attn_"+v)).reshape(*ids.shape,6,48).transpose(1,2) for v in "qkv"]
        y=F.scaled_dot_product_attention(rotate(q),rotate(k),v,is_causal=True)
        x=x+linear(y.transpose(1,2).reshape(*ids.shape,288),layer("attn_output"))
        z=norm(x,layer("ffn_norm"))
        x=x+linear(F.silu(linear(z,layer("ffn_gate")))*linear(z,layer("ffn_up")),layer("ffn_down"))
    return linear(norm(x,w["output_norm"]),w["token_embd"])

@t.inference_mode()
def measure(w,ids,linear=F.linear):
    nll=[]
    preds=[]
    for chunk in ids.split(4):
        y=forward(w,chunk[:,:-1],linear)
        nll.append(F.cross_entropy(y.transpose(1,2),chunk[:,1:],reduction="none").mean(-1))
        preds.append(y.argmax(-1))
    return t.cat(nll).numpy(),t.cat(preds).numpy()

if __name__=="__main__":
    ids=inputs()
    rows=[]
    parts=[]
    for name in ("fp32","q8_0","q4_0","iq4_nl","mxfp4","mx_qkv","mx_ffn","mx_vocab","mx_output"):
        if name.startswith("mx_"):
            w=load("q8_0")
            for key,x in mx.items():
                if any(tag in key for tag in {"mx_qkv":["attn_q","attn_k","attn_v"],"mx_ffn":["ffn_gate","ffn_up","ffn_down"],
                                              "mx_vocab":["token_embd"],"mx_output":["attn_output"]}[name]): w[key]=x
        else: w=load(name)
        if name=="mxfp4": mx=w
        losses,best=measure(w,ids)
        ppl=np.exp(losses.mean(dtype="f8"))
        if name=="fp32": ref=best; reference=ppl
        rows.append(dict(model=name,tokens=best.size,ppl=ppl,delta=ppl-reference,changes=int((best!=ref).sum()),first=int(best[0,0])))
        print(rows[-1],flush=True)
        parts.extend(dict(model=name,window=i,nll=float(nll),changes=int((best[i]!=ref[i]).sum())) for i,nll in enumerate(losses))
    save("quality.csv",rows)
    save("losses.csv",parts)

"""SmolLM2-135M. Causal prefill followed by independent forced and greedy KV histories."""
from quality import load,root,corpus,norm,rope,colors,quant,Tokenizer,save,here
import torch as t
import torch.nn.functional as F
import math,time,sys,csv,statistics,os
import psutil

modes=("fp32","int8","half","recent","early","quarter")

def page_stats(k):
    k=k.reshape(3,-1,32,64)
    lo,hi=k.amin(-2),k.amax(-2)
    s=t.maximum(lo.abs(),hi.abs()).amax(-1)/126
    s=t.nextafter(s,t.full_like(s,float("inf")))
    return (lo.double()/s[...,None]).floor().float(),(hi.double()/s[...,None]).ceil().float(),s

def rank(q,stats,extra):
    lo,hi,s=stats
    shaped=q.reshape(3,-1,64)
    d=shaped.abs().amax(-1,keepdim=True)/127
    a=t.where(d>0,(shaped/d).round(),0)
    residual=(shaped-a*d).abs().sum(-1,keepdim=True)
    dot=a.clamp(min=0)@hi.transpose(-1,-2)+a.clamp(max=0)@lo.transpose(-1,-2)
    z=((dot*d+126*residual)*s[:,None,:]).reshape(3,-1,3,s.shape[-1])
    if extra is not None:
        low,high,scale=extra
        codes=a.reshape_as(q)
        dot=(codes.clamp(min=0)*high+codes.clamp(max=0)*low).sum(-1)
        fresh=(dot*d.reshape_as(dot)+126*residual.reshape_as(dot))*scale
        z=t.cat([z,fresh[...,None]],-1)
    return (z-z.amax(-1,keepdim=True)).amax(2)

def pages_for(mode,n,layer):
    p=(n+31)//32
    if mode in ("fp32","int8") or (mode=="early" and layer<2):return p
    return p//(4 if mode=="quarter" else 2)

def visibility(scores,n,layer,policies):
    p=(n+31)//32
    scores[:,:,0]=float("inf")
    scores[:,[i for i,name in enumerate(policies) if name=="recent"],-1]=float("inf")
    order=scores.argsort(dim=-1,descending=True,stable=True)
    count=t.tensor([pages_for(name,n,layer)-1 for name in policies])
    desired=t.arange(p-1)[None,None,:]<count[None,:,None]
    keep=t.ones((3,len(policies),p),dtype=t.bool)
    keep.scatter_(2,order,desired.expand_as(order))
    return keep

def traffic(mode,n):
    p=(n+31)//32
    item=512 if mode=="fp32" else 132
    tokens=indices=0
    for layer in range(30):
        budget=pages_for(mode,n,layer)
        tokens+=(n-(p-budget)*32)*3
        if budget<p:indices+=3*(p-1)*132
    return tokens*item,indices

class Decoder:
    def __init__(self,w,cfg):
        self.emb=w["model.embed_tokens.weight"]
        self.ln=w["model.norm.weight"]
        self.blocks=[]
        for i in range(30):
            prefix=f"model.layers.{i}."
            self.blocks.append({k[len(prefix):-7]:v for k,v in w.items() if k.startswith(prefix)})
        angles=t.arange(cfg["max_position_embeddings"])[:,None]*(1/cfg["rope_theta"]**(t.arange(0,64,2).float()/64))
        self.cos,self.sin=angles.cos(),angles.sin()
    def project(self,x,b,pos):
        h=norm(x,b["input_layernorm"])
        q,k,v=[F.linear(h,b["self_attn."+key+"_proj"]).reshape(len(h),-1,64).transpose(0,1) for key in "qkv"]
        c,s=self.cos[pos],self.sin[pos]
        return rope(q,c,s),rope(k,c,s),v
    def mlp(self,x,y,b):
        x=x+F.linear(y.transpose(0,1).reshape(len(x),576),b["self_attn.o_proj"])
        h=norm(x,b["post_attention_layernorm"])
        return x+F.linear(F.silu(F.linear(h,b["mlp.gate_proj"]))*F.linear(h,b["mlp.up_proj"]),b["mlp.down_proj"])
    def prefill(self,ids,batch,steps):
        self.prefix=len(ids)
        self.history=[]
        self.tail=t.empty((30,2,3,batch,steps,64))
        self.extra=[]
        x=self.emb[ids]
        for b in self.blocks:
            q,k,v=self.project(x,b,slice(0,len(ids)))
            y=F.scaled_dot_product_attention(q[None],k.repeat_interleave(3,0)[None],v.repeat_interleave(3,0)[None],is_causal=True)[0]
            x=self.mlp(x,y,b)
            qi,vi=quant(k),quant(v)
            self.history.append((k.contiguous(),v.contiguous(),qi.contiguous(),vi.contiguous(),page_stats(qi[:,:-31])))
    def step(self,inputs,policies,step,target=None):
        pos=self.prefix+step
        n=pos+1
        batch=len(policies)
        x=self.emb[inputs]
        selected=[]
        fp=[i for i,name in enumerate(policies) if name=="fp32"]
        q8=[i for i,name in enumerate(policies) if name!="fp32"]
        for layer,b in enumerate(self.blocks):
            q,k,v=self.project(x,b,pos)
            raw_k,raw_v,int_k,int_v,index=self.history[layer]
            k[:,q8]=quant(k[:,q8])
            v[:,q8]=quant(v[:,q8])
            self.tail[layer,0,:,:,step]=k
            self.tail[layer,1,:,:,step]=v
            sk,sv=self.tail[layer,:,:,:,:step+1]
            vec=q.reshape(3,3,batch,64).transpose(1,2)
            coarse=rank(vec,index,self.extra[layer] if step else None)
            keep=visibility(coarse,n,layer,policies)
            if target is not None:selected.append(keep[:,:,target//32].sum(0))
            if step==0 and self.tail.shape[-2]>1:
                past=int_k[:,None,-31:].expand(3,batch,31,64)
                low,high,scale=page_stats(t.cat([past,k[:,:,None,:]],2))
                self.extra.append((low[:,:,None],high[:,:,None],scale[:,:,None]))
            flat=vec.reshape(3,batch*3,64)
            scores=(flat@int_k.transpose(1,2)).reshape(3,batch,3,-1)
            scores[:,fp]=(vec[:,fp].reshape(3,-1,64)@raw_k.transpose(1,2)).reshape(3,len(fp),3,-1)
            suffix=vec@sk.transpose(2,3)
            att=t.cat([scores,suffix],-1)*0.125
            att=att.masked_fill(~keep.repeat_interleave(32,2)[:, :,None,:n],-float("inf")).softmax(-1)
            prefix=att[:,:,:,:self.prefix]
            result=(prefix.reshape(3,-1,self.prefix)@int_v).reshape(3,batch,3,64)
            result[:,fp]=(prefix[:,fp].reshape(3,-1,self.prefix)@raw_v).reshape(3,len(fp),3,64)
            result+=att[:,:,:,self.prefix:]@sv
            x=self.mlp(x,result.transpose(1,2).reshape(9,batch,64),b)
        return F.linear(norm(x,self.ln),self.emb),t.stack(selected) if selected else None

@t.inference_mode()
def natural(model,ids,length,steps,doc):
    p=len(modes)
    seq=modes+modes
    model.prefill(ids[:length-1],len(seq),steps)
    inputs=ids[length-1].repeat(len(seq))
    rows=[]
    for j in range(steps):
        n=length+j
        target=int(ids[n])
        scores,_=model.step(inputs,seq,j)
        top=scores.argmax(-1)
        logp=scores[:p].log_softmax(-1)
        kl=((logp[0]-logp)*logp[0].exp()).sum(-1)
        kl8=((logp[1]-logp)*logp[1].exp()).sum(-1)
        for i,name in enumerate(modes):
            kv,index=traffic(name,n)
            rows.append(dict(length=length,doc=doc,step=j,mode=name,target=target,
                 forced=int(top[i]),generated=int(top[p+i]),nll=round(-float(logp[i,target]),8),
                 kl_fp=round(float(kl[i]),8),kl_q=round(float(kl8[i]),8),payload_B=kv,index_B=index))
        inputs=top
        inputs[:p]=target
    return rows

@t.inference_mode()
def recall(model,doc,encode,story,i,where,length):
    color=colors[(i*3+5)%len(colors)]
    choices=[encode(" "+c) for c in colors]
    if any(len(x)!=1 for x in choices):raise ValueError(choices)
    vocab=[x[0] for x in choices]
    header=[0]+encode("The following is a list of objects and their colors.\n")
    label=encode("The moonstone:")
    fact=label+encode(" "+color+".\n")
    prompt=encode("\nThe moonstone:")
    offset={"start":0,"middle":length//2,"late":length*3//4}[where]
    size=length-len(header)-len(fact)-len(prompt)
    target=len(header)+offset+len(label)
    ids=t.tensor(header+story[:offset]+fact+story[offset:size]+prompt)
    if len(ids)!=length or int(ids[target])!=vocab[colors.index(color)]:raise ValueError(doc)
    model.prefill(ids[:-1],len(modes),1)
    scores,kept=model.step(ids[-1].repeat(len(modes)),modes,0,target)
    rows=[]
    for j,name in enumerate(modes):
        guess=colors[int(scores[j,vocab].argmax())]
        free=int(scores[j].argmax())
        rows.append(dict(length=length,doc=doc,placement=where,position=target,page=target//32,
            mode=name,expected=color,choice=guess,correct=int(color==guess),free=free,
            free_correct=int(free==int(ids[target])),kept=int(kept[:,j].sum()),groups=90))
    return rows

def main():
    start=time.monotonic()
    cfg,_,w=load(1,0)
    t.set_num_threads(2)
    decoder=Decoder(w,cfg)
    tok=Tokenizer.from_file(str(root/"tokenizer.json"))
    encode=lambda text:tok.encode(text,add_special_tokens=False).ids
    docs=corpus.read_text(encoding="utf8").split("<|endoftext|>")
    def passage(doc):return encode("\n".join(x.strip() for x in docs[doc:doc+40]))
    def resources(tag,doc,length):
        stats.append(dict(case=tag,doc=doc,length=length,elapsed=round(time.monotonic()-start,3),
                          peak_kib=psutil.Process().memory_info().peak_wset//1024))
        print(stats[-1],flush=True)
        save("rollout-times.csv",stats)
    rows=[]
    tests=[]
    stats=[]
    if "--check" in sys.argv:
        ids=t.tensor([0]+passage(1400)[:1055])
        first=natural(decoder,ids,1024,3,1400)
        print([(x["step"],x["mode"],x["forced"],x["generated"]) for x in first])
        from quality import evaluate
        for j in range(3):
            checked=evaluate(ids[:1024+j],w,1024+j,1,["full"])["full"][0]
            r=first[j*len(modes)]
            diff=abs(float(checked.log_softmax(-1)[r["target"]])+r["nll"])
            print(j,int(checked.argmax()),r["forced"],diff)
            if int(checked.argmax())!=r["forced"] or diff>.001:raise ValueError(r)
        print(recall(decoder,4060,encode,passage(4060),1,"middle",1024))
        return
    for length,start_doc,count in ((1024,1400,12),(2016,2200,8),(512,3000,8)):
        for i in range(count):
            doc=start_doc+50*i
            ids=t.tensor([0]+passage(doc)[:length+31])
            rows.extend(natural(decoder,ids,length,32,doc))
            save("rollout.csv",rows)
            resources("story",doc,length)
    for i in range(8):
        doc=4000+50*i
        story=passage(doc)
        for where in ("start","middle","late"):
            tests.extend(recall(decoder,doc,encode,story,i,where,1024))
            save("rollout-recall.csv",tests)
            resources(where,doc,1024)

if __name__=="__main__":main()

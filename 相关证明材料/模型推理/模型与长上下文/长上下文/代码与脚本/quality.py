"""Compare next-token predictions from identical full-precision causal prefixes."""
import torch as t
import torch.nn.functional as F
from model import root,here,load,norm,rope,Tokenizer,corpus,save
import math
import numpy as np
from statistics import mean
modes=["full","quant","pages","combined","first","early","half"]
colors=["red","blue","green","yellow","purple","black","white","pink"]

def quant(x):
    d=(x.abs().amax(-1,keepdim=True)/127).half().float()
    return t.where(d>0,(x/d).round().clamp(-127,127)*d,0)

def page_mask(q,k,pages,budget,first,priority=False):
    history=k[:,:-32].reshape(3,pages-1,32,64)
    lo,hi=history.amin(2),history.amax(2)
    s=t.maximum(hi.abs(),lo.abs()).amax(-1,keepdim=True)/126
    s=t.nextafter(s,t.full_like(s,float("inf")))
    l,h=(lo/s).floor()*s,(hi/s).ceil()*s
    d=q.abs().amax(-1,keepdim=True)/127
    z=t.where(d>0,(q/d).round()*d,0)
    score=z.clamp(min=0)@h.transpose(-1,-2)+z.clamp(max=0)@l.transpose(-1,-2)
    score+=(q-z).abs().sum(-1,keepdim=True)*(126*s.transpose(-1,-2))
    score=score.view(3,3,-1,pages-1)
    pooled=(score-score.amax(-1,keepdim=True)).amax(1)
    if first: pooled[:,:,0]=float("inf")
    if priority: return pooled
    indices=pooled.topk(budget-1,dim=-1).indices
    keep=t.zeros((3,q.shape[1]//3,pages),dtype=t.bool)
    keep.scatter_(2,indices,True)
    keep[:,:,-1]=True
    return keep.repeat_interleave(3,0).repeat_interleave(32,-1)

@t.inference_mode()
def evaluate(ids,w,length,span,which,value_lookup=None,page_policy=None):
    pages=length//32
    emb=w["model.embed_tokens.weight"]
    freq=1/(100000**(t.arange(0,64,2).float()/64))
    a=t.arange(length).float()[:,None]*freq[None,:]
    cos,sin=a.cos(),a.sin()
    visible=t.arange(length)[None,:]<=t.arange(length-span,length)[:,None]
    pre=ids[:length]
    x=emb[pre]
    result={name:x[-span:] for name in which}
    def mlp(x,y,b):
        x=x+F.linear(y.transpose(0,1).reshape(len(x),576),b["self_attn.o_proj"])
        h=norm(x,b["post_attention_layernorm"])
        return x+F.linear(F.silu(F.linear(h,b["mlp.gate_proj"]))*F.linear(h,b["mlp.up_proj"]),b["mlp.down_proj"])
    def project(x,b):
        h=norm(x,b["input_layernorm"])
        q,k,v=[F.linear(h,b["self_attn."+key+"_proj"]).reshape(len(h),-1,64).transpose(0,1) for key in "qkv"]
        return rope(q,cos[-len(h):],sin[-len(h):]),rope(k,cos[-len(h):],sin[-len(h):]),v
    for i in range(30):
        prefix=f"model.layers.{i}."
        b={k[len(prefix):-7]:v for k,v in w.items() if k.startswith(prefix)}
        q,k,v=project(x,b)
        y=F.scaled_dot_product_attention(q[None],k.repeat_interleave(3,0)[None],v.repeat_interleave(3,0)[None],is_causal=True)[0]
        x=mlp(x,y,b)
        result["full"]=x[-span:]
        qk,qv=quant(k),quant(v)
        for name in which:
            if name=="full": continue
            z=result[name]
            query,nowk,nowv=project(z,b)
            use8=name!="pages"
            key,val=(qk,qv) if use8 else (k,v)
            if use8: nowk,nowv=quant(nowk),quant(nowv)
            vec=query.reshape(3,3*span,64)
            score=(vec@key.transpose(1,2)).reshape(9,span,length)
            pos=t.arange(span)
            score[:,pos,length-span+pos]=(query*nowk.repeat_interleave(3,0)).sum(-1)
            if value_lookup is not None and name.startswith("v_"):
                prob=(score*.125).masked_fill(~visible,-float("inf")).softmax(-1)
                y=value_lookup(prob,val,name,i)
                y+=prob[:,pos,length-span+pos,None]*(nowv-val[:,-span:]).repeat_interleave(3,0)
                result[name]=mlp(z,y,b)
                continue
            mask=visible
            if page_policy is not None and name.startswith("budget_"):
                mask=mask & page_policy(vec,key,val,score,visible,b["self_attn.o_proj"],i,name,nowv)
            elif name!="quant" and not (name=="early" and i<3):
                budget=pages//(2 if name=="half" else 4)
                mask=mask & page_mask(vec,key,pages,budget,name in ("first","early","half"))
            prob=(score*.125).masked_fill(~mask,-float("inf")).softmax(-1)
            y=(prob.reshape(3,3*span,length)@val).reshape(9,span,64)
            y+=prob[:,pos,length-span+pos,None]*(nowv-val[:,-span:]).repeat_interleave(3,0)
            result[name]=mlp(z,y,b)
    return {k:F.linear(norm(h,w["model.norm.weight"]),emb) for k,h in result.items()}

def main():
    _,_,weights=load(1,0)
    tokenizer=Tokenizer.from_file(str(root/"tokenizer.json"))
    encode=lambda text:tokenizer.encode(text,add_special_tokens=False).ids
    docs=corpus.read_text(encoding="utf8").split("<|endoftext|>")
    def story(start,length):
        result=[]
        for text in docs[start:]:
            result.extend([0]+encode(text.strip()))
            if len(result)>=length: return result[:length]
    rows=[]
    for length in (1024,2048):
        for start in (18000,18500,19000,19500):
            ids=t.tensor(story(start,length+1))
            scores=evaluate(ids,weights,length,32,modes)
            for name,y in scores.items():
                nll=F.cross_entropy(y,ids[-32:]).item()
                rows.append(dict(length=length,start=start,mode=name,nll=nll,ppl=math.exp(nll),
                                 changes=int((y.argmax(-1)!=scores["full"].argmax(-1)).sum()),count=32))
            save("quality.csv",rows)
            print("story",start,length,flush=True)
    choices=[encode(" "+color)[0] for color in colors]
    tests=[]
    for i,color in enumerate(colors):
        intro=[0]+encode("Remember this fact: the secret color of the moonstone is "+color+".\n\n")
        question=encode("\n\nQuestion: What is the secret color of the moonstone?\nAnswer: The secret color of the moonstone is")
        length=1024
        ids=t.tensor(intro+story(8000+100*i,length-len(intro)-len(question))+question)
        for name,y in evaluate(ids,weights,length,1,modes).items():
            guess=colors[int(y[0,choices].argmax())]
            tests.append(dict(length=length,doc=8000+100*i,expected=color,mode=name,choice=guess,
                        correct=int(guess==color),free_top=int(y.argmax()),free_correct=int(int(y.argmax())==choices[i])))
        save("retrieval.csv",tests)
        print("retrieval",i,flush=True)
    summary=[]
    for length in (1024,2048):
        for name in modes:
            block=[r for r in rows if r["length"]==length and r["mode"]==name]
            retrieval=[r for r in tests if r["length"]==length and r["mode"]==name]
            summary.append(dict(length=length,mode=name,ppl=math.exp(mean(r["nll"] for r in block)),
                 changed=sum(r["changes"] for r in block),count=sum(r["count"] for r in block),
                 retrieval_correct=sum(r["correct"] for r in retrieval) if retrieval else "",
                 free_correct=sum(r["free_correct"] for r in retrieval) if retrieval else "",tests=len(retrieval)))
    save("quality_summary.csv",summary)
if __name__=="__main__": main()

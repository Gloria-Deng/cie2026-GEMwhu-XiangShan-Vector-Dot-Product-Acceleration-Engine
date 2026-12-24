"""Isolate KV feedback on identical queries and texts, using the same batch shape as rollout.py."""
import csv,statistics as st,math,time,psutil
import torch as t
from rollout import Decoder,load,root,Tokenizer,corpus,quant,modes,save,here,page_stats

@t.inference_mode()
def main():
    start=time.monotonic()
    cfg,_,w=load(1,0)
    t.set_num_threads(2)
    model=Decoder(w,cfg)
    tok=Tokenizer.from_file(str(root/"tokenizer.json"))
    docs=corpus.read_text(encoding="utf8").split("<|endoftext|>")
    prior={(int(r["length"]),int(r["doc"]),int(r["step"]),r["mode"]):r
           for r in csv.DictReader((here/"rollout.csv").open())}
    out=[]
    summary=[]
    size=len(modes)
    for length,doc in dict.fromkeys((n,i) for n,i,_,_ in prior):
        p="\n".join(s.strip() for s in docs[doc:doc+40])
        ids=t.tensor([0]+tok.encode(p,add_special_tokens=False).ids[:length+31])
        model.prefill(ids[:length-1],size*2,32)
        for j in range(32):
            y,_=model.step(ids[length+j-1].repeat(2*size),modes+modes,j)
            target=ids[length+j]
            top=y.argmax(-1)
            nll=-y.log_softmax(-1)[:,target]
            for k,name in enumerate(modes):
                ref=prior[length,doc,j,name]
                if int(top[k])!=int(ref["forced"]) or abs(float(nll[k])-float(ref["nll"]))>.0001:
                    raise ValueError(name,doc,j,int(top[k]),ref["forced"],nll[k].item(),ref["nll"])
                out.append(dict(length=length,doc=doc,step=j,mode=name,target=int(target),
                     live=int(top[k]),shared=int(top[size+k]),live_8=int(top[1]),shared_8=int(top[size+1]),
                     nll_live=float(nll[k]),nll_shared=float(nll[size+k])))
            past=quant(model.tail[:,:,:,0,j])
            model.tail[:,:,:,size+1:,j]=past[:,:,:,None,:]
            if j==0:
                for l,(_,_,int_k,_,_) in enumerate(model.history):
                    lo,hi,scale=page_stats(t.cat([int_k[:,-31:],past[l,0,:,None,:]],dim=1))
                    for dest,src in zip(model.extra[l],(lo,hi,scale)):
                        dest[:,size+1:]=src.unsqueeze(2)
        save("matched.csv",out)
        summary.append(dict(length=length,doc=doc,elapsed=round(time.monotonic()-start,3),
                            peak_kib=psutil.Process().memory_info().peak_wset//1024))
        save("matched-times.csv",summary)
        print(summary[-1],flush=True)
    rows=[]
    for length in (512,1024,2016):
        for name in modes:
            sample=[r for r in out if (r["length"],r["mode"])==(length,name)]
            rows.append(dict(length=length,mode=name,count=len(sample),
                shared_changed_8=sum(r["shared"]!=r["shared_8"] for r in sample),
                live_changed_8=sum(r["live"]!=r["live_8"] for r in sample),
                changed_history=sum(r["live"]!=r["shared"] for r in sample),
                ppl_live=round(math.exp(st.mean(r["nll_live"] for r in sample)),6),
                ppl_shared=round(math.exp(st.mean(r["nll_shared"] for r in sample)),6)))
    save("matched-summary.csv",rows)
if __name__=="__main__":main()

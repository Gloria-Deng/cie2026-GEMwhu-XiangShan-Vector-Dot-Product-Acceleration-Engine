"""Distribute 8-column tiles across independent signed-16 partial sums without moving any weight bytes."""
import numpy as np
from pair48_range import codes,datasets,weight_energy
from article_comparison import save,read
import time
def masks(n):
    a=np.arange(n//8)
    k=len(a)
    yield "contiguous",a//(k//2)
    for width in (1,2,4,8):
        yield "stripe"+str(width*8),a//width%2
        yield "mirror"+str(width*8),(a//width%4==1)|(a//width%4==2)
    if n>256:yield "fold128",(a//16==1)|((a>=32)&(a%2==1))
    if n>=384:yield "thirds",a%3
    if n==512:
        yield "tail",np.minimum(a//16,2)
    yield "original",a//16

def evaluate():
    w=weight_energy()
    inp={k:(codes(p).astype("i4")**2).reshape(-1,64,8).sum(axis=2) for k,p in datasets.items()}
    seq=read("linear48-articles-input")
    spans={}
    for k,p in inp.items():
        v=np.arange(len(p))//32 if k=="continuation" else np.array([int(q["article"]) for q in seq])
        spans[k]=np.array([i for s in np.unique(v) for i in np.flatnonzero(v==s)[:-1:2]])
    results=[]
    for n in (256,384,512):
        for kind,mask in masks(n):
            bins=np.arange(int(mask.max())+1)
            groups=(mask[:,None]==bins).astype("i4")
            capacity=(w[:,:n//8].astype("i4")@groups).max(axis=0)
            allowed=(32768**2-1)//capacity
            for k,p in inp.items():
                energy=p[:,:n//8]@groups
                valid=(energy<=allowed).all(axis=1)
                starts=spans[k]
                good=valid[starts]&valid[starts+1]
                row=dict(dataset=k,columns=n,method=kind,groups=len(bins),max_w2=" ".join(map(str,capacity)),
                         limits=" ".join(map(str,allowed)),max_x2=" ".join(map(str,energy.max(axis=0))),
                         inputs=len(p),positions_ok=int(valid.sum()),pairs=len(good),pairs_ok=int(good.sum()),
                         accepted_pct=round(100*good.mean(),4))
                results.append(row)
    save("cut48",results)
    return results
if __name__=="__main__":
    t=time.perf_counter()
    results=evaluate()
    for r in results:
        if r["columns"]!=256 and r["dataset"]=="continuation":
            print(r["columns"],r["method"],r["groups"],r["accepted_pct"])
    print("seconds",round(time.perf_counter()-t,3))

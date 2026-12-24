"""Per-page extrema and integer upper bounds on real, causally visible SmolLM2 keys."""
from pathlib import Path
import numpy as np
import csv
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final21")
def write(name,records):
    with (here/name).open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=list(records[0]))
        out.writeheader()
        out.writerows(records)

def bounds(k,q,size):
    starts=np.arange(0,k.shape[1],size)
    hi=np.maximum.reduceat(k,starts,axis=1)
    lo=np.minimum.reduceat(k,starts,axis=1)
    def dot(x,y): return x@y.transpose(0,2,1)
    upper=dot(np.maximum(q,0),hi)+dot(np.minimum(q,0),lo)
    s=np.maximum(abs(hi),abs(lo)).max(-1).astype("f4")/np.float32(126)
    s=np.nextafter(np.where(s==0,1,s).astype("f4"),np.float32(np.inf)).astype("f8")
    h=np.ceil(hi/s[:,:,None]).astype("i1")
    l=np.floor(lo/s[:,:,None]).astype("i1")
    d=abs(q).max(-1)/127
    d=np.where(d==0,1,d).astype("f4").astype("f8")
    qi=np.rint(q/d[:,:,None]).astype("i1")
    qi32=qi.astype("i4")
    split=dot(np.maximum(qi32,0),h.astype("i4"))+dot(np.minimum(qi32,0),l.astype("i4"))
    chosen=np.where(qi[:,:,None,:]>=0,h[:,None],l[:,None])
    single=(chosen*qi32[:,:,None,:]).sum(-1,dtype="i4")
    if not np.array_equal(split,single): raise ValueError("integer endpoint mismatch")
    err=abs(q-qi*d[:,:,None]).sum(-1)
    upper8=(single*d[:,:,None]+err[:,:,None]*126)*s[:,None,:]
    return upper*.125,upper8*.125,starts

def evaluate(source,length,size,save_pages=False):
    k=source["keys"][:,:,:length].reshape(90,length,64).astype("f8")
    q=source["queries"][:,:,length-1].reshape(90,3,64).astype("f8")
    full=(q@k.transpose(0,2,1))*.125
    upper,upper8,starts=bounds(k,q,size)
    peak=np.maximum.reduceat(full,starts,axis=2)
    counts=np.diff(np.append(starts,length))
    weight=np.exp(full-full.max(-1,keepdims=True))
    mass=np.add.reduceat(weight,starts,axis=2)/weight.sum(-1,keepdims=True)
    page_count=len(starts)
    rows=[]
    for name,u,width in [("fp",upper,512),("i8",upper8,132)]:
        if np.any(u+1e-10<peak): raise ValueError((length,size,name,(u-peak).min()))
        for fraction in (.125,.25,.5):
            budget=max(1,int(np.ceil(page_count*fraction)))
            rank=u.copy()
            rank[:,:,-1]=np.inf
            best=np.argsort(-rank,axis=2,kind="stable")[:,:,:budget]
            mask=np.zeros_like(u,dtype=bool)
            np.put_along_axis(mask,best,True,axis=2)
            for rule in ("separate","joint"):
                if rule=="separate":
                    picked=mask
                else:
                    pooled=(u-u.max(-1,keepdims=True)).max(1)
                    pooled[:,-1]=np.inf
                    index=np.argsort(-pooled,axis=-1,kind="stable")[:,:budget]
                    keep=np.zeros_like(pooled,dtype=bool)
                    np.put_along_axis(keep,index,True,axis=1)
                    picked=np.broadcast_to(keep[:,None],u.shape)
                misses=(mass*~picked).sum(-1)
                union=picked.any(1)
                traffic=(union*counts).sum()*512+width*90*page_count
                rows.append(dict(length=length,size=size,index=name,rule=rule,budget=budget,pages=page_count,
                    checks=peak.size,min_slack=round(float((u-peak).min()),9),mean_slack=round(float((u-peak).mean()),5),
                    index_bytes=width*90*page_count,kv_and_index_bytes=int(traffic),
                    read_fraction=round(float(traffic/(length*90*512)),5),
                    mean_lost=round(float(misses.mean()),6),p95_lost=round(float(np.percentile(misses,95)),6),
                    max_lost=round(float(misses.max()),6)))
                if save_pages and name=="i8" and rule=="separate" and fraction==.25:
                    g,h=np.unravel_index(misses.argmax(),misses.shape)
                    detail=[dict(layer=int(g//3),head=int((g%3)*3+h),kv_head=int(g%3),start=int(p),
                        count=int(counts[j]),actual=peak[g,h,j],fp=upper[g,h,j],i8=u[g,h,j],
                        mass=mass[g,h,j],read=int(picked[g,h,j])) for j,p in enumerate(starts)]
                    write("pages.csv",detail)
    return rows
if __name__=="__main__":
    with np.load(root/"story-17000.npz") as data:
        source={k:data[k] for k in ("keys","queries")}
    rows=[]
    for length in (64,128,256,512,1024,2039,2048):
        for size in (8,16,32,64):
            rows.extend(evaluate(source,length,size,length==2039 and size==32))
    write("bounds.csv",rows)
    print("queries x pages per method",sum(r["checks"] for r in rows[::12]))
    for r in rows:
        if r["length"]==2048 and r["size"]==32 and r["budget"]==16: print(r)

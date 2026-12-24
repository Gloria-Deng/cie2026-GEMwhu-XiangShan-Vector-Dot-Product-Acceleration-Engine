"""Evaluate deterministic omitted-softmax bounds on the decoded INT8 cache, three queries per KV head."""
import os
from pathlib import Path
import time
import numpy as np
from pages import bounds,write

root=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final21"
records=np.dtype([("plan","<i4"),("query","<f4",(5,3,64)),
                  ("keys","u1",(2048,66)),("values","u1",(2048,66)),("index","u1",(64,132))])


def measure(source, step, length, base):
    raw=source["keys"][:,:length]
    k=raw[:,:,2:].view("i1").astype("f8")*raw[:,:,:2].copy().view("<f2").astype("f8")
    q=source["query"][:,step].astype("f8")
    upper,upper8,starts=bounds(k,q,32)
    _,negative,_=bounds(k,-q,32)
    lower=-negative
    counts=np.diff(np.r_[starts,length])
    score=(q@k.transpose(0,2,1))/8
    peak=score.max(axis=2,keepdims=True)
    mass=np.add.reduceat(np.exp(score-peak),starts,axis=2)
    exact=mass/mass.sum(axis=2,keepdims=True)

    mu=np.add.reduceat(k,starts,axis=1)/counts[:,None]
    scale=(np.max(np.abs(mu),axis=-1,keepdims=True)/126).astype("f4").astype("f8")
    scale=np.where(scale==0,1,scale)
    packed=np.rint(mu/scale).astype("i1")
    estimate=(q@(packed*scale).transpose(0,2,1)+np.abs(q).sum(2,keepdims=True)*scale.transpose(0,2,1)*.5)/8
    chord=np.divide(estimate-lower,upper8-lower,out=np.ones_like(estimate),where=upper8>lower).clip(0,1)
    factor=chord+(1-chord)*np.exp(lower-upper8)
    cap=counts*np.exp(upper8-peak)
    caps={"max":(cap,132),"chord":(cap*factor,200),"mass_first":(mass,0)}
    if (mass>cap*factor*(1+1e-10)).any():raise ValueError("uncovered page",length)
    if (mass>counts*np.exp(upper-peak)*(1+1e-10)).any():raise ValueError("uncovered FP page",length)
    detail=[]
    for mode,(limit,cost) in caps.items():
        relative=limit/mass[:,:,[0,-1]].sum(axis=2,keepdims=True)
        rank=np.max(relative,axis=1)
        rank[:,[0,-1]]=np.inf
        order=np.argsort(-rank,axis=1,kind="stable")
        ordered=lambda a:np.take_along_axis(a,order[:,None,:],axis=2)
        seen=np.cumsum(ordered(mass),axis=2)
        def skipped(values):
            v=ordered(values)
            tail=np.cumsum(v[:,:,::-1],axis=2)[:,:,::-1]
            return np.concatenate([tail[:,:,1:],np.zeros_like(tail[:,:,:1])],axis=2)
        unseen=skipped(limit)
        loss=skipped(exact)
        gap=unseen/(seen+unseen)
        if (loss>gap+1e-10).any():raise ValueError((length,mode,"mass"))
        for threshold in (.01,.05):
            counts_needed=np.maximum(2,np.argmax(gap.max(axis=1)<=threshold,axis=1)+1)
            for g,num in enumerate(counts_needed):
                actual=loss[g,:,num-1].max()
                bound=gap[g,:,num-1].max()
                if actual>threshold+1e-10:raise ValueError((length,g,actual))
                detail.append(dict(length=length,layer=(base+g)//3,kv_head=(base+g)%3,method=mode,
                    threshold=threshold,pages=len(starts),kept=int(num),
                    index_bytes=int((len(starts)-2)*cost),stored_index=int(len(starts)*cost),
                    full_bytes=int(length*132),read_bytes=int((length+counts[order[g,:num]].sum())*66 if mode=="mass_first" else
                        counts[order[g,:num]].sum()*132+(len(starts)-2)*cost),
                    max_loss=round(float(actual),10),mass_bound=round(float(bound),10)))
    vbytes=source["values"][:,:length]
    values=vbytes[:,:,2:].view("i1").astype("f8")*vbytes[:,:,:2].copy().view("<f2").astype("f8")
    probability=np.exp(score-peak)/mass.sum(2,keepdims=True)
    full=probability@values
    for rule in ("equal","remaining","greedy"):
        for eps in (.01,.05):
            dropped=np.zeros((len(k),len(starts)),dtype=bool)
            used=np.zeros_like(exact[:,:,0])
            for p in range(1,len(starts)-1):
                if rule=="equal":
                    cap=eps/(len(starts)-2)
                elif rule=="remaining":
                    cap=(eps-used)/(len(starts)-1-p)
                else:
                    cap=eps-used
                mask=(exact[:,:,p]<=cap).all(axis=1)
                used[mask]+=exact[mask,:,p]
                dropped[:,p]=mask
            if (used>eps+1.e-12).any():raise ValueError(used)
            lost=probability*np.repeat(dropped,counts,axis=-1)[:,None,:]
            difference=lost@values
            for g in range(len(k)):
                omitted=counts[dropped[g]].sum()
                err=np.linalg.norm(difference[g],axis=1)
                ref=np.linalg.norm(full[g],axis=1)
                detail.append(dict(length=length,layer=(base+g)//3,kv_head=(base+g)%3,method=rule,
                    threshold=eps,pages=len(starts),kept=int(len(starts)-dropped[g].sum()),
                    index_bytes=0,stored_index=0,full_bytes=int(length*132),
                    read_bytes=int((2*length-omitted)*66),max_loss=round(float(used[g].max()),10),
                    mass_bound=round(float(used[g].max()),10),max_abs_norm=round(float(err.max()),9),
                    max_relative=round(float((err/ref).max()),9)))
    for row in detail:
        row.setdefault("max_abs_norm","")
        row.setdefault("max_relative","")
    return detail


def main():
    t=time.perf_counter()
    rows=[]
    for partial in (False,True):
        folder=root/"partial" if partial else root
        cache=np.memmap(folder/"attention.bin",mode="r",dtype=records)
        for i in range(5):
            for p in range(0,len(cache),6):
                rows.extend(measure(cache[p:p+6],i,(128<<i)-7*partial,p))
    write("mass21-by-head.csv",rows)
    totals=[]
    for length,method,eps in sorted({(r["length"],r["method"],r["threshold"]) for r in rows}):
        subset=[r for r in rows if (r["length"],r["method"],r["threshold"])==(length,method,eps)]
        s={k:sum(r[k] for r in subset) for k in ("pages","kept","index_bytes","stored_index","full_bytes","read_bytes")}
        trow=dict(length=length,method=method,threshold=eps,kv_heads=len(subset),**s,
                  full_heads=sum(r["kept"]==r["pages"] for r in subset),
                  peak_loss=max(r["max_loss"] for r in subset),
                  max_abs_norm=max(r["max_abs_norm"] for r in subset),
                  max_relative=max(r["max_relative"] for r in subset),
                  saved_pct=round(100*(1-s["read_bytes"]/s["full_bytes"]),5))
        totals.append(trow)
        if length in (1024,2048):print(length,method,eps,s["kept"],trow["full_heads"],trow["saved_pct"],trow["peak_loss"])
    write("mass21.csv",totals)
    print("rows",len(rows),"seconds",round(time.perf_counter()-t,3))


if __name__=="__main__":main()

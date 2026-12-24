"""Evaluate exact adaptive prefix scoring in execution order with one or four seed groups."""
from balanced import root,here,fit,read,save,tile,blocks,qnorm,norms,decode,data_for,usage
import numpy as np
def build(w,training=None,regularization=1.e-4,widths=(192,224,256,288,320,384,448,512),basis=None):
    if training is None: training=read("residual-training")
    transform,r,rr,z,guards=fit(w,training,regularization=regularization,basis=basis)
    c=decode(transform).T
    dist=max(np.sqrt(norms(decode(tuple(v[j:j+1024] for v in w))-r[j:j+1024]@c.T)).max() for j in range(0,len(r),1024))
    guards[0]+=dist+1.e-9;guards[1]*=3
    code,s,info=data_for(r,rr,z,widths,127)
    return transform,code,s.astype("f4"),info,guards
def evaluate(w,layout,raw,plans,part):
    tr,code,s,info,guards=layout
    x=decode(raw)
    t=blocks(tr,raw)
    scale=np.max(np.abs(t[:,:512]),axis=1)/np.float32(127)
    q=np.rint(t[:,:512].astype("f8")/scale[:,None]).astype("i1")
    ks=sorted({k for widths,lanes,fused in plans for k in widths})
    params={k:qnorm(x,t,*info[k][1:],q,scale,k,guards) for k in ks}
    scores={};slack=1.e20
    for base in range(0,len(t),16):
        sl=slice(base,base+16)
        ref=blocks(w,tuple(a[sl] for a in raw))
        n=len(ref)
        groups=ref.reshape(n,-1,4)
        rmax=groups.max(2)
        rep=np.arange(n)
        gold=ref.argmax(1)
        prior=np.empty_like(rmax)
        prior[:,0]=-np.inf
        np.maximum.accumulate(rmax[:,:-1],axis=1,out=prior[:,1:])
        dot=np.zeros_like(ref)
        pred={};begin=0
        for k in ks:
            dot+=q[sl,begin:k].astype("f4")@code[:,begin:k].astype("f4").T
            begin=k
            y=dot*(s*scale[sl,None])
            rad=info[k][0].astype("f4")
            qn,err=params[k]
            ub=(y+qn[sl,None]*rad)+err[sl,None]
            slack=min(slack,float(np.min(ub-ref)))
            if slack<0:raise ValueError((k,slack))
            pred[k]=(y.argmax(1),y.reshape(n,-1,4).argmax(1),ub.reshape(n,-1,4).max(2))
        for widths,lanes,fused in plans:
            k=widths[0]
            guess,ids,top=pred[k]
            seed=ids if lanes==4 else guess[:,None]//4
            mark=np.zeros_like(rmax,dtype=bool)
            mark[rep[:,None],seed]=True
            seedcount=mark.sum(1)
            init=rmax[rep[:,None],seed].max(1)
            thresh=np.maximum(init[:,None],prior) if fused else init[:,None]
            take=(top>=thresh)&~mark
            extra=np.zeros(n,dtype=int)
            work=np.zeros(n,dtype=int)
            n1=take.sum(1)
            n2=np.zeros(n,dtype=int)
            prev=k
            for stage,m in enumerate(widths[1:]):
                active=take.sum(1)
                if stage:n2=active
                extra+=active*(m-prev+8)*4
                work+=(12*((m-prev)//32)+16)*active
                take &= pred[m][2]>=thresh
                prev=m
            take |= mark
            cost=take.sum(1)
            if fused:
                actual=np.maximum.accumulate(np.where(take,rmax,-np.inf),axis=1)
                if not np.array_equal(np.maximum(init[:,None],actual),np.maximum(init[:,None],np.maximum.accumulate(rmax,axis=1))):
                    raise ValueError("prefix")
            winner=np.where(take[:,:,None],groups,-np.inf).reshape(ref.shape).argmax(1)
            if not np.array_equal(winner,gold):raise ValueError("id")
            fetched=576*648+len(w[0])*(k+8)+extra+cost*4*648
            projected=64000+12288*(12*(k//32)+21+10*(1 if fused else len(widths)))+work+cost*380+seedcount*110
            key=("-".join(map(str,widths)))+f"-s{lanes}-"+("online" if fused else "staged")
            for j in rep:
                scores.setdefault(key,[]).append(dict(split=part,variant=key,position=base+j,id=gold[j],bits=ref[j,gold[j]].view("u4"),
                    seed=guess[j],groups=seedcount[j],first=4*n1[j],second=4*n2[j],exact=4*cost[j],weight_bytes=fetched[j],estimate=projected[j]))
        if base%128==0:print(part,base,usage(),flush=True)
    report=[]
    for key,records in scores.items():
        def a(k):return np.asarray([r[k] for r in records])
        p=a("estimate");data=a("weight_bytes")/31850496*100
        report.append(dict(split=part,variant=key,count=len(records),seed_groups=round(a("groups").mean(),4),
                 after_first=round(a("first").mean(),2),after_second=round(a("second").mean(),2),exact=round(a("exact").mean(),2),
                 max_rows=max(a("exact")),read_pct=round(data.mean(),4),read_over=(data>100).sum(),estimated=int(p.mean()),
                 estimated_p95=int(np.percentile(p,95)),worst=int(p.max()),slow=(p>4755847).sum(),slack=round(slack,5),errors=0,**usage()))
    return report,scores
def main():
    w=read("smol-q8")
    layout=build(w)
    print("built",usage(),flush=True)
    widths=[(k,m) for k in (192,224,256,288,320) for m in (384,448,512) if m-k<=256]+[(k,384,512) for k in (192,224,256,288,320)]
    plans=[(a,n,b) for a in widths for n,b in ((1,False),(4,False),(4,True))]
    valid,vs=evaluate(w,layout,read("residual-validation"),plans,"validation")
    save("late-score",valid)
    chosen=[]
    for stage in ("staged","online"):
        for length in (2,3):
            options=[i for i,t in enumerate(plans) if len(t[0])==length and valid[i]["variant"].endswith(stage)]
            best=min(options,key=lambda i:valid[i]["estimated"])
            chosen.append(plans[best])
            v=valid[best]
            print(v["variant"],v["estimated"],v["worst"],v["read_pct"],flush=True)
    chosen+= [((256,384),1,False),((256,384),4,False),((256,512),4,False),((256,512),4,True)]
    selected=list(dict.fromkeys(chosen))
    rows,scores=evaluate(w,layout,read("residual-unseen"),selected,"unseen")
    save("late-score",valid+rows)
    save("late-positions",[r for records in scores.values() for r in records])
    for r in rows:print(r["variant"],r["estimated"],r["worst"],r["read_pct"],flush=True)
    print(usage(),flush=True)
if __name__=="__main__":main()

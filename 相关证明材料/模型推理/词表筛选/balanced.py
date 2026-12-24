"""Prepare the exact RV64 layouts and verify every FP32 upper bound before running the target."""
from progressive import read,save,fit,blocks,decode,norms,data_for,usage,root,here
import numpy as np
from pathlib import Path
out=root/"balanced"
def tile(a):
    return a.reshape(len(a)//4,4,-1,8,4).transpose(0,2,3,1,4).astype("i1")
def dump(w,name):
    d,q=w
    tile(q).tofile(out/(name+".q"))
    d.reshape(-1,4,18).transpose(0,2,1).astype("<f4").tofile(out/(name+".d"))
def qnorm(x,projected,alpha,beta,q,scale,width,guards):
    v=projected.astype("f8")
    sq=norms(v[:,width:])+norms(v[:,:width])/alpha
    sq+=norms(v[:,:width]-q[:,:width]*scale[:,None].astype("f8"))/beta
    radius=(np.sqrt(sq)*1.000002).astype("<f4")
    error=(np.sqrt(norms(x))*guards[0]+np.sqrt(norms(v))*guards[1]+.00001).astype("<f4")
    return radius,error
def build(w):
    out.mkdir(exist_ok=True)
    transform,r,rr,z,guards=fit(w,read("residual-training"))
    dump(w,"q8");dump(transform,"basis")
    c=decode(transform).T
    dist=0.
    for j in range(0,len(r),1024):
        chunk=tuple(a[j:j+1024] for a in w)
        dist=max(dist,np.sqrt(norms(decode(chunk)-r[j:j+1024]@c.T)).max())
    guards[0]+=dist+1.e-9
    guards[1]*=3
    code,s,info=data_for(r,rr,z,[256,320,384,448],127)
    for label,j,k in (("prefix",0,256),("extra",256,384),("single",0,320)):
        tile(code[:,j:k]).tofile(out/(label+".q"))
        rad,a,b=info[k]
        np.stack([s.reshape(-1,4),rad.reshape(-1,4)],axis=1).astype("<f4").tofile(out/(label+".meta"))
    with (out/"parameters").open("wb") as f:
        np.array([*guards,*[v for k in (256,320,384) for v in info[k][1:]]],"<f8").tofile(f)
    np.savez(out/"transform.npz",d=transform[0],q=transform[1],guard=guards,dist=dist)
    print("reconstruction",dist,"guard",guards,usage(),flush=True)
    return transform,code,s.astype("f4"),info,guards
def evaluate(w,layout,raw):
    transform,code,s,info,guards=layout
    x=decode(raw)
    t=blocks(transform,raw)
    scale=(np.max(np.abs(t[:,:448]),axis=1)/np.float32(127)).astype("f4")
    q=np.rint(t[:,:448].astype("f8")/scale[:,None]).astype("i1")
    params={}
    for k in (256,320,384):
        rad,a,b=info[k]
        params[k]=qnorm(x,t,a,b,q,scale,k,guards)
    records=[]
    for j in range(0,len(t),24):
        sl=slice(j,j+24)
        ref=blocks(w,tuple(a[sl] for a in raw))
        rep=np.arange(len(ref))
        groups=ref.reshape(len(rep),-1,4)
        gold=ref.argmax(1)
        dot=np.zeros_like(ref)
        start=0
        cases={}
        for k in (256,320,384):
            dot+=q[sl,start:k].astype("f4")@code[:,start:k].astype("f4").T
            start=k
            rad=info[k][0].astype("f4")
            qn,err=params[k]
            y=dot*(s*scale[sl,None])
            ub=(y+rad*qn[sl,None])+err[sl,None]
            if np.any(ub<ref):raise ValueError((k,(ref-ub).max()))
            cases[k]=(y.argmax(1),ub.reshape(len(rep),-1,4).max(2),(ub-ref).min(1))
        for name,k,nextk in (("single",320,0),("two",256,384)):
            seed,top,slack=cases[k]
            threshold=groups[rep,seed//4].max(1)
            keep=top>=threshold[:,None]
            keep[rep,seed//4]=False
            first=keep.sum(1)*4
            if nextk:
                keep &= cases[nextk][1]>=threshold[:,None]
                slack=np.minimum(slack,cases[nextk][2])
            keep[rep,seed//4]=True
            n=keep.sum(1)*4
            pick=np.where(keep[:,:,None],groups,-np.inf).reshape(ref.shape).argmax(1)
            if not np.array_equal(pick,gold):raise ValueError(name)
            for i in rep:
                fetched=576*648+len(w[0])*(k+8)+n[i]*648
                if nextk:fetched+=first[i]*(nextk-k+8)
                records.append(dict(layout=name,pos=i+j,token=gold[i],bits=ref[i,gold[i]].view("u4"),
                           seed=seed[i],first_after_seed=int(first[i]),exact=int(n[i]),weight_bytes=int(fetched),
                           dense_bytes=648*len(w[0]),slack=float(slack[i])))
        if not j%192:print(j,usage(),flush=True)
    save("balanced-positions",records)
    summary=[]
    for name in ("single","two"):
        rows=[r for r in records if r["layout"]==name]
        def a(k):return np.array([r[k] for r in rows])
        n=a("exact");read=100*a("weight_bytes")/a("dense_bytes")
        summary.append(dict(layout=name,count=len(n),seed_hits=(a("seed")==a("token")).sum(),
                       first=round(a("first_after_seed").mean(),3),exact=round(n.mean(),3),median=np.median(n),
                       p95=np.percentile(n,95),maximum=n.max(),read_pct=round(read.mean(),5),
                       over=(read>100).sum(),min_slack=round(a("slack").min(),6),errors=0,**usage()))
        print(summary[-1],flush=True)
    save("balanced",summary)
if __name__=="__main__":
    w=read("smol-q8")
    evaluate(w,build(w),read("residual-unseen"))

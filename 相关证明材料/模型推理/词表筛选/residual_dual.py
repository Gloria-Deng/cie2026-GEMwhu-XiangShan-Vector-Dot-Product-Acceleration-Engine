"""Fit exact residual upper bounds using low-rank metrics and two signed-byte projections."""
from residual_screen import read,decode,save,norms,half_up,hardware,here,root
import numpy as np
import time,psutil
start=time.monotonic()
def usage():
    return dict(seconds=round(time.monotonic()-start,3),peak_kib=psutil.Process().memory_info().peak_wset//1024)
def metric(a,b):
    a=a/np.trace(a);b=b/np.trace(b)
    eye=np.eye(len(a))
    def sqrt(m):
        d,u=np.linalg.eigh(m)
        return (u*np.sqrt(d))@u.T
    c=sqrt(a+eye*(1.e-4/len(a)))
    ci=np.linalg.inv(c)
    m=ci@sqrt(c@(b+eye*(1.e-4/len(b)))@c)@ci
    h,u=np.linalg.eigh(m)
    va=np.sum(u*(a@u),axis=0)
    vb=np.sum(u*(b@u),axis=0)
    priority=np.argsort(-(np.sqrt(va)-np.sqrt(vb))**2)
    return h[priority],u.T[priority],va[priority],vb[priority]
def q8(z):
    s=half_up(np.max(np.abs(z),axis=1)/127)
    return np.clip(np.rint(z/s[:,None]),-127,127).astype("i1"),s
def train(w,train,cfgs):
    x=decode(train); x/=np.linalg.norm(x,axis=1,keepdims=True)
    d,q=w
    def block(j):
        sl=slice(j,j+1024)
        scale=d[sl,:,None].astype("f8")
        values=q[sl].astype("f8")
        raw=(values*scale).reshape(len(values),-1)
        r=(((values%16)-7.5)*scale).reshape(len(values),-1)
        return raw,r
    rn=np.empty(len(d));guard=np.empty_like(rn)
    cov=np.zeros((x.shape[1],)*2)
    for j in range(0,len(d),1024):
        raw,r=block(j)
        rn[j:j+len(r)]=norms(r)
        guard[j:j+len(r)]=4.e-6*(np.sqrt(norms(raw))+np.sqrt(norms(raw-r)))
        cov+=r.T@r
    cov/=len(d)
    b=x.T@x/len(x)
    diag=np.sqrt(np.diag(b)/np.diag(cov))
    diag/=np.median(diag)
    h,u,va,vb=metric(cov,b)
    fits={}
    for kind,k in cfgs:
        name=kind+str(k)
        if kind=="interval":
            fits[name]=dict(kind=kind,k=k,guard=guard,meta=0,setup=0)
            continue
        if kind=="shape":
            ratio=(vb[k:].sum()/va[k:].sum()) if k<len(u) else 1.
            scale=np.sqrt(vb[:k]/(va[:k]*ratio))
            data=np.empty(len(d))
            for j in range(0,len(d),1024):
                r=block(j)[1]
                data[j:j+len(r)]=norms(r)+np.square(r@u[:k].T)@(scale-1)
            rad=half_up(np.sqrt(data)*(1+1.e-9)+guard*np.sqrt(max(1.,scale.max())))
            fits[name]=dict(kind=kind,k=k,rad=rad,u=u[:k],scale=scale,meta=2,setup=k*577*8)
            print(name,usage(),flush=True)
            continue
        if kind=="diag":
            data=np.empty(len(d))
            for j in range(0,len(d),1024):
                r=block(j)[1]
                data[j:j+len(r)]=np.square(r)@diag
            rad=half_up(np.sqrt(data)*(1+1.e-9)+guard*np.sqrt(diag.max()))
            fits[name]=dict(kind=kind,k=k,rad=rad,diag=diag,meta=2,setup=len(diag)*8)
            continue
        a=np.sqrt(diag) if kind=="scaled" else np.ones_like(diag)
        xt=x/a
        basis=np.linalg.eigh(xt.T@xt)[1].T[::-1][:k].copy()
        coef=np.empty((len(d),k));rr=np.empty_like(rn)
        for j in range(0,len(d),1024):
            r=block(j)[1]*a
            coef[j:j+len(r)]=r@basis.T
            rr[j:j+len(r)]=norms(r)
        pt=xt@basis.T
        code,scale=q8(coef)
        tcode,tscale=q8(pt)
        packed=code*scale[:,None];tpacked=tcode*tscale[:,None]
        resw=rr-norms(coef);resx=norms(xt)-norms(pt)
        ew=norms(coef-packed);ex=norms(pt-tpacked)
        a2=np.sqrt((norms(pt).mean()/ew.mean())*(resw.mean()/resx.mean()))
        b2=np.sqrt((ex.mean()/norms(packed).mean())*(resw.mean()/resx.mean()))
        factor=a.max()*max(1,np.sqrt(a2))
        radius=half_up(np.sqrt(resw+a2*ew+b2*norms(packed)+1.e-9*rr)+guard*factor)
        fits[name]=dict(kind=kind,k=k,basis=basis,code=code,scale=scale,a=a,
                        rad=radius,a2=a2,b2=b2,meta=k+4,setup=(k+(kind=="scaled"))*576*8+16)
        print(name,round(a2,4),round(b2,5),usage(),flush=True)
    return fits
def bound(f,x,mid,interval):
    kind=f["kind"]
    if kind=="interval":
        return mid,mid+interval+np.sqrt(norms(x))[:,None]*f["guard"]
    if kind=="diag":
        return mid,mid+np.sqrt((x*x)@(1/f["diag"]))[:,None]*f["rad"]
    if kind=="shape":
        sq=norms(x)+np.square(x@f["u"].T)@(1/f["scale"]-1)
        return mid,mid+np.sqrt(sq)[:,None]*f["rad"]
    xt=x/f["a"]
    pt=xt@f["basis"].T
    tc,ts=q8(pt)
    tp=tc*ts[:,None]
    sq=norms(xt)+norms(pt)*(1/f["a2"]-1)+norms(pt-tp)/f["b2"]
    dot=tc.astype("f4")@f["code"].astype("f4").T
    estimate=mid+(dot*ts[:,None])*f["scale"]
    return estimate,estimate+np.sqrt(sq)[:,None]*f["rad"]
def evaluate(w,raw,fits,part,pairs):
    results={}
    for j in range(0,len(raw[0]),24):
        batch=tuple(a[j:j+24] for a in raw)
        ref,mid,iv,gold=hardware(w,batch,None)
        x=decode(batch)
        rep=np.arange(len(x))
        traces={}
        for name,f in fits.items():
            guess,ub=bound(f,x,mid,iv)
            fail=ub<ref
            if fail.any():raise ValueError(name,fail.sum(),np.max(ref-ub))
            seed=guess.argmax(1)
            thr=ref[rep,seed]
            mx=ub.reshape(len(x),-1,4).max(2)
            eligible=mx>=thr[:,None]
            traces[name]=(mx,eligible,seed,thr)
        def add(label,ok,seed,first,aux,setup):
            exact=np.where(np.repeat(ok,4,axis=1),ref,-np.inf).argmax(1)
            if not np.array_equal(gold,exact):raise ValueError(label)
            n=ok.sum(1)*4
            nbytes=324*ref.shape[1]+aux+612*n
            for i in rep:
                record=dict(split=part,method=label,position=i+j,winner=gold[i],bits=ref[i,gold[i]].view("u4"),
                            seed=seed[i],first_rows=first[i],exact_rows=n[i],row_metadata=aux[i],
                            cold_setup=setup,read=int(nbytes[i]),full=612*ref.shape[1])
                results.setdefault(label,[]).append(record)
        for name,f in fits.items():
            mx,ok,seed,thr=traces[name]
            add(name,ok,seed,ok.sum(1)*4,np.full(len(x),ref.shape[1]*f["meta"]),f["setup"])
        for cheap,rich in pairs:
            _,ok,seed,thr=traces[cheap]
            mx=traces[rich][0]
            cut=ok&(mx>=thr[:,None])
            num=ok.sum(1)*4
            aux=ref.shape[1]*fits[cheap]["meta"]+num*fits[rich]["meta"]
            add(cheap+"-"+rich,cut,seed,num,aux,fits[cheap]["setup"]+fits[rich]["setup"])
    totals=[]
    for label,records in results.items():
        def series(a):return np.array([r[a] for r in records])
        n=series("exact_rows")
        read=series("read");full=series("full")
        cold=100*(read+series("cold_setup"))/full
        totals.append(dict(split=part,method=label,positions=len(n),hits=(series("seed")==series("winner")).sum(),
                    first_rows=round(series("first_rows").mean(),3),mean_rows=round(n.mean(),3),median=np.median(n),
                    p95=round(np.percentile(n,95),2),maximum=n.max(),meta_bytes=round(series("row_metadata").mean(),1),
                    setup=records[0]["cold_setup"],warm_percent=round((100*read/full).mean(),5),
                    cold_percent=round(cold.mean(),5),over_100=int((cold>100).sum()),scores=49152*len(n),errors=0,**usage()))
    return totals,results
def main():
    cfgs=[("interval",0),("diag",0)]+[("shape",k) for k in (8,16,32,64,128,576)]
    cfgs+=[(name,k) for name in ("unit","scaled") for k in (8,16,32,64)]
    w=read("smol-q8")
    fits=train(w,read("residual-training"),cfgs)
    pairs=[(a,b) for a in ("diag0","shape16","shape64","shape576") for b in fits if b.startswith(("unit","scaled"))]
    valid,_=evaluate(w,read("residual-validation"),fits,"validation",pairs)
    chosen=["interval0","diag0"]
    for select in (lambda m:m.startswith("shape") and "-" not in m,lambda m:m.startswith(("unit","scaled")),lambda m:"-" in m):
        pick=min([r for r in valid if select(r["method"])],key=lambda r:r["cold_percent"])
        print(pick,flush=True)
        chosen.append(pick["method"])
    save("residual-dual",valid)
    names={n for label in chosen for n in label.split("-")}
    tests,traces=evaluate(w,read("residual-unseen"),{n:f for n,f in fits.items() if n in names},
            "unseen",[tuple(label.split("-")) for label in chosen if "-" in label])
    save("residual-dual",valid+tests)
    save("residual-unseen",[v for key in traces for v in traces[key]])
    for t in tests:print(t["method"],t["mean_rows"],t["cold_percent"],t["over_100"],flush=True)
    for name in names:np.savez(root/("residual-"+name+".npz"),**fits[name])
    print(usage(),flush=True)
if __name__=="__main__":main()

"""Compare signed-byte prefixes, common scales and sorted rows in the balanced dual basis."""
from dual_basis import read,decode,save,norms,matrices,pack,blocks,usage,root,here
from residual_screen import half_up
import numpy as np
def fit(w,train,width=448,regularization=1.e-4,basis=None):
    c,transform=pack(matrices(w,train,regularization) if basis is None else basis)
    ci=np.linalg.inv(c)
    z=blocks(transform,train).astype("f8")
    z/=np.linalg.norm(z,axis=1,keepdims=True)
    n=len(w[0]);r=np.empty((n,576),"f4");maxw=0.
    for j in range(0,n,1024):
        part=decode(tuple(y[j:j+1024] for y in w))
        r[j:j+len(part)]=part@ci.T
        maxw=max(maxw,np.sqrt(norms(part).max()))
    rr=np.einsum("ij,ij->i",r,r,dtype="f8")
    guards=np.array([2.e-6*(maxw+np.linalg.norm(c)*np.sqrt(rr.max())),1.e-6*np.sqrt(rr.max())])
    return transform,r,rr,z,guards
def encode(data,k,limit):
    s=half_up(np.max(np.abs(data[:,:k]),axis=1)/limit)
    code=np.empty((len(s),k),"i1")
    for j in range(0,len(data),2048):
        sl=slice(j,j+2048)
        code[sl]=np.rint(data[sl,:k]/s[sl,None])
    return code,s
def data_for(r,rr,z,widths,limit):
    length=max(widths)
    w,s=encode(r,length,limit)
    q,t=encode(z,length,127)
    params={}
    for k in widths:
        ew=np.empty(len(r));pw=np.empty_like(ew);tail=np.empty_like(ew)
        for j in range(0,len(r),2048):
            sl=slice(j,j+2048)
            u=r[sl,:k].astype("f8")
            v=w[sl,:k]*s[sl,None]
            ew[sl]=norms(u-v);pw[sl]=norms(v);tail[sl]=rr[sl]-norms(u)
        a2=np.sqrt(norms(z[:,:k]).mean()/ew.mean()*tail.mean()/norms(z[:,k:]).mean())
        b2=np.sqrt(norms(z[:,:k]-q[:,:k]*t[:,None]).mean()/pw.mean()*tail.mean()/norms(z[:,k:]).mean())
        rad=half_up(np.sqrt(tail+a2*ew+b2*pw))
        params[k]=(rad,a2,b2)
    return w,s,params
def experiment(raw,w,fit,plan,part):
    tr,r,rr,z,guards=fit
    p=blocks(tr,raw).astype("f8")
    common=guards[0]*np.sqrt(norms(decode(raw)))+guards[1]*np.sqrt(norms(p))
    queries=[]
    for limit,widths,methods in plan:
        code,s,params=data_for(r,rr,z,widths,limit)
        q,t=encode(p,max(widths),127)
        info={}
        for k,(rad,a2,b2) in params.items():
            qn=np.sqrt(norms(p[:,k:])+norms(p[:,:k])/a2+norms(p[:,:k]-q[:,:k]*t[:,None])/b2)
            info[k]=(rad.astype("f4"),qn.astype("f4"),np.argsort(-rad,kind="stable"))
        queries.append((limit,widths,methods,code,s.astype("f4"),q,t.astype("f4"),info))
    result={};nv=len(rr)
    for i in range(0,len(p),24):
        sl=slice(i,i+24)
        ref=blocks(w,tuple(u[sl] for u in raw))
        gold=ref.argmax(1)
        rep=np.arange(len(ref))
        for limit,widths,methods,code,s,q,t,info in queries:
            reduced={}
            start=0
            dot=np.zeros_like(ref)
            for k in sorted(widths):
                dot+=q[sl,start:k].astype("f4")@code[:,start:k].astype("f4").T
                start=k
                y=dot*(s*t[sl,None])
                rad,qn,order=info[k]
                ub=(y+rad*qn[sl,None])+(common[sl,None]+.001).astype("f4")
                if np.any(ub<ref):raise ValueError((k,float((ref-ub).max())))
                reduced[k]=(y.argmax(1),ub)
            for k,ext,sort in methods:
                best,bound=reduced[k]
                threshold=ref[rep,best]
                first=bound>=threshold[:,None]
                mask=first if not ext else first&(reduced[ext][1]>=threshold[:,None])
                if not np.array_equal(gold,np.where(mask,ref,-np.inf).argmax(1)):raise ValueError(k)
                ix=info[k][2] if sort else slice(None)
                num=4*first[:,ix].reshape(len(ref),-1,4).any(2).sum(1)
                n=4*mask[:,ix].reshape(len(ref),-1,4).any(2).sum(1)
                size=4 if limit==7 else 8
                head=k*size//8+4
                tail=(ext-k)*size//8+2 if ext else 0
                fetched=352512+nv*head+num*tail+n*(612+sort*2)
                deploy=352512+nv*(612+head+tail+4*sort)
                label=f"q{size}-{k}-{ext}-{sort}"
                for j in rep:
                    result.setdefault(label,[]).append(dict(split=part,name=label,position=i+j,
                          id=gold[j],bits=ref[j,gold[j]].view("u4"),seed=best[j],first=int(num[j]),exact=int(n[j]),
                          read=int(fetched[j]),deploy=deploy))
        if not i%120:print(part,i,usage(),flush=True)
    out=[]
    for name,entries in result.items():
        def a(key):return np.array([d[key] for d in entries])
        read=100*a("read")/(nv*612)
        out.append(dict(split=part,name=name,count=len(entries),hits=(a("id")==a("seed")).sum(),
                       first=round(a("first").mean(),3),final=round(a("exact").mean(),3),p95=np.percentile(a("exact"),95),
                       worst=a("exact").max(),read_pct=round(read.mean(),4),over_100=int((read>100).sum()),
                       deploy=entries[0]["deploy"],errors=0,**usage()))
    return out,result
def main():
    w=read("smol-q8")
    fitted=fit(w,read("residual-training"))
    print("fit",usage(),flush=True)
    ks=(192,224,256,288,320,352,384,448)
    methods=[(k,ext,sort) for k in ks for ext in (0,384,448) if not ext or k<ext for sort in (0,1)]
    valid,_=experiment(read("residual-validation"),w,fitted,[(l,ks,methods) for l in (127,7)],"validation")
    save("progressive",valid)
    for bits in (8,4):
        for stage in (1,2):
            best=min((r for r in valid if r["name"].startswith(f"q{bits}-") and (1+(r["name"].split("-")[2]!="0")==stage)),key=lambda r:r["read_pct"])
            print(best["name"],best["read_pct"],best["first"],best["final"],flush=True)
    print(usage(),flush=True)
if __name__=="__main__":main()

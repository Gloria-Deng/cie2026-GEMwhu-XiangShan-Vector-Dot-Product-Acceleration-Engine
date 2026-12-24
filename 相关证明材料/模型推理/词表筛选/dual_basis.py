"""Evaluate pruning without a high-nibble pass by changing the entire inner-product basis."""
from residual_screen import read,decode,save,half_up,hardware,norms,here,root
from residual_dual import q8,usage
import numpy as np
def matrices(w,train,regularization=1.e-4):
    x=decode(train);x/=np.sqrt(norms(x))[:,None]
    b=x.T@x/len(x)
    d,q=w
    a=np.zeros_like(b)
    for j in range(0,len(d),1024):
        r=decode((d[j:j+1024],q[j:j+1024]))
        a+=r.T@r
    a/=len(d)
    a/=np.trace(a);b/=np.trace(b)
    shrink=regularization*np.eye(576)/576
    d,u=np.linalg.eigh(a+shrink)
    h=(u*np.sqrt(d))@u.T
    values,v=np.linalg.eigh(h@(b+shrink)@h)
    return ((h@v)*np.power(values,-.25))[:,::-1]
def pack(c):
    t=c.T.reshape(-1,len(c)//32,32)
    d=half_up(np.max(np.abs(t),axis=2)/127)
    q=np.clip(np.rint(t/d[:,:,None]),-127,127).astype("f4")
    matrix=(d[:,:,None]*q).reshape(c.shape).T
    return matrix,(d.astype("f4"),q)
def blocks(w,raw):
    d,q=w;dx,z=raw
    y=np.zeros((len(z),len(d)),"f4")
    for k in range(d.shape[1]):
        dot=np.ascontiguousarray(z[:,k])@np.ascontiguousarray(q[:,k]).T
        y+=dot*(dx[:,k,None]*d[None,:,k])
    return y
def compare(w,train,raw,ks):
    c,quant=pack(matrices(w,train))
    ci=np.linalg.inv(c)
    t=blocks(quant,raw).astype("f8")
    z=blocks(quant,train).astype("f8")
    z/=np.linalg.norm(z,axis=1,keepdims=True)
    x=decode(raw)
    nt=norms(t)
    n=len(w[0])
    r=np.empty((n,576),dtype="f4")
    maxw=0.
    for j in range(0,n,1024):
        part=decode(tuple(y[j:j+1024] for y in w))
        r[j:j+len(part)]=part@ci.T
        maxw=max(maxw,np.sqrt(norms(part).max()))
    rr=np.einsum("ij,ij->i",r,r,dtype=np.float64)
    common=2.e-6*np.sqrt(norms(x))*(maxw+np.linalg.norm(c)*np.sqrt(rr.max()))+1.e-6*np.sqrt(nt*rr.max())
    print("norms",maxw,float(np.sqrt(rr.max())),np.linalg.cond(c),float(common.mean()),usage(),flush=True)
    ref=blocks(w,raw)
    piv=np.arange(len(raw[0]))
    gold=ref.argmax(1)
    report=[]
    for k in ks:
        qs,st=q8(t[:,:k]); code,s=q8(r[:,:k])
        err=np.empty(n);hp=np.empty(n);left=np.empty(n)
        for j in range(0,n,1024):
            sl=slice(j,j+1024)
            p=r[sl,:k].astype("f8")
            phat=code[sl]*s[sl,None]
            err[sl]=norms(p-phat);hp[sl]=norms(phat)
            left[sl]=rr[sl]-norms(p)
        zc,zs=q8(z[:,:k])
        residual=norms(z[:,k:]).mean()
        a2=np.sqrt(norms(z[:,:k]).mean()/err.mean()*left.mean()/residual)
        b2=np.sqrt(norms(z[:,:k]-zc*zs[:,None]).mean()/hp.mean()*left.mean()/residual)
        radius=half_up(np.sqrt(left+a2*err+b2*hp))
        qnorm=np.sqrt(norms(t[:,k:])+norms(t[:,:k])/a2+norms(t[:,:k]-qs*st[:,None])/b2)
        counts=[];hits=0;worst=1e6
        for i in range(0,len(t),16):
            sl=slice(i,i+16)
            y=(qs[sl].astype("f4")@code.astype("f4").T)*s*st[sl,None]
            bound=y+radius*qnorm[sl,None]+common[sl,None]
            worst=min(worst,float((bound-ref[sl]).min()))
            if worst<0:raise ValueError((k,worst))
            best=y.argmax(1);hits+=(best==gold[sl]).sum()
            limit=ref[piv[sl],best]
            mask=bound.reshape(len(y),-1,4).max(2)>=limit[:,None]
            counts.extend(mask.sum(1)*4)
            out=np.where(np.repeat(mask,4,axis=1),ref[sl],-np.inf).argmax(1)
            if not np.array_equal(out,gold[sl]):raise ValueError(k)
        cnt=np.asarray(counts)
        read=100*((k+4)/612+(cnt+576)/n)
        report.append(dict(width=k,positions=len(t),initial_hits=hits,mean_rows=round(cnt.mean(),3),p95=round(np.percentile(cnt,95),2),
                       worst=int(cnt.max()),read_pct=round(read.mean(),4),over_100=(read>100).sum(),
                       storage_pct=round(100*(1+(k+4)/612+576/n),4),min_slack=round(worst,6),errors=0,**usage()))
        save("dual-basis",report)
        print(k,int(cnt.mean()),round(read.mean(),3),usage(),flush=True)
if __name__=="__main__":
    compare(read("smol-q8"),read("residual-training"),read("residual-validation"),[16,32,64,96,128,192,256,320,384,448,512])

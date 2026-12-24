"""Build an activation-dependent positive metric. Only offline radii change. No vocabulary score is transformed."""
from pathlib import Path
import csv,math,os,time,sys,psutil
import numpy as np
from radius import row_dictionary,decode,save
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
def read(name):
    return np.fromfile(root/(name+".bin"),"u1").reshape(-1,306)

def components(raw):
    b=raw.reshape(-1,9,34)
    return b[:,:,:2].copy().view("<f2").astype("f4")[:,:,0],b[:,:,2:].view("i1").astype("f4")

def projection(w,x):
    dw,qw=components(w)
    dx,qx=components(x)
    y=np.zeros((len(x),len(w)),"f4")
    for b in range(9):
        dot=np.ascontiguousarray(qx[:,b])@np.ascontiguousarray(qw[:,b]).T
        y+=dot*(dx[:,b,None]*dw[None,:,b])
    return y

def quant_basis(u):
    a=u.reshape(-1,9,32)
    scale=np.maximum(np.abs(a).max(2)/127,2.**-24).astype("<f2")
    q=np.rint(a/scale[:,:,None]).clip(-127,127).astype("i1")
    return np.concatenate((scale.view("u1").reshape(len(a),9,2),q.view("u1")),axis=2).reshape(-1,306)

def sqrt_matrix(a):
    d,u=np.linalg.eigh(a)
    return (u*np.sqrt(d))@u.T

def geometry(w,axis,x,regularization):
    v=w-((w@axis)/(axis@axis)).clip(0,1)[:,None]*axis
    u=x/np.linalg.norm(x,axis=1)[:,None]
    a=v.T@v/len(v)
    b=u.T@u/len(u)
    a/=np.trace(a)
    b/=np.trace(b)
    shrink=np.eye(288)*(regularization/288)
    c=sqrt_matrix(a+shrink)
    ci=np.linalg.inv(c)
    m=ci@sqrt_matrix(c@(b+shrink)@c)@ci
    _,vectors=np.linalg.eigh(m)
    va=np.sum(vectors*(a@vectors),axis=0)
    vb=np.sum(vectors*(b@vectors),axis=0)
    gains=(np.sqrt(va)-np.sqrt(vb))**2
    order=np.argsort(-gains)
    return vectors[:,order].T,va[order],vb[order]

def create(w,axis,x,geometry,rank,first=5120,step=256):
    if rank:
        u,va,vb=geometry
        a0,b0=va[rank:].sum(),vb[rank:].sum()
        ratio=b0/a0 if rank<288 else 1.
        eigen=np.sqrt(va[:rank]/vb[:rank]*ratio)
        basis=quant_basis(u[:rank])
        v=decode(basis)
        beta=(eigen-1).astype("f8")
        query=np.eye(288)+(v.T*beta)@v
        eigenvalues=np.linalg.eigvalsh(query)
        if eigenvalues[0]<=0:raise ValueError("non-positive norm")
        matrix=np.linalg.inv(query)
        gamma=10*2**-24/(1-10*2**-24)
        safety=(2*gamma+gamma**2)*np.sum(np.abs(beta)*np.square(v).sum(1))+1e-10
    else:
        matrix=np.eye(288)
        query=matrix
        eigenvalues=np.ones(288)
        basis=np.empty((0,306),dtype="u1")
        beta=np.empty(0)
        safety=0.
    drift=np.median((x@axis)/np.sqrt(np.einsum("ij,ij->i",x@query,x))) if rank else -.0625
    z=matrix@axis
    c=np.rint((w@z)*(16/(axis@z))).clip(0,16).astype("i4")
    residual=w-(c/16)[:,None]*axis
    radius=np.sqrt(np.maximum(0,(residual*(residual@matrix)).sum(1)))
    order=np.argsort(-(radius+c*(drift/16)),kind="stable")
    allowance=max(1.,np.linalg.norm(w,axis=1).max(),radius.max())*2.**-16/min(1.,math.sqrt(eigenvalues[0]))
    ends=np.array(list(range(first,len(w),step))+[len(w)],dtype="<u2")
    starts=np.r_[0,ends[:-1]].astype("i4")
    perm=np.concatenate([np.sort(order[a:b]) for a,b in zip(starts,ends)])
    groups=np.full((len(ends),17),-1,"<f4")
    np.maximum.at(groups,(np.repeat(np.arange(len(ends)),ends-starts),c[perm]),(radius[perm]+allowance).astype("f4"))
    radii=np.maximum.accumulate(groups[::-1],axis=0)[::-1][1:].copy()
    return dict(perm=perm,ends=ends,radii=radii,basis=basis,beta=beta,safety=safety,
        drift=drift,min_eig=eigenvalues[0],max_eig=eigenvalues[-1])

def bounds(layout,axis,raw):
    x=decode(raw)
    norm2=(x*x).sum(1)*(1+layout["safety"])
    if len(layout["beta"]):
        p=projection(layout["basis"],raw).astype("f8")
        for i,b in enumerate(layout["beta"]):norm2+=b*(p[:,i]*p[:,i])
    radii=layout["radii"]
    upper=np.full((len(x),len(radii)), -np.inf)
    dot=x@axis
    norm=np.sqrt(norm2)
    for k in range(17):
        mask=radii[:,k]>=0
        upper[:,mask]=np.maximum(upper[:,mask],dot[:,None]*(k/16)+norm[:,None]*radii[mask,k])
    return upper

def cost(layout,axis,raw,best):
    upper=bounds(layout,axis,raw)
    return layout["ends"][(upper>=best[:,None]).sum(1)]

def full(w,x):
    for i in range(0,len(x),128):
        yield i,projection(w,x[i:i+128])

def main():
    start=time.monotonic()
    raw=read("original")
    ids,rep=row_dictionary(raw)
    w=decode(raw[rep])
    anchor=np.bincount(ids).argmax()
    axis=w[anchor]
    train=decode(read("metric-train"))
    x=read("metric-validation")
    best=np.concatenate([y.max(1) for i,y in full(raw[rep],x)])
    rows=[]
    for reg in (.01,.001,.1):
        g=geometry(w,axis,train,reg)
        for rank in (0,8,16,32,48,64,80,96,128,160,192,224,256,288):
            if not rank and rows:continue
            first=5120 if rank else 7168
            layout=create(w,axis,train,g,rank,first)
            n=cost(layout,axis,x,best)
            r=dict(reg=reg,rank=rank,first=first,step=256,positions=len(x),
                mean_rows=round(float(n.mean()),4),rows_plus_basis=round(float(n.mean()+rank),4),
                p95=int(np.percentile(n,95)),maximum=int(n.max()),full=int((n==len(rep)).sum()),
                basis_B=rank*332,radii_B=layout["radii"].nbytes,drift=layout["drift"],
                safety=layout["safety"],min_eig=layout["min_eig"],max_eig=layout["max_eig"],
                elapsed=round(time.monotonic()-start,3),peak_KiB=psutil.Process().memory_info().peak_wset//1024)
            rows.append(r)
            save("ellipsoid-validation.csv",rows)
            print(reg,rank,r["rows_plus_basis"],r["maximum"],r["elapsed"],flush=True)

if __name__=="__main__":main()

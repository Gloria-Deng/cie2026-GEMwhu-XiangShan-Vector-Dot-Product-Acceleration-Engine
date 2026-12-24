"""Estimate two-pass Q8 work using real transformed rows and an incumbent obtained from the projected scores."""
import os
os.environ["OPENBLAS_NUM_THREADS"]="1"
from ellipsoid import read,decode,projection,quant_basis,np,save,time,psutil,root
def norm(x):return np.linalg.norm(x,axis=1)
def transform(L,w,centered):
    v=decode(L["basis17"])
    G=np.eye(288)+(v.T*L["beta17"])@v
    d,r=np.linalg.eigh(G)
    h=(r*np.sqrt(d))@r.T
    x=decode(read("metric-train"))@h
    x/=norm(x)[:,None]
    rows=w[:int(L["ends17"][0])]@np.linalg.inv(h)
    if centered:rows-=rows.mean(axis=0)
    W=rows.T@rows
    X=x.T@x
    f,b=np.linalg.eigh(X)
    y=(b*np.sqrt(f))@b.T
    U=np.linalg.eigh(y@W@y)[1][:,::-1]
    return quant_basis(U.T@h)

def codes(x,qmax=127):
    scale=np.max(np.abs(x),axis=1).astype("f4")/np.float32(qmax)
    q=np.rint(x/scale[:,None]).clip(-qmax,qmax).astype("i1")
    return q,scale,q*scale.astype("f8")[:,None]

def query_codes(values):
    return codes(values.astype("f4",copy=False))

def representation(L,raw,centered):
    w=decode(raw)
    basis=transform(L,w,centered)
    B=decode(basis)
    inv=np.linalg.inv(B)
    offset=w[:6912].mean(0) if centered else np.zeros(288)
    v=(w-offset)@inv
    gamma=10*2.**-24/(1.-10*2.**-24)
    err=norm(v@B+offset-w)+gamma*(norm(v)*np.linalg.norm(B)+norm(w))
    return basis,v,offset,err

def arrays(v,err,k):
    q,s,a=codes(v[:,:k])
    return q,s,np.array([norm(v[:,k:]),norm(v[:,:k]-a),norm(a)]),err

def suffix(L,x,axis):
    p=projection(L["basis17"],x).astype("f8")
    a=decode(x)
    length=np.sqrt(norm(a)**2*L["normpad17"][0]+(p*p)@L["beta17"])
    dot=a@axis
    r=L["radii17"]
    return np.max(np.where(r>=0,dot[:,None,None]*np.arange(17)/16+length[:,None,None]*r,-np.inf),axis=2)

def trial():
    st=time.monotonic()
    L=np.load(root/"ellipsoid.npz")
    raw=read("original")[L["row_to_token17"]]
    axis=decode(raw)[int(L["anchor17"][0])]
    x=read("metric-validation")[::20]
    a=decode(x)
    ref=np.vstack([projection(raw,x[i:i+32]) for i in range(0,len(x),32)])
    suffixes=suffix(L,x,axis)
    ends=L["ends17"]
    base=ends[(suffixes>=ref.max(1)[:,None]).sum(1)].astype("i4")
    rows=[]
    for center in (False,True):
        basis,v,offset,err=representation(L,raw,center)
        b=projection(basis,x).astype("f8")
        for k in (96,128,144,160,176,192):
            u,s,t,e=arrays(v[:8192],err[:8192],k)
            h,g,z=query_codes(b[:,:k])
            approx=(h.astype("f4")@u.astype("f4").T)*(g[:,None]*s)
            approx=approx+(a@offset)[:,None]
            linear=np.array([norm(b[:,k:]),norm(b[:,:k]),norm(b[:,:k]-z)]).T
            extra=linear@t+norm(a)[:,None]*e
            high=approx+extra
            margin=(high-ref[:,:8192]).min()
            if margin<0:raise ValueError((center,k,margin))
            for stop in (6912,7168,7424,7680,8192):
                seed=np.argmax(approx[:,:stop],axis=1)
                for grouping in ("existing","radius"):
                    perm=np.arange(stop) if grouping=="existing" else np.argsort(-t[0,:stop],kind="stable")
                    perm=np.sort(perm.reshape(-1,4),axis=1).ravel()
                    win=np.argsort(perm)[seed]//4
                    scores=ref[:,perm].reshape(len(x),-1,4).max(axis=2)
                    hi=high[:,perm].reshape(len(x),-1,4).max(axis=2)
                    initial=scores[np.arange(len(x)),win]
                    prev=np.maximum.accumulate(np.column_stack([initial,scores[:,:-1]]),axis=1)
                    keep=hi>=prev
                    keep[np.arange(len(x)),win]=True
                    best=np.where(keep,scores,-np.inf).max(1)
                    if np.any(best!=ref[:,:stop].max(1)):raise ValueError("prefix")
                    e0=np.searchsorted(ends,stop)
                    starts=ends[e0:-1]
                    rest=[ref[:,lo:up].max(1) for lo,up in zip(starts,ends[e0+1:])]
                    running=np.maximum.accumulate(np.column_stack([best,*rest]),axis=1)
                    end=(running>np.column_stack([suffixes[:,e0:],np.full(len(x),-np.inf)])).argmax(1)
                    if np.any(running[np.arange(len(x)),end]!=ref.max(1)):raise ValueError("suffix")
                    tail=ends[e0+end]-stop
                    exact=4*keep.sum(1)+tail
                    bytes_used=stop*(k+16)+288*324+exact*324
                    rows.append(dict(center=int(center),width=k,stop=stop,grouping=grouping,n=len(x),
                        first=round(float((initial==ref.max(1)).mean()),4),prefix=round(float(4*keep.sum(1).mean()),2),
                        suffix=round(float(tail.mean()),2),total=round(float(exact.mean()),2),
                        p95=round(float(np.percentile(exact,95)),2),old=round(float(base.mean()),2),
                        extra=stop*(k+16)+288*324,bytes=int(bytes_used.mean()),
                        saving_pct=round(100*(1-bytes_used.mean()/(324*base.mean())),4),margin=round(float(margin),7)))
            print(center,k,max(r["saving_pct"] for r in rows if r["center"]==int(center) and r["width"]==k),flush=True)
    save("metric-prefix.csv",rows)
    print(max(rows,key=lambda r:r["saving_pct"]))
    print(round(time.monotonic()-st,3),psutil.Process().memory_info().peak_wset//1024)
if __name__=="__main__":trial()

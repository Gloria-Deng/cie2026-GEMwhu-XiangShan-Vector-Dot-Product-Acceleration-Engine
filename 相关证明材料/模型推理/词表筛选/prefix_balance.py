"""Price a residual coordinate change without allocating extra metadata or changing the RV64 program."""
from metric_prefix import np,read,decode,root,projection,quant_basis,norm,arrays,time,psutil,save
from prefix_export import width,stop,audit
from prefix_schedule import evaluated
from prefix_groups import cost
import sys

def power(s,p):
    x,U=np.linalg.eigh((s+s.T)*.5)
    return (U*np.maximum(x,1e-11*x.max())**p)@U.T

def second(x):
    return x.T@x/len(x)

def objective(A,X,W):
    C=A.T@A
    return np.trace(C@X)*np.trace(np.linalg.solve(C,W))

def transforms(B,offset,W):
    train=decode(read("metric-train"))
    X=train@B[width:].T
    X=X/np.linalg.norm(train,axis=1)[:,None]
    Y=((W-offset)@np.linalg.inv(B))[:,width:]
    C=second(X)
    R=second(Y)
    S=power(C,.5)
    IS=power(C,-.5)
    M=IS@power(S@R@S,.5)@IS
    mats=[("original",np.eye(len(C))),("diagonal",np.diag((R.diagonal()/C.diagonal())**.25)),
          ("half",power(M,.25)),("balanced",power(M,.5)),("strong",power(M,.75))]
    for name,A in mats:
        A=A*np.linalg.norm(B[width:])/np.linalg.norm(A@B[width:])
        yield name,A,float(objective(A,C,R)/objective(np.eye(len(C)),C,R))

def adjust(original,B,A,W):
    basis=original["direction17"].copy()
    basis[width:]=quant_basis(A@B[width:])
    return recode(original,basis,W)

def recode(original,basis,W,width=width):
    L=original.copy()
    actual=decode(basis)
    offset=L["shift17"]
    v=(W-offset)@np.linalg.inv(actual)
    gamma=10*2.**-24/(1.-10*2.**-24)
    error=norm(v@actual+offset-W)+gamma*(norm(v)*np.linalg.norm(actual)+norm(W))
    q,s,terms,_=arrays(v,error,width)
    slack=2.**-15
    terms[1]+=slack*terms[2]
    terms=np.nextafter(((1.+slack)*terms).astype("f4"),np.float32(np.inf))
    pad=error.max()+slack*(norm(offset[None])[0]+1.)
    meta=np.vstack([s,terms]).T.reshape(-1,4,4).transpose(0,2,1).copy()
    L.update(direction17=basis,pad17=np.array([pad],"<f8"),
             coarse17=q.reshape(-1,4,width//32,8,4).transpose(0,2,3,1,4).copy(),factor17=meta)
    if any(L[k].nbytes!=a.nbytes for k,a in original.items() if k!="coarse17"):raise ValueError("capacity changed")
    if L["coarse17"].nbytes!=stop*width:raise ValueError("coarse data size")
    return L

def fit(stride):
    base=dict(np.load(root/"prefix160-joint.npz"))
    B=decode(base["direction17"])
    w=decode(read("original")[base["row_to_token17"][:stop]])
    validation=read("metric-validation")[::stride]
    perm=np.arange(stop)
    rows=[]
    best=stop*len(validation)
    for name,A,price in transforms(B,base["shift17"],w):
        L=base if name=="original" else adjust(base,B,A,w)
        values=np.array([cost(v,u,t,perm) for v,u,t in evaluated(L,validation)],dtype=np.int32)
        groups,runs,needed,hit=values.T
        n=4*(groups+1)
        if name=="original":before=n.copy()
        row=dict(method=name,objective_ratio=round(price,7),samples=len(n),prefix_rows=n.sum(),
           mean=round(n.mean(),4),p95=np.percentile(n,95),saved_pct=round(100*(1-n.sum()/before.sum()),5),
           improved=(n<before).sum(),worse=(n>before).sum(),worst_extra=(n-before).max(),hits=hit.sum(),
           intervals=runs.sum(),margin_pad=float(L["pad17"][0]))
        rows.append(row)
        print(name,row["objective_ratio"],row["mean"],row["saved_pct"],row["worse"],flush=True)
        if n.sum()<best:
            best=n.sum()
            choice=name
            if stride==1:np.savez(root/"prefix160-balanced.npz",**L)
    save("prefix160-balanced-"+("validation" if stride==1 else "trial")+".csv",rows)
    print("choice",choice)

def held():
    L=dict(np.load(root/"prefix160-balanced.npz"))
    rows=[audit(L,"balanced-"+key,read(file)) for key,file in [("sample","ellipsoid-inputs"),("held","metric-test")]]
    save("prefix160-balanced-summary.csv",rows)
    print(rows)

if __name__=="__main__":
    t=time.monotonic()
    for arg in sys.argv[1:]:
        {"pilot":lambda:fit(8),"fit":lambda:fit(1),"audit":held}[arg]()
    print("seconds",round(time.monotonic()-t,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)

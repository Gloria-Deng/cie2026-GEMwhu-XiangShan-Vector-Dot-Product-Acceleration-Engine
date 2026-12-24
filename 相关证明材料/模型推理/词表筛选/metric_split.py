"""How many of the first rows could a second exact inner-product bound eliminate?
Use validation inputs only. Known top scores and unquantized projections favor the new bound.
"""
import os
os.environ["OPENBLAS_NUM_THREADS"]="1"
from ellipsoid import np,root,read,decode,projection,save,time,psutil

def norm(a):return np.linalg.norm(a,axis=1)
def normalized(a):return a/norm(a)[:,None]
def trial():
    start=time.monotonic()
    L=np.load(root/"ellipsoid.npz")
    raw=read("original")[L["row_to_token17"]]
    w=decode(raw)
    axis=w[int(L["anchor17"][0])]
    v=decode(L["basis17"])
    G=np.eye(288)+(v.T*L["beta17"])@v
    d,r=np.linalg.eigh(G)
    h=(r*np.sqrt(d))@r.T
    hi=(r/np.sqrt(d))@r.T
    a=axis@hi
    u=w@hi
    c=np.rint((u@a)*(16/(a@a))).clip(0,16)/16
    e=u-c[:,None]*a
    del u,w
    train=normalized(decode(read("metric-train"))@h)
    z=read("metric-validation")[::20]
    q=decode(z)@h
    best=np.concatenate([projection(raw,z[i:i+32]).max(1) for i in range(0,len(z),32)])
    exits=L["ends17"]
    rad=L["radii17"]
    bounds=np.max((q@a)[:,None,None]*np.arange(17)/16+norm(q)[:,None,None]*rad,axis=2)
    rows=exits[(bounds>=best[:,None]).sum(1)]
    axis_proj=q@a
    results=[]
    X=train.T@train
    W=e[:int(exits[0])].T@e[:int(exits[0])]
    f,b=np.linalg.eigh(X)
    y=(b*np.sqrt(f))@b.T
    for method,mat in (("query",X),("weight",W),("both",y@W@y)):
        basis=np.linalg.eigh(mat)[1][:,::-1]
        p=e@basis
        b=q@basis
        for k in (0,16,32,64,96,128,160,192,224,256):
            tail=norm(p[:,k:])
            projected=b[:,:k]@p[:,:k].T
            high=projected+axis_proj[:,None]*c+norm(b[:,k:])[:,None]*tail
            alive=(high>=best[:,None]) & (np.arange(len(raw))[None,:]<rows[:,None])
            counts=alive.sum(axis=1)
            by_four=4*alive.reshape(len(q),-1,4).any(axis=2).sum(axis=1)
            optimistic=counts+rows.astype(float)*(k/288)+k
            optimistic4=by_four+rows.astype(float)*(k/288)+k
            results.append(dict(method=method,axes=k,positions=len(q),original=round(rows.mean(),3),
                rows=round(counts.mean(),3),rows4=round(by_four.mean(),3),
                best_case=round(optimistic.mean(),3),best_case4=round(optimistic4.mean(),3),
                saved=round(100*(1-optimistic.mean()/rows.mean()),4),
                saved4=round(100*(1-optimistic4.mean()/rows.mean()),4)))
    save("metric-split.csv",results)
    print(max(results,key=lambda r:r["saved"]))
    print(max(results,key=lambda r:r["saved4"]))
    print(round(time.monotonic()-start,3),psutil.Process().memory_info().peak_wset//1024)
if __name__=="__main__":trial()

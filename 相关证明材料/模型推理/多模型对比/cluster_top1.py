"""Centroid-radius comparison using the same Q8 weights, hidden states and GGML winning scores.
The true top-1 threshold is supplied free to the geometric comparison. No candidate list is truncated.
"""
from transfer_axes import *

def batches(n,cap=1024):
    for lo in range(0,n,cap):yield slice(lo,min(n,lo+cap))

def assignment(w,k,method,iterations,seed):
    rng=np.random.default_rng(seed)
    n,d=len(w),w.shape[1]//34*32
    features=np.empty((n,d),np.float32)
    for sl,raw in parts(w):features[sl]=decode(raw)
    spherical=method=="cosine"
    if spherical:
        for sl in batches(n):
            mag=np.sqrt(norms(features[sl]))
            features[sl]/=np.maximum(mag,1.e-20)[:,None]
    else:
        features-=features.mean(axis=0,dtype=np.float64).astype(np.float32)
    centers=features[rng.choice(n,size=k,replace=False)].copy()
    group=np.empty(n,dtype=np.int32)
    previous=None
    for it in range(iterations):
        if spherical:
            centers/=np.maximum(np.sqrt(norms(centers)),1.e-20)[:,None]
        bias=-.5*norms(centers).astype(np.float32)
        for sl in batches(n):
            sim=features[sl]@centers.T
            if not spherical:sim+=bias
            group[sl]=sim.argmax(axis=1)
        if previous is not None and np.array_equal(previous,group):break
        previous=group.copy()
        count=np.bincount(group,minlength=k)
        sums=np.zeros_like(centers,dtype=np.float64)
        for sl in batches(n):np.add.at(sums,group[sl],features[sl])
        used=count>0
        centers[used]=sums[used]/count[used,None]
        if not used.all():centers[~used]=features[rng.choice(n,size=(~used).sum(),replace=False)]
    return np.unique(group,return_inverse=True)[1].reshape(-1),it+1

def run(name,method,seed=17,rate=.015,iterations=32):
    tick=time.perf_counter()
    w,t,widths=model(name)
    n=len(w)
    d=w.shape[1]//34*32
    directory=demo/"smol/general" if name=="smol" else work/(name+"-test")
    queries=np.fromfile(directory/"queries.bin",dtype="u1").reshape(-1,w.shape[1])
    query=decode(decode_blocks(queries,d//32))
    with (directory/("queries.csv" if name=="smol" else "matches.csv")).open(encoding="utf8") as f:
        positions=list(csv.DictReader(f))
    threshold=np.array([float.fromhex(r["score"]) for r in positions])
    winners=np.array([int(r["token"]) for r in positions])
    if len(positions)!=len(queries):raise ValueError(name)
    desired=round(n*rate)
    group,steps=assignment(w,desired,method,iterations,seed)
    sizes=np.bincount(group)
    k=len(sizes)
    centers=np.zeros((k,d))
    for sl,raw in parts(w):np.add.at(centers,group[sl],decode(raw))
    centers/=sizes[:,None]
    rad2=np.zeros(k)
    for sl,raw in parts(w):
        residual=decode(raw)-centers[group[sl]]
        np.maximum.at(rad2,group[sl],norms(residual))
    radius=np.sqrt(rad2)
    upper=query@centers.T+np.sqrt(norms(query))[:,None]*radius
    ok=upper>=threshold[:,None]
    cutoff=group[winners]
    corrected=(~ok[np.arange(len(query)),cutoff]).sum()
    ok[np.arange(len(query)),cutoff]=True
    rows=ok.astype(np.int64)@sizes
    full=n*w.shape[1]
    meta=k*(d*4+12)
    elapsed=round(time.perf_counter()-tick,3)
    label=f"{name}-cluster-{method}-{desired}-{seed}"
    np.asarray(group,dtype="<u2").tofile(work/(label+".u16"))
    records=[dict(position=i,request=r["request"],step=r["step"],token=r["token"],score=r["score"],
             opened=int(ok[i].sum()),rows=rows[i],read_bytes=rows[i]*w.shape[1]+meta) for i,r in enumerate(positions)]
    save(label+".csv",records)
    result=dict(model=name,method=method,seed=seed,target=desired,iterations=steps,clusters=k,
         singleton=int((sizes==1).sum()),largest=sizes.max(),positions=len(rows),vocab=n,mean_rows=round(rows.mean(),4),
         row_pct=round(rows.mean()*100/n,5),mean_opened=round(ok.sum(axis=1).mean(),4),
         read_pct=round(100*(rows.mean()/n+meta/full),5),centroids_bytes=meta,singleton_or_rounding=corrected,
         seconds=elapsed,peak_kib=peak(),detail=label+".csv")
    print(result,flush=True)
    return result
if __name__=="__main__":
    if os.name=="nt":
        import psutil
        psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    methods=sys.argv[2:] or ["euclidean","cosine"]
    rows=[]
    for method in methods:
        rows.append(run(sys.argv[1],method))
        save(sys.argv[1]+"-cluster.csv",rows)

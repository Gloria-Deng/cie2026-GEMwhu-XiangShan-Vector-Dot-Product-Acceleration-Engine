"""Arrange four-row groups by shared survivors learned on other documents. No change to the score or bound."""
from prefix_schedule import evaluated,read,root,save,np,time,psutil,stop

def signatures(L,stride):
    x=read("metric-train")[::stride]
    flags=np.empty((64,stop),dtype=bool)
    bits=np.empty((stop,len(x)//64),dtype=np.uint64)
    for j,(_,u,t) in enumerate(evaluated(L,x)):
        flags[j%64]=u.ravel()>=t.max()
        if j%64==63:
            bits[:,j//64]=np.ascontiguousarray(np.packbits(flags.T,axis=1,bitorder="little")).view(np.uint64).ravel()
    return bits

def counts(bits):
    return np.bitwise_count(bits).sum(axis=-1,dtype=np.int32)

def group(bits,method):
    ids=np.arange(len(bits),dtype=np.int32)
    degree=counts(bits)
    order=np.argsort(-degree,kind="stable")
    if method=="tail":return ids
    if method=="degree":return order
    out=[]
    active=order[degree[order]>0]
    cold=order[len(active):]
    left=np.ones(len(active),dtype=bool)
    while left.sum()>=4:
        idx=np.flatnonzero(left)
        first=active[idx[0]]
        union=bits[first].copy()
        out.append(first)
        left[idx[0]]=False
        idx=idx[1:]
        for j in range(3):
            other=active[idx]
            overlap=counts(bits[other]&union)
            if method=="overlap":
                criterion=overlap
            elif method=="jaccard":
                criterion=overlap/(counts(union)+degree[other]-overlap)
            elif method=="symmetric":
                criterion=2*overlap-degree[other]
            chosen=idx[criterion.argmax()]
            out.append(active[chosen])
            union|=bits[active[chosen]]
            left[chosen]=False
            idx=idx[idx!=chosen]
    return np.r_[np.array(out,dtype=np.int32),active[left],cold]

def apply_order(L,perm):
    arr={k:v for k,v in L.items()}
    full=np.r_[perm,np.arange(stop,len(L["row_to_token17"]))]
    rev=np.argsort(full)
    arr["row_to_token17"]=L["row_to_token17"][full]
    arr["token_to_row17"]=rev[L["token_to_row17"]].astype("<u2")
    arr["anchor17"]=rev[L["anchor17"]].astype("<i4")
    coeff=L["factor17"].transpose(0,2,1).reshape(stop,4)
    arr["factor17"]=coeff[perm].reshape(-1,4,4).transpose(0,2,1).copy()
    q=L["coarse17"].transpose(0,3,1,2,4).reshape(stop,160)
    arr["coarse17"]=q[perm].reshape(-1,4,5,8,4).transpose(0,2,3,1,4).copy()
    return arr

def cost(v,u,t,perm):
    bv=v.ravel()[perm].reshape(-1,4)
    scores=t.ravel()[perm].reshape(-1,4).max(1)
    bound=u.ravel()[perm].reshape(-1,4).max(1)
    first=bv.argmax()//4
    before=np.maximum.accumulate(np.r_[scores[first],scores[:-1]])
    keep=bound>=before
    best=scores.max()
    if not keep[scores==best].all():raise ValueError("lost equal maximum")
    n=int(keep.sum())
    return (n,int(np.count_nonzero(keep&~np.r_[False,keep[:-1]])),
            int(np.count_nonzero(bound>=best)),int(scores[first]==best))

def evaluate(L,layouts,step):
    x=read("metric-validation")[::step]
    m=np.empty((len(layouts),len(x),4),np.int32)
    for i,(v,u,t) in enumerate(evaluated(L,x)):
        for j,perm in enumerate(layouts.values()):
            m[j,i]=cost(v,u,t,perm)
    summary=[]
    for j,k in enumerate(layouts):
        g,r,f,b=m[j].T
        rows=4*(g+1)
        ref=m[0,:,0]
        d=100*(1-rows.sum()/(4*(ref+1)).sum())
        row=dict(layout=k,positions=len(x),hits=b.sum(),mean_prefix_rows=round(float(rows.mean()),3),
                 p95_prefix_rows=int(np.percentile(rows,95)),max_prefix_rows=rows.max(),
                 saved_pct=round(float(d),5),ideal_groups=f.sum(),actual_groups=g.sum(),
                 consecutive_runs=r.sum(),improved=(g<ref).sum(),regressed=(g>ref).sum(),
                 worst_extra_rows=int(4*(g-ref).max()),worst_fewer_rows=int(4*(ref-g).max()))
        summary.append(row)
        print(k,row["mean_prefix_rows"],row["saved_pct"],row["consecutive_runs"],row["regressed"],flush=True)
    return summary

def order_groups(perm):
    g=np.sort(perm.reshape(-1,4),axis=1)
    return g[np.argsort(g[:,0])].ravel()

def trial():
    clock=time.monotonic()
    L=dict(np.load(root/"prefix160.npz"))
    bits=signatures(L,16)
    print("Training signatures",bits.shape,np.count_nonzero(counts(bits)),flush=True)
    layouts={m:order_groups(group(bits,m)) for m in ("tail","degree","overlap","jaccard","symmetric")}
    for m,idx in layouts.items():
        if not np.array_equal(np.sort(idx),np.arange(stop)):raise ValueError(m)
    save("prefix160-group-validation.csv",evaluate(L,layouts,5))
    print("seconds",round(time.monotonic()-clock,2),"peak KiB",psutil.Process().memory_info().peak_wset//1024)

if __name__=="__main__":trial()

"""Measure exact Q8 work after simultaneous query/row whitening, retaining every direction."""
from prefix_balance import (read,root,decode,np,power,second,norm,quant_basis,recode,
                            width,stop,cost,evaluated,time,psutil,save,audit)
import sys

def mixed(k):
    i=np.arange(k)
    D=np.sqrt(2./k)*np.cos(np.pi*i[:,None]*(i[None,:]+.5)/k)
    D[0]/=np.sqrt(2.)
    return D

def spectral(C,W):
    S=power(C,.5)
    e,U=np.linalg.eigh(S@W@S)
    values=np.maximum(e[::-1],1.e-12*e[-1])
    project=U[:,::-1].T@power(C,-.5)
    return project,values

def bases(base,w,width=width):
    a=decode(read("metric-train"))
    x=a/norm(a)[:,None]
    C=second(x)
    R=second(w-base["shift17"])
    current=decode(base["direction17"])
    project,values=spectral(C,R)
    for style in ("white","balanced","mixed","partial"):
        scale=values**.25
        if style=="white":scale[:width]=1.
        if style=="partial":scale[:width]=np.sqrt(scale[:width])
        basis=scale[:,None]*project
        for rows in (slice(0,width),slice(width,None)):
            basis[rows]*=np.linalg.norm(current[rows])/np.linalg.norm(basis[rows])
        if style in ("mixed","partial"):basis[:width]=mixed(width)@basis[:width]
        yield style,basis

def assess(L,queries,perm):
    stats=np.array([cost(v,u,t,perm) for v,u,t in evaluated(L,queries)],dtype=np.int32)
    count=4*(stats[:,0]+1)
    return count,stats

def experiment(step):
    L=dict(np.load(root/"prefix160-balanced.npz"))
    w=decode(read("original")[L["row_to_token17"][:stop]])
    validation=read("metric-validation")[::step]
    perm=np.arange(stop)
    results=[]
    best=stop*len(validation)*2
    def options():
        yield "previous",L
        for name,B in bases(L,w):
            yield name,recode(L,quant_basis(B),w)
    for name,layout in options():
        count,records=assess(layout,validation,perm)
        if name=="previous":before=count
        row=dict(method=name,positions=len(count),rows=count.sum(),mean=round(count.mean(),3),
                 saved_pct=round(100*(1-count.sum()/before.sum()),6),p95=round(np.percentile(count,95),3),
                 correct_seed=records[:,3].sum(),intervals=records[:,1].sum(),
                 improved=(count<before).sum(),worse=(count>before).sum(),worst_extra=(count-before).max(),
                 maximum=count.max(),pad=layout["pad17"][0],
                 condition=round(np.linalg.cond(decode(layout["direction17"])),6))
        results.append(row)
        print(name,row["mean"],row["saved_pct"],row["worse"],row["correct_seed"],row["condition"],flush=True)
        if count.sum()<best:
            best=count.sum()
            winner=name
            if step==1:np.savez(root/"prefix160-spectral-fit.npz",**layout)
    save("prefix160-spectral-"+("trial" if step!=1 else "validation")+".csv",results)
    print("chosen",winner,flush=True)

def regroup():
    from prefix_groups import signatures,counts,group,apply_order,evaluate
    A=dict(np.load(root/"prefix160-spectral-fit.npz"))
    mask=signatures(A,1)
    common=group(mask,"jaccard").reshape(-1,4)
    joint=np.bitwise_or.reduce(mask[common],axis=1)
    count=counts(joint)
    by_count=common[np.argsort(-count,kind="stable")]
    layouts={"previous":np.arange(stop),"fresh":by_count.ravel()}
    result=evaluate(A,layouts,1)
    choice=min(result,key=lambda r:(r["actual_groups"],r["consecutive_runs"]))
    perm=layouts[choice["layout"]]
    save("prefix160-spectral-order-validation.csv",result)
    save("prefix160-spectral-order.csv",[dict(new=i,previous=int(prev),token=int(A["row_to_token17"][prev])) for i,prev in enumerate(perm)])
    L=apply_order(A,perm)
    raw=read("original")
    if not np.array_equal(raw,raw[L["row_to_token17"]][L["token_to_row17"]]):raise ValueError("tied weights")
    if any(L[k].nbytes!=v.nbytes for k,v in A.items()):raise ValueError("size")
    np.savez(root/"prefix160-spectral.npz",**L)
    print("order",choice["layout"],flush=True)

def verify():
    L=dict(np.load(root/"prefix160-spectral.npz"))
    values=[audit(L,"spectral-"+key,read(file)) for key,file in [("sample","ellipsoid-inputs"),("held","metric-test")]]
    save("prefix160-spectral-summary.csv",values)
    print(values)
if __name__=="__main__":
    for name in sys.argv[1:]:
        st=time.monotonic()
        {"pilot":lambda:experiment(8),"fit":lambda:experiment(1),"regroup":regroup,"audit":verify}[name]()
        print(name,"seconds",round(time.monotonic()-st,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)

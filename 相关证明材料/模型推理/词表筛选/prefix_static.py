"""Select one width per physical group using only training queries. Price on other documents."""
from prefix_spectral import (np,read,root,decode,quant_basis,recode,stop,mixed,bases,
                             evaluated,time,psutil,save)
from prefix_width import fit_price
import sys

groups=stop//4
widths=np.array([128,160,192])

def candidates(style):
    old=dict(np.load(root/"prefix160-spectral.npz"))
    w=decode(read("original")[old["row_to_token17"][:stop]])
    B=old["direction17"]
    if style=="blocks":
        parent=dict(np.load(root/"prefix160-balanced.npz"))
        source=decode(read("original")[parent["row_to_token17"][:stop]])
        A=next(v for name,v in bases(parent,source) if name=="balanced")
        for lo,hi in ((0,128),(128,160),(160,192)):
            A[lo:hi]=mixed(hi-lo)@A[lo:hi]
        B=quant_basis(A)
    layouts=[recode(old,B,w,int(n)) for n in widths]
    if style=="original" and any(not np.array_equal(layouts[1][k],v) for k,v in old.items()):
        raise ValueError("stored layout differs")
    return layouts

def learn(layouts,x,price):
    counts=np.zeros((len(layouts),groups),np.int32)
    for idx,L in enumerate(layouts):
        for _,u,t in evaluated(L,x):
            counts[idx]+=u.max(axis=1)>=t.max()
    costs=(widths[:,None]-160)//32*12 + 4*price*counts/len(x)
    return counts,costs

def schedules(costs):
    yield "uniform",np.ones(groups,np.int32)
    for allowed in ([1,2],[0,1],[0,1,2]):
        assignment=np.array(allowed)[np.argmin(costs[allowed],axis=0)]
        yield "-".join(map(str,widths[allowed])),assignment

def experiments(style,train,x,price,fixed,reference,full):
    layouts=candidates(style)
    counts,costs=learn(layouts,train,price)
    plans={}
    assignments=[]
    for name,choice in schedules(costs):
        order=np.argsort(-choice,kind="stable")
        plans[name]=(choice[order],order,[])
        if name=="128-160-192" and full:
            for i,j in enumerate(order):
                assignments.append(dict(physical=i,old_group=j,width=widths[choice[j]],observations=len(train),
                       **{"hits_"+str(n):counts[k,j] for k,n in enumerate(widths)}))
    if assignments:save("prefix-static-"+style+"-order.csv",assignments)
    for parts in zip(*(evaluated(L,x) for L in layouts),strict=True):
        scores=np.stack([p[0].max(1) for p in parts])
        bounds=np.stack([p[1].max(1) for p in parts])
        actual=parts[0][2].max(1)
        best=actual.max()
        for chosen,order,rows in plans.values():
            y=actual[order]
            seed=scores[chosen,order].argmax()
            before=np.maximum.accumulate(np.r_[y[seed],y[:-1]])
            kept=bounds[chosen,order]>=before
            if not kept[y==best].all():raise ValueError("excluded maximum")
            rows.append(4*(kept.sum()+1))
    results=[]
    for name,(chosen,order,rows) in plans.items():
        n=np.asarray(rows)
        if reference is None:reference=n.copy()
        counts_width=np.bincount(chosen,minlength=3)
        scan=int(((widths[chosen]-160)//32).sum()*12)
        change=scan+(n-reference)*price
        original=fixed+reference*price
        item=dict(style=style,allowed=name,training=len(train),validation=len(x),
            groups_128=counts_width[0],groups_160=counts_width[1],groups_192=counts_width[2],
            bytes=int(4*widths[chosen].sum()),exact_rows=n.sum(),mean=round(n.mean(),3),
            scan_delta=scan,estimated_delta=round(change.mean(),2),
            saved_pct=round(-100*change.sum()/original.sum(),5),lower=(change<0).sum(),
            higher=(change>0).sum(),worst_more=round(change.max(),2),
            p95_extra=round(np.percentile(change,95),2))
        print(style,name,counts_width,item["mean"],item["estimated_delta"],item["saved_pct"],flush=True)
        results.append(item)
    return results,reference

def main(full):
    start=time.monotonic()
    fixed,price=fit_price()
    x=read("metric-validation")[::1 if full else 8]
    train=read("metric-train")[::1 if full else 8]
    result=[]
    ref=None
    for name in ("original","blocks"):
        rows,ref=experiments(name,train,x,price,fixed,ref,full)
        result.extend(rows)
    save("prefix-static-"+("validation" if full else "trial")+".csv",result)
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)

if __name__=="__main__":main("--all" in sys.argv)

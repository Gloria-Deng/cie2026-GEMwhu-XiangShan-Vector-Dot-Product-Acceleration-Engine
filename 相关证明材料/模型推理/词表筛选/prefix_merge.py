"""Test whether one weighted residual norm can replace three row coefficients."""
import os
os.environ["OPENBLAS_NUM_THREADS"]="1"
from prefix_route import np, read, root, time, psutil, save, table, norm, query_codes, projection, decode, statistics, fit_price
from prefix_export import stop
import argparse


def projected(L,x):
    return projection(L["direction17"],x).astype("f8")


def parts(L):
    raw=read("original")[L["row_to_token17"][:stop]]
    w=(decode(raw)-L["shift17"]) @ np.linalg.inv(decode(L["direction17"]))
    coeff=L["factor17"].transpose(0,2,1).reshape(-1,4)
    pos=0
    items=[]
    for width,groups in L["sections17"].astype(int):
        physical=min(224,width+int(L["route_extra17"][0]))
        end=pos+groups*4*physical
        q=L["coarse17"][pos:end].reshape(-1,physical//32,8,4,4).transpose(0,3,1,2,4).reshape(-1,physical)
        items.append((width,q.astype("f4")))
        pos=end
    cursor=len(items[0][1])
    blocks={}
    for shift in L["route_shifts17"].astype(int):
        blocks[shift]=[]
        lo=0
        for idx,(width,q) in enumerate(items):
            n=224 if not idx else min(224,max(64,width+shift))
            hi=lo+len(q)
            j=0 if not idx else cursor
            blocks[shift].append((n,lo,hi,q[:,:n],coeff[j:j+len(q)]))
            if idx:cursor+=len(q)
            lo=hi
    if cursor!=len(coeff):raise ValueError("factor banks")
    return raw,w,blocks


def calibrate(L,w,blocks,step):
    sums=np.zeros(9)
    errors=np.zeros(7)
    training=read("metric-train")[::step]
    for start in range(0,len(training),64):
        b=projected(L,training[start:start+64])
        _,_,z=query_codes(b[:,:224])
        sums+=(b*b).reshape(-1,9,32).sum((0,2))
        errors+=((b[:,:224]-z)**2).reshape(-1,7,32).sum((0,2))
    sums/=len(training)
    errors/=len(training)
    ws=(w*w).reshape(-1,9,32).sum(2).mean(0)
    d=np.sqrt(ws/sums)
    d/=d.max()
    params=[]
    for n in range(64,225,32):
        k=n//32
        meta=np.vstack([m for group in blocks.values() for t,lo,hi,q,m in group if t==n])
        a2=(meta[:,1:].astype("f8")**2).mean(0)
        b2=np.array([sums[k:].sum(),sums[:k].sum(),errors[:k].sum()])
        normal=np.sqrt(a2/b2)
        normal/=normal[0]
        weighted=d[k:] @ sums[k:]
        other=normal[1:] * (weighted/b2[0])
        params.append((n,normal[1],normal[2],other[0],other[1]))
    return d,dict((n,np.array(vals)) for n,*vals in params)


def compact(L):
    """Combine the three error terms without changing the input routing or the Q8 data."""
    _,w,blocks=parts(L)
    _,ratios=calibrate(L,w,blocks,1)
    scale=np.zeros((7,2),dtype="<f8")
    for width,values in ratios.items():
        scale[width//32-1]=values[:2]
    banks=[]
    for idx,stages in enumerate(blocks.values()):
        for n,lo,hi,q,m in stages:
            if idx and not lo:continue
            cq,cm=scale[n//32-1]
            s,tail,err,mag=m.astype("f8").T
            r=np.sqrt(tail**2+err**2/cq+mag**2/cm)
            upper=np.nextafter(((1.+2.**-15)*r).astype("f4"),np.float32(np.inf))
            banks.append(np.column_stack((m[:,0],upper)))
    coeff=np.vstack(banks).reshape(-1,4,2).transpose(0,2,1).copy()
    return dict(L,factor17=coeff,merge17=scale)


def assess(full, part="validation"):
    start=time.monotonic()
    L=dict(np.load(root/"prefix160-route.npz"))
    raw,w,blocks=parts(L)
    d,ratios=calibrate(L,w,blocks,1 if full else 8)
    step=1 if full else 8
    source=read("metric-"+("test" if part=="held" else part))[::step]
    previous=table("prefix160-route-"+part)[::step]
    decision=table("prefix160-route-"+part+"-route")[::step]
    shifts=np.array([int(r["shift"]) for r in decision])
    methods={"original":4,"weighted":4,"errors":3,"merged":2,"weighted_merged":2,"weighted_errors":3}
    counts={key:[] for key in methods}
    margins={key:1e10 for key in methods}
    allowance=1.0+2.**-15
    def up(v):return np.nextafter((allowance*v).astype("f4"),np.float32(np.inf))
    byshift={}
    for shift,chunks in blocks.items():
        stages=[]
        for n,lo,hi,q,m in chunks:
            coef=m.astype("f8").T
            scale,tail,err,mag=coef
            cq,cm,cqw,cmw=ratios[n]
            tw=up(np.sqrt((w[lo:hi,n:]**2).reshape(len(m),-1,32).sum(2) @ (1/d[n//32:])))
            comp2=err**2/cq+mag**2/cm
            comp2w=err**2/cqw+mag**2/cmw
            weights={"original":(m[:,1],m[:,2],m[:,3]),"weighted":(tw,m[:,2],m[:,3]),
                "errors":(m[:,1],up(np.sqrt(comp2))),"weighted_errors":(tw,up(np.sqrt(comp2w))),
                "merged":(up(np.sqrt(tail**2+comp2)),),
                "weighted_merged":(up(np.sqrt(tw.astype("f8")**2+comp2w)),)}
            stages.append((n,lo,hi,q,m[:,0],weights))
        byshift[shift]=stages
    for shift,stages in byshift.items():
        selected=np.flatnonzero(shifts==shift)
        for j in range(0,len(selected),32):
            ids=selected[j:j+32]
            x=source[ids]
            b=projected(L,x)
            h,g,z=query_codes(b[:,:224])
            a=decode(x)
            center=(a@L["shift17"]+norm(a)*L["pad17"][0]).astype("f4")
            y=projection(raw,x)
            true=y.reshape(len(x),-1,4).max(2)
            approx=np.empty_like(y)
            upper={key:np.empty_like(y) for key in methods}
            for n,lo,hi,q,scale,weights in stages:
                dots=h[:,:n].astype("f4")@q.T
                s=dots*(g[:,None]*scale)
                approx[:,lo:hi]=s
                cq,cm,cqw,cmw=ratios[n]
                front=norm(b[:,:n])
                err=norm(b[:,:n]-z[:,:n])
                tail=norm(b[:,n:])
                tw=np.sqrt(((b[:,n:]**2).reshape(len(x),-1,32).sum(2)@d[n//32:]))
                comb=cq*front**2+cm*err**2
                combw=cqw*front**2+cmw*err**2
                features={"original":(tail,front,err),"weighted":(tw,front,err),
                    "errors":(tail,np.sqrt(comb)),"weighted_errors":(tw,np.sqrt(combw)),
                    "merged":(np.sqrt(tail**2+comb),),"weighted_merged":(np.sqrt(tw**2+combw),)}
                for key in methods:
                    bound=s
                    for val,c in zip(features[key],weights[key],strict=True):
                        bound=(bound.astype("f8")+val.astype("f4").astype("f8")[:,None]*c).astype("f4")
                    upper[key][:,lo:hi]=bound+center[:,None]
            for key,high in upper.items():
                margin=(high-y).min()
                if margin<0:raise ValueError(key,margin)
                margins[key]=min(margins[key],float(margin))
                count=statistics(approx,high,true)
                if key=="original" and not np.array_equal(count,[int(previous[i]["prefix"])+4 for i in ids]):
                    raise ValueError("different reference",ids)
                counts[key].extend(count)
    price=fit_price()[1]
    rows=[]
    for name,size in methods.items():
        costs=np.array(counts[name])
        extra=costs-np.asarray(counts["original"])
        row=dict(method=name,positions=len(source),coefficients=size,bytes=L["factor17"].nbytes*size//4,
            prefix_with_seed=costs.sum(),mean=round(costs.mean(),4),p95=round(np.percentile(costs,95),2),
            less=(extra<0).sum(),more=(extra>0).sum(),worst_extra=extra.max(),margin=round(margins[name],7),
            row_cost=round(price,5),estimated_change=round(price*extra.mean()+(size-4)*1792,2))
        print(row,flush=True)
        rows.append(row)
    label=part if full else "pilot"
    save("prefix-merge-"+label+".csv",rows)
    if part=="validation":
        save("prefix-merge-"+label+"-scales.csv",[dict(width=n,front=v[0],error=v[1],weighted_front=v[2],
                        weighted_error=v[3],**{"block"+str(i):x for i,x in enumerate(d)}) for n,v in ratios.items()])
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)

if __name__=="__main__":
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--full",action="store_true")
    parser.add_argument("--sets",nargs="+",choices=["validation","held","fresh","stratified"],default=["validation"])
    args=parser.parse_args()
    for part in args.sets:
        print(part,flush=True)
        assess(args.full or part!="validation",part)

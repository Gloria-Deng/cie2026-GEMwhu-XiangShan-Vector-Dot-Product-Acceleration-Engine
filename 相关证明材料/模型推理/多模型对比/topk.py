"""Exact descending score / ascending token order from a split Stories15M head."""
from pathlib import Path
import sys,csv,time,tracemalloc
import numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from audit import inputs,v
def prepare(a):
    dx,x=v.split(a.reshape(-1,34))
    s=v.scale_w*dx
    z=v.dots(v.h,x)
    pos=np.maximum(x,0).sum(1,dtype=np.int32)
    neg=np.minimum(x,0).sum(1,dtype=np.int32)
    correction=np.where(s>=0,(15*pos+15)//16,(15*neg)//16)
    upper=v.scores(16*(z+correction),s)
    return upper.reshape(-1,4).max(1),s,z,x

def select(state,k,seed_per_rank=False,progressive=False):
    upper,s,z,x=state
    n=k if seed_per_rank else (k+3)//4
    seeds=np.argpartition(-upper,n-1)[:n] if n>1 else np.array([upper.argmax()])
    def refine(groups):
        ids=(groups[:,None]*4+np.arange(4)).ravel()
        return ids,v.scores(16*z[ids]+v.dots(v.unpack(v.lo[ids]),x),s[ids])
    ids,y=refine(seeds)
    threshold=np.partition(y,-k)[-k]
    keep=upper>=threshold
    keep[seeds]=False
    extra_sort=0
    if progressive:
        pending=np.flatnonzero(keep)
        batch=k
        while len(pending):
            if len(pending)>batch:
                tick=time.perf_counter_ns()
                idx=np.argpartition(-upper[pending],batch-1)
                extra_sort+=time.perf_counter_ns()-tick
                now,pending=pending[idx[:batch]],pending[idx[batch:]]
            else:
                now,pending=pending,pending[:0]
            others,more=refine(now)
            ids=np.concatenate([ids,others])
            y=np.concatenate([y,more])
            threshold=np.partition(y,-k)[-k]
            pending=pending[upper[pending]>=threshold]
            batch*=2
    elif keep.any():
        others,more=refine(np.flatnonzero(keep))
        ids=np.concatenate([ids,others])
        y=np.concatenate([y,more])
    tick=time.perf_counter_ns()
    order=np.lexsort((ids,-y))[:k]
    elapsed=time.perf_counter_ns()-tick
    return ids[order],y[order],len(ids),elapsed+extra_sort

def exact_topk(activation,k):
    if k not in (1,5,20): raise ValueError("supported K: 1, 5, 20")
    return select(prepare(activation),k,k>1,k>1)[:2]

def write(name,rows):
    with (here/name).open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=list(rows[0]))
        out.writeheader()
        out.writerows(rows)

def main():
    source=inputs()
    key,a=next(source)
    rows=[]
    hardest={}
    while True:
        t0=time.perf_counter_ns()
        full=v.ref.projection(v.model.classifier,a)
        order=np.lexsort((np.arange(len(full)),-full))
        t1=time.perf_counter_ns()
        state=prepare(a)
        t2=time.perf_counter_ns()
        for k in (1,5,20):
            for many,progressive in ([(False,False),(True,False),(True,True)] if k>1 else [(False,False)]):
                start=time.perf_counter_ns()
                ids,values,n,sorting=select(state,k,many,progressive)
                dt=time.perf_counter_ns()-start
                if not np.array_equal(ids,order[:k]) or not np.array_equal(values.view("u4"),full[ids].view("u4")):
                    raise ValueError((key,k,ids,order[:k]))
                gap=float(full[order[k-1]]-full[order[k]])
                rows.append(dict(sample=key[0],case=key[1],context=key[2],k=k,seeds=k if many else (k+3)//4,
                    progressive=progressive,rows=n,full_us=(t1-t0)/1000,scan_us=(t2-t1)/1000,extra_us=dt/1000,sort_us=sorting/1000,
                    total_us=(t2-t1+dt)/1000,gap=gap,next_id=int(order[k]),ids=" ".join(map(str,ids)),
                    scores=" ".join(map(str,values.view("u4")))))
                tag=(k,rows[-1]["seeds"],progressive)
                if tag not in hardest or hardest[tag][0]<n: hardest[tag]=(n,a.copy())
        try: key,a=source.send(int(ids[0]))
        except StopIteration: break
    write("topk.csv",rows)
    summary=[]
    for (k,seeds,progressive),(peak,a) in hardest.items():
        part=[r for r in rows if r["k"]==k and r["seeds"]==seeds and r["progressive"]==progressive]
        closest=min(part,key=lambda x:x["gap"])
        tracemalloc.start()
        st=prepare(a)
        select(st,k,seeds==k,progressive)
        _,mem=tracemalloc.get_traced_memory()
        tracemalloc.stop()
        del st
        summary.append(dict(k=k,seeds=seeds,progressive=progressive,positions=len(part),avg_rows=np.mean([r["rows"] for r in part]),max_rows=peak,
                 p95=np.percentile([r["rows"] for r in part],95),median_us=np.median([r["total_us"] for r in part]),
                 sort_us=np.median([r["sort_us"] for r in part]),peak_python=mem,min_gap=closest["gap"],
                 case=closest["case"],context=closest["context"],last_id=closest["ids"].split()[-1],next_id=closest["next_id"]))
    write("topk_summary.csv",summary)
if __name__=="__main__": main()

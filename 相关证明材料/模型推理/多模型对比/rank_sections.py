"""Screen a physical 32-group tile against the current kth exact score. Keep every tied ID."""
from pathlib import Path
import csv,sys,time
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from prefix_sections_export import reader,read,root,np,stop,psutil
from prefix_export import decode,projection
from metric_prefix import suffix

def save(name,items):
    with (here/(name+".csv")).open("w",newline="") as f:
        out=csv.DictWriter(f,items[0])
        out.writeheader()
        out.writerows(items)

def top(a,k):
    return np.partition(a,len(a)-k)[-k] if len(a)>=k else -np.finfo(np.float32).max

def select(estimate,upper,true,rep,index,k,radii,ends,seeded):
    bounds=upper.reshape(-1,4).max(1)
    seed=np.unique(estimate.reshape(-1,4).argmax(0)) if seeded else np.array([],dtype="i4")
    seed=seed.astype(int)
    bounds[seed]=-np.inf
    y=true[rep[:stop]].reshape(-1,4)
    saved=y[seed].ravel()
    rows=4*len(seed)
    runs=len(seed)
    kept=np.zeros(stop//4,bool)
    kept[seed]=True
    for i in range(0,len(y),32):
        current=top(saved,k)
        hit=bounds[i:i+32]>=current
        kept[i:i+32]|=hit
        if hit.any():
            rows+=4*hit.sum()
            runs+=np.count_nonzero(hit&~np.r_[False,hit[:-1]])
            saved=np.r_[saved,y[i:i+32][hit].ravel()]
            if len(saved)>k:saved=np.partition(saved,-k)[-k:]
    live=np.zeros(len(rep),bool)
    live[:stop]=np.repeat(kept,4)
    start=stop
    for band in range(ends.tolist().index(stop),len(ends)-1):
        if radii[band]<top(saved,k):break
        end=int(ends[band+1])
        live[start:end]=True
        saved=np.r_[saved,true[rep[start:end]]]
        start=end
    visible=np.flatnonzero(live[index])
    picked=visible[np.argsort(-true[visible],kind="stable")[:k]]
    return picked,int(rows),start-stop,int(runs),len(seed)

def main():
    t=time.monotonic()
    z=dict(np.load(root/"prefix160-sections.npz"))
    rep=z["row_to_token17"].astype(int)
    idx=z["token_to_row17"].astype(int)
    ends=z["ends17"]
    raw=read("original")
    x=read("radius-inputs")
    if not np.array_equal(x,read("ellipsoid-inputs")):raise ValueError("activation order")
    if np.any(np.flatnonzero(np.bincount(idx)>1)<ends[-2]):raise ValueError("shared rows before the last band")
    with (here.parent/"17/radius-inputs.csv").open() as f:meta=list(csv.DictReader(f))
    refdir=root/"ellipsoid-topk"
    dest=root/"sections-topk"
    dest.mkdir(exist_ok=True)
    query=reader(z)
    axis=decode(raw[rep])[int(z["anchor17"][0])]
    stages=[]
    outputs={}
    for k in (1,5,20):
        outputs[k]=np.fromfile(refdir/f"dense{k}.bin","<u4").reshape(len(x),1+2*k)
    for lo in range(0,len(x),16):
        xs=x[lo:lo+16]
        y=projection(raw,xs)
        scores,bounds=query(decode(xs),projection(z["direction17"],xs).astype("f8"))
        post=suffix(z,xs,axis)
        if np.any(bounds<y[:,rep[:stop]]):raise ValueError("coarse upper")
        order=np.argsort(-y,axis=1,kind="stable")
        for j,truth in enumerate(y):
            i=lo+j
            for k in (1,5,20):
                target=order[j,:k]
                dense=outputs[k][i]
                if not np.array_equal(target,dense[1::2]) or not np.array_equal(truth[target].view("<u4"),dense[2::2]):
                    raise ValueError(("original Q8",i,k))
                for seed in (False,True):
                    ids,first,tail,runs,hints=select(scores[j],bounds[j],truth,rep,idx,k,post[j],ends,seed)
                    if not np.array_equal(target,ids):raise ValueError(("rank",i,k))
                    stages.append(dict(k=k,seed=int(seed),position=i,sample=meta[i]["sample"],case=meta[i]["case"],
                        context=meta[i]["context"],groups_seeded=hints,runs=runs,prefix_rows=first,tail_rows=tail,
                        rows=first+tail,first_token=ids[0],last_token=ids[-1],copies=np.count_nonzero(rep[idx[ids]]!=ids)))
    save("rank-sections-positions",stages)
    summaries=[]
    for k in (1,5,20):
        for seed in (0,1):
            arr=[r for r in stages if r["k"]==k and r["seed"]==seed]
            for part in ("text+generate","embedding","all"):
                s=[r for r in arr if part=="all" or (r["sample"]=="embedding")==(part=="embedding")]
                n=np.array([r["rows"] for r in s])
                item=dict(k=k,seed=seed,part=part,positions=len(n),rows=n.sum(),mean=round(n.mean(),3),
                          p95=round(np.percentile(n,95),1),runs=sum(r["runs"] for r in s),copies=sum(r["copies"] for r in s))
                summaries.append(item)
                if part=="text+generate":print(k,seed,item["mean"],item["p95"],item["runs"],flush=True)
            result=outputs[k].copy()
            result[:,0]=[r["rows"] for r in arr]
            result.tofile(dest/f"rank-{k}-{seed}.bin")
    save("rank-sections-summary",summaries)
    print("seconds",round(time.monotonic()-t,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)

if __name__=="__main__":main()

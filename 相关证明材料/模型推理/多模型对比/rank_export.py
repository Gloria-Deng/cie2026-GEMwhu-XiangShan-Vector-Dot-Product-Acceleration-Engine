"""Export the K-specific table and compare its whole ranking to 32,000 original Q8 rows."""
from rank_sections import (here,read,root,np,stop,select,save,time,psutil,csv,
                           projection,decode,reader,suffix)
from prefix_sections_export import pack

def experiment(k,ranked,queries,metadata):
    choice=np.array([int(r[f"k{k}_width-1.5"]) for r in ranked])
    z=pack(96,256,1.5,choice)
    np.savez(root/f"prefix-rank{k}.npz",**z)
    dest=root/"sections-topk"
    dest.mkdir(exist_ok=True)
    label=root/"ellipsoid-topk"
    dense=np.fromfile(label/f"dense{k}.bin","<u4").reshape(-1,1+2*k)
    ids=z["token_to_row17"].astype(int)
    rep=z["row_to_token17"].astype(int)
    occ=np.bincount(ids)
    repeated=np.flatnonzero(occ>1)
    if np.any(repeated<z["ends17"][-2]):raise ValueError("duplicated rows moved")
    aliases=[];members=[]
    for i in repeated:
        members.extend(np.flatnonzero(ids==i)[1:k])
        aliases.extend((i,len(members)))
    copies=np.asarray(aliases+members,"<u2")
    copies.tofile(dest/f"copies{k}.bin")
    if copies.tobytes()!=(label/f"copies{k}.bin").read_bytes():raise ValueError("alias identity")
    scorer=reader(z)
    raw=read("original")
    axis=decode(raw[rep])[int(z["anchor17"][0])]
    records=[]
    for lo in range(0,len(queries),16):
        x=queries[lo:lo+16]
        target=projection(raw,x)
        score,bound=scorer(decode(x),projection(z["direction17"],x).astype("f8"))
        post=suffix(z,x,axis)
        if np.any(bound<target[:,rep[:stop]]):raise ValueError("coarse bound")
        for j,r in enumerate(target):
            t=lo+j
            ref=dense[t]
            for seed in (0,1):
                take,first,tail,runs,hints=select(score[j],bound[j],r,rep,ids,k,post[j],z["ends17"],seed)
                if not np.array_equal(take,ref[1::2]) or not np.array_equal(r[take].view("<u4"),ref[2::2]):
                    raise ValueError((k,t,seed,"original vocabulary"))
                records.append(dict(k=k,seed=seed,position=t,sample=metadata[t]["sample"],case=metadata[t]["case"],
                    context=metadata[t]["context"],groups_seeded=hints,runs=runs,prefix_rows=first,tail_rows=tail,
                    rows=first+tail,first_token=take[0],last_token=take[-1],copies=np.count_nonzero(rep[ids[take]]!=take)))
    results=[]
    for seed in (0,1):
        selected=[r for r in records if r["seed"]==seed]
        answer=dense.copy()
        answer[:,0]=[r["rows"] for r in selected]
        answer.tofile(dest/f"learned-{k}-{seed}.bin")
        for part in ("text+generate","embedding","all"):
            rows=[r for r in selected if part=="all" or (r["sample"]=="embedding")== (part=="embedding")]
            n=np.array([r["rows"] for r in rows])
            vals=dict(k=k,seed=seed,part=part,positions=len(rows),table_bytes=z["coarse17"].nbytes,
                alias_bytes=copies.nbytes,prefix_rows=sum(r["prefix_rows"] for r in rows),
                tail_rows=sum(r["tail_rows"] for r in rows),rows=n.sum(),mean=round(n.mean(),3),
                p95=round(np.percentile(n,95),1),runs=sum(r["runs"] for r in rows),copies=sum(r["copies"] for r in rows))
            results.append(vals)
            if part=="text+generate":print(k,seed,vals["mean"],vals["p95"],vals["runs"],flush=True)
    return records,results

if __name__=="__main__":
    start=time.monotonic()
    with (here/"rank-width-allocation.csv").open() as f:ranked=list(csv.DictReader(f))
    with (here.parent/"17/radius-inputs.csv").open() as f:meta=list(csv.DictReader(f))
    records=[];results=[]
    for k in (5,20):
        a,b=experiment(k,ranked,read("radius-inputs"),meta)
        records.extend(a);results.extend(b)
    save("rank-learned-positions",records)
    save("rank-learned-summary",results)
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)

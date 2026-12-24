"""Costs for whole texts, including the last single position of each odd-length article."""
import sys,time
from collections import defaultdict
import numpy as np
from article_comparison import save,read,saving
from route_features import peak

def compare(scope,include_single=True):
    pair=read(f"reload384-{scope}-positions")
    truth=read(f"reference384-{scope}-positions")
    meta=read("linear48-articles-input" if scope=="articles" else "late-weave4-last-all-positions")
    inputs={"384":pair,"512":read(f"mask17-f512-{scope}-positions")}
    if include_single:inputs["single"]=read(f"single384-{scope}-positions")
    if any(len(x)!=len(pair) for x in inputs.values()):raise ValueError(scope)
    results=defaultdict(list)
    for i,(ref,actual,description) in enumerate(zip(truth,pair,meta,strict=True)):
        for k,data in inputs.items():
            row=data[i]
            if any(ref[j]!=row[j] for j in ("position","token","bits")):raise ValueError((k,i))
            if k!="512" and any(ref[j]!=row[j] for j in ("seeds","middle","last","exact")):raise ValueError((k,i))
            if row["text"]!=actual["text"]:raise ValueError((k,i))
            if k!="single" and row["width"]!=actual["width"]:raise ValueError((k,i))
        category="wiki" if scope=="articles" else description["category"]
        if scope=="articles" and description["article"]!=actual["text"]:raise ValueError(i)
        key=(category,int(actual["text"]))
        if actual["width"]=="0" and (not results[key] or pair[i-1]["width"]!="2"):raise ValueError(i)
        results[key].append(i)
    samples=[]
    for (category,doc),ids in sorted(results.items()):
        values=dict(category=category,doc=doc,positions=len(ids),pairs=sum(pair[i]["width"]=="2" for i in ids))
        for name,data in inputs.items():
            for k in ("instructions","data","exact"):values[k+name]=sum(int(data[i][k]) for i in ids)
        samples.append(values)
    label=("reload384-" if include_single else "width384-")+scope
    save(label+"-by-text",samples)
    keys=list(samples[0])[2:]
    rng=np.random.default_rng(171223)
    rows=[]
    for cat in ["all",*sorted({d["category"] for d in samples})]:
        selected=[d for d in samples if cat in ("all",d["category"])]
        record=dict(category=cat,texts=len(selected),**{k:sum(r[k] for r in selected) for k in keys})
        for method,ref in ([("512","384")]+([("384","single"),("512","single")] if include_single else [])):
            key=method+"_vs_"+ref
            a,b="instructions"+method,"instructions"+ref
            record[key]=saving(record[a],record[b])
            record[key+"_data"]=saving(record["data"+method],record["data"+ref])
            record[key+"_wins"]=sum(d[a]<d[b] for d in selected)
            totals=np.zeros((10000,2),"i8")
            for group in sorted({d["category"] for d in selected}):
                data=np.array([[d[a],d[b]] for d in selected if d["category"]==group],"i8")
                for part in np.split(totals,20):part+=data[rng.integers(len(data),size=(len(part),len(data)))].sum(1)
            l,h=np.percentile(100*(1-totals[:,0]/totals[:,1]),(2.5,97.5))
            record[key+"_low"],record[key+"_high"]=round(l,5),round(h,5)
        rows.append(record)
        print(cat,record["positions"],record["512_vs_384"],record["512_vs_384_wins"],record.get("384_vs_single"))
    save(label+"-comparison",rows)

if __name__=="__main__":
    t=time.monotonic()
    for scope in sys.argv[1:]:
        if not scope.startswith("-"):compare(scope,"--pair-only" not in sys.argv)
    print(round(time.monotonic()-t,3),peak())

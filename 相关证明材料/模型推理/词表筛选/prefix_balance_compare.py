"""Account for the same complete Q8 work on three exported classifiers."""
import csv,sys
import numpy as np
from prefix_held_compare import read,save,summary
layouts={"original":"prefix160","joint":"prefix160-joint","balanced":"prefix160-balanced"}
comparisons=[("original","joint"),("joint","balanced"),("original","balanced")]
groups=("text","generate","embedding")

def group_rv():
    import prefix_rv as p
    if p.variant not in [v+"-chain4-packet" for v in (*layouts.values(),"prefix160-spectral","prefix160-sections","prefix160-route","prefix160-merge2")]:
        raise ValueError(p.variant)
    result=[]
    for group in groups:
        which=[i for i,r in enumerate(p.records) if r["sample"]==group]
        result.append(p.run("prefix-"+group,which))
        print(p.variant,result[-1],flush=True)
    save(p.variant+"-groups",result)

def data(part):
    d={key:read(tag+"-"+part) for key,tag in layouts.items()}
    for i,(a,b,c) in enumerate(zip(*d.values(),strict=True)):
        if int(a["position"])!=i or any(len({a[k],b[k],c[k]})!=1 for k in ("position","token","bits","full","tail")):
            raise ValueError(part,i)
        if any(int(r["prefix"])+int(r["tail"])+4!=int(r["rows"]) for r in (a,b,c)):
            raise ValueError("Q8 rows",part,i)
    return d

def rv_metrics(actual,n,count):
    if int(actual["rows"])!=n or int(actual["positions"])!=count or int(actual["checked_bytes"])!=12*count:
        raise ValueError(actual)
    return int(actual["instructions"])

def reduce(d,idx,group,label):
    rows={key:np.array([int(table[i]["rows"]) for i in idx]) for key,table in d.items()}
    for key in rows:
        if len(rows[key])!=len(idx):raise ValueError(key)
    for a,b in comparisons:
        x,y=rows[a],rows[b]
        delta=y-x
        worst=delta.argmax()
        yield dict(sample=group,old=a,new=b,count=len(idx),before=x.sum(),after=y.sum(),
            saved_pct=round(100*(1-y.sum()/x.sum()),5),old_mean=round(x.mean(),4),new_mean=round(y.mean(),4),
            old_p95=np.percentile(x,95),new_p95=np.percentile(y,95),improved=int((delta<0).sum()),
            equal=int((delta==0).sum()),worse=int((delta>0).sum()),worst_extra=int(delta[worst]),
            worst_input=label[idx[worst]],best_saved=int(-delta.min()),minimum_margin=min(float(d[b][i]["margin"]) for i in idx))

def main(rv):
    held,sample=data("held"),data("sample")
    refs=read("radius-inputs")
    if len(refs)!=224 or any(r[k]!=s[k] for r,s in zip(refs,sample["original"],strict=True) for k in ("bits","token")):
        raise ValueError("sample reference")
    docs=[r["doc"] for r in read("metric-data") if r["split"]=="test"]
    if len(docs)*64!=len(held["balanced"]):raise ValueError("document count")
    by_group={g:[i for i,r in enumerate(refs) if r["sample"]==g] for g in groups}
    by_group["natural"]=by_group["text"]+by_group["generate"]
    by_group["all"]=list(range(len(refs)))
    cases=[r["case"]+"/"+r["context"] for r in refs]
    records=[]
    for group,idx in by_group.items():records.extend(reduce(sample,idx,group,cases))
    labels=[doc+"/"+str(i+1) for doc in docs for i in range(64)]
    records.extend(reduce(held,list(range(len(labels))),"held",labels))
    if rv:
        runs={key:{r["name"]:r for r in read(tag+"-chain4-packet-held-rv")} for key,tag in layouts.items()}
        group_runs={key:{r["name"].removeprefix("prefix-"):r for r in read(tag+"-chain4-packet-groups")} for key,tag in layouts.items()}
        for key,tag in layouts.items():
            group_runs[key]["all"]=next(r for r in read(tag+"-chain4-packet-rv") if r["name"]=="prefix-all")
    pages=[]
    for i,doc in enumerate(docs):
        record=dict(document=doc)
        for key,table in held.items():
            span=table[64*i:64*(i+1)]
            for k in ("prefix","tail","rows"):
                record[key+"_"+k]=sum(int(r[k]) for r in span)
            record[key+"_no_bos"]=sum(int(r["rows"]) for r in span[1:])
            if rv:record[key+"_instructions"]=rv_metrics(runs[key][doc],record[key+"_rows"],len(span))
        pages.append(record)
    results=[]
    for a,b in comparisons:
        for k in ("prefix","rows","no_bos")+(("instructions",) if rv else ()):
            s=summary(k,*[[r[key+"_"+k] for r in pages] for key in (a,b)])
            results.append(dict(old=a,new=b,**s))
    if rv:
        for r in records:
            for key,total in [("old","before"),("new","after")]:
                name=r[key]
                if r["sample"]=="held":
                    n=sum(p[name+"_instructions"] for p in pages)
                elif r["sample"]=="natural":
                    n=sum(rv_metrics(group_runs[name][g],sum(int(sample[name][i]["rows"]) for i in by_group[g]),
                                     len(by_group[g])) for g in groups[:2])
                else:
                    n=rv_metrics(group_runs[name][r["sample"]],r[total],r["count"])
                r[key+"_instructions"]=n
            r["instructions_saved_pct"]=round(100*(1-r["new_instructions"]/r["old_instructions"]),5)
    save("prefix160-balanced-groups",records)
    save("prefix160-balanced-documents",pages)
    save("prefix160-balanced-compare",results)
    for r in records:
        if r["old"]=="joint":print(*[r[k] for k in ("sample","count","before","after","saved_pct","improved","worse","worst_extra","worst_input")],r.get("instructions_saved_pct",""))
    for r in results:
        if r["measure"]=="instructions":print(r["old"],r["new"],r["saved_pct"],r["lower_pct"],r["upper_pct"])
if __name__=="__main__":
    if "--group" in sys.argv:group_rv()
    else:main("--software" not in sys.argv)

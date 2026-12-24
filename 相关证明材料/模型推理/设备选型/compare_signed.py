"""Which of the memory-constrained deployments still benefit after refitting on the same articles?"""
from article_reselect import (read,save,here,layout,work,defaultdict,volumes,select,fitted,prepare,
                              paired,shapes,costs,storage,statistics)
from portfolio import projection_dir
import time,sys
def changed(model,split,rows,replace,variant="signed"):
    if variant=="base":return rows
    data=dict(rows)
    for arch in replace:
        if variant=="signed" and storage(arch)!=4:continue
        old=projection_dir(model,arch)
        fresh=read(work/(variant+"-"+old.name)/(split+".csv"))
        def keys(data):
            return [tuple(item[k] for k in ("position","k","first","last","next","gap","draw")) for item in data]
        if keys(fresh)!=keys(rows[arch]):raise ValueError((model,arch,split))
        data[arch]=fresh
    return data
def compute(model,split,only=False,variant="signed",widths=(4,),training="calibrate"):
    before="weighted" if variant=="linear" else "base" if variant=="signed" else "signed"
    start=time.perf_counter()
    base=layout(model)
    arches=list(dict.fromkeys(r["arch"] for r in base if r["method"]!="plain"))
    replace=[arch for arch in arches if storage(arch) in widths and (not only or arch=="pythia-axis-u4")]
    if not replace:raise ValueError(model)
    docs,old=prepare(model,training,arches)
    def learn(rows):return fitted(base,docs,rows,16)
    both=[learn(changed(model,training,old,replace,kind)) for kind in (before,variant)]
    del old
    labels,ref=prepare(model,split,arches)
    cases=[changed(model,split,ref,replace,kind) for kind in (before,variant)]
    full=costs(shapes[model])[0]
    groups=defaultdict(lambda:[0,0])
    budgets=sorted(set(int(p["extra_bytes"]) for p in both[0] if int(p["extra_bytes"])))
    if sorted(set(int(p["extra_bytes"]) for p in both[1] if int(p["extra_bytes"])))!=budgets:raise ValueError(budgets)
    rows=[]
    for budget in budgets:
        for k in (1,5,20):
            result=dict(model=model,split=split,documents=len(set(labels)),positions=len(labels),budget=budget,k=k)
            values=[]
            for i,which in enumerate(("old","new")):
                choice=select(both[i],k,budget,"read")
                vec,scans=volumes(choice,labels,cases[i])
                values.append(vec)
                for key in ("arch","method","limit","extra_bytes"):result[which+"_"+key]=choice[key]
                result[which+"_switches"]=scans
                result[which+"_pct"]=round(sum(vec)*100/(full*len(vec)),5)
                result[which+"_over"]=sum(x>full for x in vec)
            for key,a,b in zip(labels,*values,strict=True):
                groups[key][0]+=a-b
                groups[key][1]+=1
            result["saved_pp"]=round(result["old_pct"]-result["new_pct"],5)
            rows.append(result)
    low,high=paired(groups,full)
    mean=lambda col:round(statistics.mean(r[col] for r in rows),5)
    summary=dict(model=model,split=split,changed=" ".join(replace),cases=len(rows),old=mean("old_pct"),
        new=mean("new_pct"),saved_pp=mean("saved_pp"),low_pp=low,high_pp=high,
        better=sum(r["saved_pp"]>0 for r in rows),worse=sum(r["saved_pp"]<0 for r in rows),
        seconds=round(time.perf_counter()-start,3))
    prefix=model+("-axis" if only else "")+"-"+variant+"-"
    if tuple(widths)!=(4,):prefix+="u"+"".join(map(str,widths))+"-"
    if training!="calibrate":prefix+="from-"+training+"-"
    summary["fitted_on"]=training
    save(here/(prefix+split+"-deployment.csv"),rows)
    save(here/(prefix+split+"-summary.csv"),[summary])
    fields=("arch","k","examples","positions","target","method","level","extra_bytes","limit","pct")
    save(here/(prefix+"profile.csv"),[{k:r[k] for k in fields} for r in both[1]])
    print(summary,flush=True)
if __name__=="__main__":
    import argparse
    ap=argparse.ArgumentParser()
    ap.add_argument("model")
    ap.add_argument("split",choices=("test","confirm"))
    ap.add_argument("--axis",action="store_true")
    ap.add_argument("--variant",choices=("signed","mixed","weighted","linear"),default="signed")
    ap.add_argument("--fit-on",choices=("confirm","calibrate"),default="calibrate")
    ap.add_argument("--widths",nargs="+",type=int,choices=(4,5,6),default=[4])
    a=ap.parse_args()
    if a.split==a.fit_on:ap.error("Use a separate set of articles for evaluation.")
    compute(a.model,a.split,a.axis,a.variant,sorted(set(a.widths)),a.fit_on)

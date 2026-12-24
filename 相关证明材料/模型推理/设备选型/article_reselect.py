"""Compare a pre-existing deployment policy with policies fitted only to the first validation articles."""
from collections import defaultdict
import argparse
import random
import statistics
import time
from multi_choice import here,work,read,save,costs,select,read_cost,candidates,shapes
from multi_select import storage,leading

folder=work.parent/"wiki"
def layout(model):
    return [r for r in read(here/"portfolio-four-options.csv") if r["model"]==model and r["target"]=="read"
            and (r["method"]=="plain" or storage(r["arch"]) in (4,5,6))]

def prepare(model,split,arches):
    truth=read(folder/(model+"-"+split+".csv"))
    labels=[int(r["article"]) for r in truth]
    cases={}
    tag="" if split=="test" else "-"+split
    for arch in arches:
        rows=read(folder/(arch+tag+"-choices.csv"))
        wins=[tuple(r[key] for key in ("position","k","first","last","next","gap","draw")) for r in rows]
        if len(rows)!=len(labels)*3 or any(r[2]!=truth[int(r[0])]["best"] for r in wins):
            raise ValueError(arch,split)
        if cases and wins!=reference:raise ValueError("different ranks or sampling result",arch)
        reference=wins
        cases[arch]=rows
    return labels,cases

def fitted(old,labels,rows,size):
    names=list(dict.fromkeys(labels))[:size]
    ids=[i for i,n in enumerate(labels) if n in names]
    remap={j:i for i,j in enumerate(ids)}
    profile=[dict(r,examples=size,positions=len(ids)) for r in old if r["method"]=="plain"]
    for arch,items in rows.items():
        sample=[dict(r,position=remap[int(r["position"])]) for r in items if int(r["position"]) in remap]
        plans=candidates(arch,3,sample,[labels[j] for j in ids])
        profile.extend(r for r in plans if r["target"]=="read")
    return profile

def key(p):
    return p["arch"],p["method"],int(p["k"]),float(p["limit"])

def volumes(p,labels,cases):
    arch,method,k,limit=key(p)
    shape=shapes[arch]
    width=shape[0]//32*34
    bits,head=storage(arch),leading(arch)
    full,basis,_=costs(shape,bits,head)
    if method=="plain":return [full]*len(labels),0
    used=[None]*len(labels)
    scans=0
    for r in cases[arch]:
        if int(r["k"])!=k:continue
        switch=method=="switch" and float(r["tail_ratio"])>limit
        scans+=switch
        used[int(r["position"])]=full+basis if switch else read_cost(shape,r,bits,head)+width
    return used,scans

def paired(groups,full):
    rng=random.Random(191223)
    pairs=list(groups.values())
    draws=[]
    for _ in range(4000):
        a,n=map(sum,zip(*rng.choices(pairs,k=len(pairs))))
        draws.append(a*100/(full*n))
    draws.sort()
    return round(draws[99],5),round(draws[3899],5)

def evaluate(model,split,plans,labels,cases):
    scores={}
    full=costs(shapes[model])[0]
    for profile in plans.values():
        for p in profile:
            choice=key(p)
            if choice not in scores:
                vals,count=volumes(p,labels,cases)
                scores[choice]=(sum(vals)*100/(len(vals)*full),count,vals)
    budgets=sorted({int(r["extra_bytes"]) for r in plans[0]})
    rows,totals=[],[]
    for size,profile in plans.items():
        groups=defaultdict(lambda:[0,0])
        current=[]
        for budget in budgets:
            for k in (1,5,20):
                was=select(plans[0],k,budget,"read")
                pick=select(profile,k,budget,"read")
                eligible=[r for r in profile if int(r["k"])==k and int(r["extra_bytes"])<=budget]
                best=min(eligible,key=lambda r:scores[key(r)][0])
                old_pct,_,old=scores[key(was)]
                pct,scans,new=scores[key(pick)]
                best_pct=scores[key(best)][0]
                if budget:
                    for doc,a,b in zip(labels,old,new,strict=True):
                        groups[doc][0]+=a-b
                        groups[doc][1]+=1
                current.append(dict(model=model,split=split,documents=len(set(labels)),positions=len(labels),
                    calibrated=size,budget=budget,k=k,old_arch=was["arch"],old_method=was["method"],
                    old_pct=round(old_pct,5),arch=pick["arch"],method=pick["method"],extra_bytes=pick["extra_bytes"],
                    limit=pick["limit"],expected_pct=pick["pct"],actual_pct=round(pct,5),switched=scans,
                    saved_pp=round(old_pct-pct,5),best_arch=best["arch"],best_method=best["method"],
                    best_pct=round(best_pct,5),gap_pp=round(pct-best_pct,5)))
        usable=[r for r in current if r["budget"]]
        low,high=paired(groups,full)
        avg=lambda col:round(statistics.mean(r[col] for r in usable),5)
        totals.append(dict(model=model,split=split,calibrated=size,documents=len(groups),positions=len(labels),
            nonzero_cases=len(usable),old_pct=avg("old_pct"),actual_pct=avg("actual_pct"),saved_pp=avg("saved_pp"),
            low_pp=low,high_pp=high,better=sum(r["saved_pp"]>0 for r in usable),
            worse=sum(r["saved_pp"]<0 for r in usable),worst_pp=min(r["saved_pp"] for r in usable),
            avg_gap_pp=avg("gap_pp"),max_gap_pp=max(r["gap_pp"] for r in usable)))
        rows.extend(current)
    return rows,totals

def main():
    start=time.perf_counter()
    parser=argparse.ArgumentParser()
    parser.add_argument("model",choices=("smol","pythia","gpt2"))
    parser.add_argument("split",choices=("test","confirm"))
    parser.add_argument("--pilot",nargs="+",help="Partial comparison on explicitly named layouts, saved outside release")
    a=parser.parse_args()
    model=a.model
    initial=layout(model)
    arches=a.pilot or list(dict.fromkeys(r["arch"] for r in initial if r["method"]!="plain"))
    old=[r for r in initial if r["method"]=="plain" or r["arch"] in arches]
    docs,rows=prepare(model,"calibrate",arches)
    plans={0:old}
    for n in (1,2,4,8,16):plans[n]=fitted(old,docs,rows,n)
    del rows
    labels,comparisons=prepare(model,a.split,arches)
    output,totals=evaluate(model,a.split,plans,labels,comparisons)
    prefix=model+"-"+a.split+"-reselect"
    dest=folder if a.pilot else here
    save(dest/(prefix+".csv"),output)
    save(dest/(prefix+"-summary.csv"),totals)
    columns=("arch","k","examples","positions","target","method","level","extra_bytes","limit","pct")
    save(dest/(model+"-article-profile.csv"),[{k:r[k] for k in columns} for r in plans[16]])
    print(totals[-1],round(time.perf_counter()-start,3))
if __name__=="__main__":main()

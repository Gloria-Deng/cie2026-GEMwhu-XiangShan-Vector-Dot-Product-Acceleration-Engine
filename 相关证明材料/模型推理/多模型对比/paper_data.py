"""Collect the plotting tables. Preserve the prompt as the independent sampling unit."""
import os,sys,time,collections,statistics as st
from pathlib import Path
os.environ["OPENBLAS_NUM_THREADS"]="1"
import numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"19"))
from portfolio import projection_dir,read,save,costs,read_cost,shapes,centered,storage,labels
dest=here/"figures"
models=("pythia","smol","gpt2")
def distances():
    rows=[]
    for r in read(here.parent/"17/ellipsoid-metric-test.csv"):
        rows.append(dict(model="stories",input=r["doc"],position=r["position"],token=r["token"],score_bits=r["bits"],
                 full=32000,previous=r["original"],selected=int(r["rows"])+int(r["directions"]),unit="rows"))
    names=labels("smol")
    for r in read(here.parent/"17/rotate-changes.csv"):
        rows.append(dict(model="smol",input=names[int(r["position"])],position=r["position"],token=r["id"],score_bits=r["bits"],
                 full=r["dense"],previous=r["prior"],selected=r["now"],unit="instructions"))
    save(dest/"a-positions.csv",rows)

def measures(model):
    prompts=labels(model)
    names=list(dict.fromkeys(prompts))
    for arch in (model,model+"-mean",model+"-u8",model+"-u6"):
        path=projection_dir(model,arch)/("ranking.csv" if centered(arch) else "by3.csv")
        bits=storage(arch)
        shape=shapes[arch]
        full,basis,stored=costs(shape,bits)
        extra=shape[0]//32*34 if centered(arch) else 0
        memory=stored+shape[1]//4*32+extra+(12 if extra else 0)
        rows=read(path)
        if len(rows)!=3*len(prompts):raise ValueError(path,len(rows))
        for k in (1,5,20):
            seq=[r for r in rows if int(r["k"])==k]
            for j,r in enumerate(seq):
                if int(r["position"])!=j:raise ValueError(path,j)
                yield dict(model=model,path=arch,k=k,prompt=prompts[j],step=j%32,token=r["first"],rows=r["exact"],
                           read=read_cost(shape,r,bits)+extra,full=full,extra=memory,
                           cpu_ratio=round(float(r["index_us"])/(float(r["full_us"])+float(r["order_us"])),7))
    for row in read(here/(model+"-cluster.csv")):
        data=read(here/row["detail"])
        if [r["request"] for r in data]!=prompts:raise ValueError(row)
        for r in data:
            yield dict(model=model,path=row["method"],k=1,prompt=r["request"],step=r["step"],token=r["token"],
                       rows=r["rows"],read=r["read_bytes"],full=full,extra=row["centroids_bytes"],cpu_ratio="")

def summary():
    data=[r for name in models for r in measures(name)]
    reference={}
    by=collections.defaultdict(list)
    for r in data:
        key=r["model"],r["prompt"],r["step"]
        k=key[:2]+(int(r["step"]),)
        if reference.setdefault(k,r["token"])!=r["token"]:raise ValueError(r)
        by[(r["model"],r["path"],r["k"],r["prompt"])].append(r)
    save(dest/"b-positions.csv",data)
    groups=[];points=collections.defaultdict(list)
    for (model,path,k,prompt),items in by.items():
        if len(items)!=32:raise ValueError(path,prompt,len(items))
        ratios=[100*int(r["read"])/int(r["full"]) for r in items]
        times=[r["cpu_ratio"] for r in items if r["cpu_ratio"]!=""]
        rec=dict(model=model,path=path,k=k,prompt=prompt,positions=len(items),extra=items[0]["extra"],
                 read_pct=round(st.mean(ratios),6),mean_rows=round(st.mean(int(r["rows"]) for r in items),4),
                 over=sum(x>100 for x in ratios),worst_pct=round(max(ratios),6),
                 prompt_median=round(st.median(times),6) if times else "")
        groups.append(rec)
        points[model,path,k].append(rec)
    save(dest/"b-prompts.csv",groups)
    result=[]
    for (model,path,k),records in points.items():
        v=np.array([r["read_pct"] for r in records])
        rng=np.random.default_rng(4175)
        means=v[rng.integers(len(v),size=(10000,len(v)))].mean(axis=1)
        low,high=np.quantile(means,[.025,.975])
        if len(v)!=48:raise ValueError(model,path,k,len(v))
        result.append(dict(model=model,path=path,k=k,extra=records[0]["extra"],prompts=len(v),
                  mean=round(v.mean(),5),low=round(low,5),high=round(high,5),
                  over=sum(r["over"] for r in records),worst_pct=max(r["worst_pct"] for r in records)))
    save(dest/"b-summary.csv",result)
    changes=[]
    for m in models:
        for k in (1,5,20):
            for earlier,later in ((m,m+"-mean"),(m+"-mean",m+"-u8"),(m+"-u8",m+"-u6"),(m,m+"-u6")):
                x,y=points[m,earlier,k],points[m,later,k]
                if [r["prompt"] for r in x]!=[r["prompt"] for r in y]:raise ValueError(m,k)
                diffs=np.array([a["read_pct"]-b["read_pct"] for a,b in zip(x,y)])
                rng=np.random.default_rng(4175)
                lo,hi=np.quantile(diffs[rng.integers(len(x),size=(10000,len(x)))].mean(axis=1),[.025,.975])
                changes.append(dict(model=m,k=k,prior=earlier,current=later,points=round(diffs.mean(),5),
                           lower=round(lo,5),upper=round(hi,5),prompts=len(x),improved=int((diffs>0).sum())))
    save(dest/"c-paired.csv",changes)
def silicon():
    rows=[]
    for r in read(here.parent/"17/story-core.csv"):
        if r["verified"]=="1":
            rows.append(dict(task="head",method=r["method"],position=r["position"],instructions=r["instructions"],cycles=r["cycles"]))
    for r in read(here.parent/"20/first20-core-compare.csv"):
        if r["verified"]=="1":
            rows.append(dict(task="six",method=r["label"],position="1",instructions=r["instructions"],cycles=r["cycles"]))
    save(dest/"d-core.csv",rows)
if __name__=="__main__":
    start=time.perf_counter()
    dest.mkdir(exist_ok=True)
    distances()
    silicon()
    if "--core" not in sys.argv:summary()
    print("seconds",round(time.perf_counter()-start,2))

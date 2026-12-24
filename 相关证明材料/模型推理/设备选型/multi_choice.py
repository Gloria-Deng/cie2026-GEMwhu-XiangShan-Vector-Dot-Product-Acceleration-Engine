"""Choose per-model GGML projection methods on even prompts; report only the other prompts."""
from pathlib import Path
import csv,os,sys,time,statistics as st,subprocess as sp
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"23"))
from multi_select import read,save,select,shapes,candidates,costs,read_cost
root=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
work=root/"gemwhu-final27/transfer"
def labels(arch):
    if arch=="smol":return [r["name"] for r in read(here.parent/"17/general-inputs.csv")]
    return [r["request"] for r in read(work/(arch+"-test/matches.csv"))]
def fit(arch):
    label=labels(arch)
    order=list(dict.fromkeys(label))
    train=set(order[::2])
    calibrated=[i for i,n in enumerate(label) if n in train]
    indices={orig:new for new,orig in enumerate(calibrated)}
    fit_names=[label[i] for i in calibrated]
    profile=[]
    folder=work/(arch+"-per-row-full")
    held={}
    for level in range(4):
        rows=read(folder/("by%d.csv"%level))
        dev=[dict(r,position=indices[int(r["position"])]) for r in rows if int(r["position"]) in indices]
        profile+=candidates(arch,level,dev,fit_names)
        held[level]=[r for r in rows if int(r["position"]) not in indices]
    save(here/(arch+"-plans.csv"),profile)
    return profile,held,len(order)-len(train)

def evaluate(arch,execute):
    start=time.perf_counter()
    profile,held,count=fit(arch)
    shape=shapes[arch]
    full,basis,stored=costs(shape)
    sizes=sorted({r["extra_bytes"] for r in profile})
    picks=[(cap,goal,k,select(profile,k,cap,goal)) for goal in ("read","cpu")
           for cap in sizes for k in (1,5,20)]
    observed={}
    if execute:
        import resource
        folder=work/(arch+"-per-row-full")
        model=root/"gemwhu-final23/lean/broad.gguf" if arch=="smol" else work/(arch+".gguf")
        for level in sorted({r["level"] for _,_,_,r in picks if r["method"]=="switch"}):
            limits={k:r["limit"] for _,_,k,r in picks if r["method"]=="switch" and r["level"]==level}
            exe=work/(arch+"-row"+str(level))
            path=folder/("switch%d.csv"%level)
            with path.open("w") as out:
                sp.run([exe,model,"bench",folder/"queries.bin",*(str(limits.get(k,-1)) for k in (1,5,20))],
                    stdout=out,check=True)
            observed[level]={(r["position"],int(r["k"])):r for r in read(path)}
    results=[]
    for cap,goal,k,p in picks:
        level=p["level"]
        mode=p["method"]
        rows=[r for r in held[level] if int(r["k"])==k]
        volumes=[];ratios=[];scans=0
        for r in rows:
            if mode=="plain":
                used=full
                ratio=1.
            else:
                switched=mode=="switch" and float(r["tail_ratio"])>p["limit"]
                scans+=switched
                used=full+basis if switched else read_cost(shape,r)
                if mode=="switch" and execute:
                    actual=observed[level][r["position"],k]
                    if bool(int(actual["scanned"]))!=switched or any(actual[s]!=r[s] for s in ("first","last","next","gap","draw")):
                        raise ValueError(arch,k,r["position"])
                    r=actual
                ratio=float(r["index_us"])/(float(r["full_us"])+float(r["order_us"]))
            volumes.append(used);ratios.append(ratio)
        real=mode!="switch" or execute
        results.append(dict(arch=arch,target=goal,budget=cap,k=k,method=mode,level=level,extra_bytes=p["extra_bytes"],
            trained_pct=p["pct"],limit=p["limit"],documents=count,positions=len(rows),full_bytes=full,
            switched=scans,read_pct=round(100*st.mean(volumes)/full,5),over=sum(n>full for n in volumes),
            median_us_ratio=round(st.median(ratios),5) if real else "",measured=int(real)))
    save(here/(arch+"-holdout.csv"),results)
    for r in results:
        if r["budget"]==sizes[-1]:
            print(arch,r["target"],r["k"],r["method"],r["level"],r["read_pct"],r["median_us_ratio"],r["switched"])
    print("seconds",round(time.perf_counter()-start,3))
    if execute:print("child peak KiB",resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
if __name__=="__main__":
    evaluate(sys.argv[1],"--measure" in sys.argv)

"""Fit on alternating prompts and execute C++ fallback on withheld GGML queries."""
from pathlib import Path
import csv,os,sys,time,statistics as st,subprocess as sp,resource
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"23"))
from route_top import read,save,plan,FULL,BASIS,index_bytes
d=Path(os.getenv("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))/"gemwhu-final23"
folder=d/"lean"
table=read(here.parent/"17/general-inputs.csv")
names=list(dict.fromkeys(r["name"] for r in table))
queries=(d/"smol/general/queries.bin").read_bytes()
def select(model,label,part,limits=()):
    dest=folder/label
    dest.mkdir(exist_ok=True)
    path=dest/"queries.bin"
    path.write_bytes(b"".join(queries[i*612:(i+1)*612] for i in part))
    report=dest/"bench.csv"
    with report.open("w") as f:
        sp.run([folder/"smol-top",model,"bench",path,*map(str,limits)],stdout=f,check=True)
    result=read(report)
    if len(result)!=len(part)*3:raise ValueError(label)
    return result
def measure(name):
    t=time.perf_counter()
    model=folder/(name+".gguf")
    train,test=([i for i,r in enumerate(table) if names.index(r["name"])%2==n] for n in (0,1))
    fit=select(model,name+"-fit",train)
    options=plan(fit,[table[i]["name"] for i in train])
    save(Path(str(model)+".route.csv"),options)
    print(options,flush=True)
    base=select(model,name+"-test",test)
    limits=[p["limit"] for p in options]
    auto=select(model,name+"-auto",test,limits) if max(limits)>0 else base
    values=[]
    for j,(x,y) in enumerate(zip(base,auto)):
        p=options[j%3]
        if not all(x[k]==y[k] for k in ("position","k","first","last","next","gap","draw")):raise ValueError(j)
        if int(y["k"])!=p["k"] or int(y["position"])!=j//3:raise ValueError(y)
        fallback=int(y["scanned"])
        plain=p["method"]=="plain"
        expected=p["method"]=="switch" and float(x["tail_ratio"])>p["limit"]
        if bool(fallback)!=expected or (fallback and int(y["exact"])!=49152):raise ValueError(j)
        original=index_bytes(x)
        selected=FULL if plain else FULL+BASIS if fallback else index_bytes(y)
        if not (plain or fallback) and selected!=original:raise ValueError(j)
        idx=test[j//3]
        values.append(dict(position=idx,prompt=table[idx]["name"],k=p["k"],method=p["method"],
            tail_ratio=x["tail_ratio"],threshold=p["limit"],switched=fallback,first=x["first"],last=x["last"],
            sampled=x["draw"],indexed=original,selected=selected))
    save(here/f"ggml-{name}-decisions.csv",values)
    total=[]
    for p in options:
        applied=[v for v in values if v["k"]==p["k"]]
        pct=lambda k:round(100*st.mean(v[k] for v in applied)/FULL,4)
        fixed=pct("indexed") if p["index_pct"]<100 else 100.
        total.append(dict(calibration=name,**p,test_prompts=len({v["prompt"] for v in applied}),test_positions=len(applied),
           test_fallback=sum(v["switched"] for v in applied),test_index_pct=pct("indexed"),test_static_pct=fixed,
           test_auto_pct=pct("selected"),test_gain_pp=round(fixed-pct("selected"),4),
           test_over=sum(v["selected"]>FULL for v in applied),seconds=round(time.perf_counter()-t,3),
           peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss))
    print(total,flush=True)
    save(here/f"ggml-{name}-choices.csv",total)
if __name__=="__main__":
    for model in sys.argv[1:]:measure(model)

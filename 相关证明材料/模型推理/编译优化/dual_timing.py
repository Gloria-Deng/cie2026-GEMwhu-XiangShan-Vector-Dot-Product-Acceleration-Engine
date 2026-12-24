"""Paired complete decoding on a loaded model. Rotate mode order and exclude prefill."""
import time,sys,csv,resource
from statistics import mean,median
from dual_check import here,requests,Path,save

exe,model=[Path(v).resolve() for v in sys.argv[1:3]]
dest=Path(sys.argv[3]) if len(sys.argv)>3 else here
with (here/"dual-prompts.csv").open(encoding="utf8") as f:
    prompts=[p for p in csv.DictReader(f) if p["name"] in ("story11000","story11012","facts1","code0","chinese1","math2")]
modes=["plain","linear","dual"]
jobs=[("warm",m,8,"Once upon a time") for m in modes]
for j in range(6):
    for i,p in enumerate(prompts):
        k=(i+j)%3
        for mode in modes[k:]+modes[:k]:
            jobs.append((p["name"]+"."+str(j),mode,32,p["text"]))
start=time.monotonic()
raw=requests(exe,model,jobs,model.parent)
elapsed=time.monotonic()-start
rss=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
result=[]; summary=[]
for req in dict.fromkeys(r["request"] for r in raw if r["request"]!="warm"):
    name,j=req.split(".")
    seq={m:[r for r in raw if r["request"]==req and r["mode"]==m] for m in modes}
    if len({tuple((r["token"],r["score"]) for r in seq[m]) for m in modes})!=1:
        raise ValueError(req)
    row=dict(prompt=name,repeat=j,steps=len(seq["plain"]))
    for mode in modes:
        row[mode]=round(sum(float(r["decode_ms"]) for r in seq[mode]),4)
        if mode!="plain":
            row[mode+"_head"]=round(sum(float(r["head_ms"]) for r in seq[mode]),4)
    row["time_ratio"]=round(row["dual"]/row["plain"],6)
    row["head_ratio"]=round(row["dual_head"]/row["linear_head"],6)
    result.append(row)
for name in ["all"]+[p["name"] for p in prompts]:
    rows=[r for r in result if name=="all" or r["prompt"]==name]
    values={k:round(median(r[k] for r in rows),5) for k in ("plain","linear","dual","linear_head","dual_head","time_ratio","head_ratio")}
    summary.append(dict(prompt=name,samples=len(rows),steps=sum(r["steps"] for r in rows),
                        wins=sum(r["dual"]<r["plain"] for r in rows),**values,
                        seconds=round(elapsed,3) if name=="all" else "",peak_kib=rss if name=="all" else ""))
save(dest/"dual-times.csv",result)
save(dest/"dual-timing.csv",summary)
print(summary[0])

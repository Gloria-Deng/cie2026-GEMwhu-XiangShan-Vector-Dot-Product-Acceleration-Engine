"""Measure first-pass scheduling and retain the full vocabulary selection comparison separately."""
import csv
from pathlib import Path
here=Path(__file__).resolve().parent
def read(name):
    p=here/(name+".csv")
    if not p.is_file():return []
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(name,data):
    if not data:return
    with (here/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0]);w.writeheader();w.writerows(data)
def group():
    times={r["mode"]:r for prefix in ["issue","weave"] for r in read(prefix+"-core")}
    codes=[r for prefix in ["issue","weave"] for r in read(prefix+"-screen")]
    out=[]
    for r in codes:
        m=r["mode"]
        num=int(r["instructions"])
        ref=int(codes[0]["instructions"])
        cost=times.get(m)
        row=dict(scheme=m,rows=r["rows"],position=r["position"],response_bytes=r["checked"],instructions=num,
                 ins_pct=round((1-num/ref)*100,4),cycles="",per_row="",cycles_pct="",program="",seconds="",peak_kib="")
        if cost:
            if any(r[k]!=cost[k] for k in ("position","rows","checked")):raise ValueError(m)
            baseline=int(times["original"]["projection_cycles"])
            cycles=int(cost["projection_cycles"])
            row.update(cycles=cycles,per_row=cycles/int(r["rows"]),cycles_pct=round(100*(1-cycles/baseline),4),
                       program=cost["full_cycles"],seconds=cost["seconds"],peak_kib=cost["peak_kib"])
        out.append(row)
    return out
def selected():
    complete=read("late-rotate-all-per-position")
    full={int(r["position"]):r for r in complete}
    pilot={int(r["position"]):r for r in read("late-original-pilot-per-position")}
    old={int(r["position"]):r for r in read("rotate-rv-samples")}
    trials=[]
    for mode in ["merged2","lanes4","weave4","weave2","weave4b","weave4d"]:
        for line in read("issue-"+mode+"-select"):
            tag=line["example"].split("-")[-1]
            if tag=="tie":continue
            if tag in ("all","pilot"):
                if tag=="pilot" and len(pilot)!=int(line["count"]):continue
                ref=pilot if tag=="pilot" else full
                positions=read("late-"+line["example"]+"-per-position")
                for t in positions:
                    previous=ref[int(t["position"])]
                    if (t["token"],t["bits"])!=(previous["token"],previous["bits"]):raise ValueError((mode,t))
                deltas=[int(ref[int(t["position"])]["instructions"])-int(t["instructions"]) for t in positions]
                before=sum(int(ref[int(t["position"])]["instructions"]) for t in positions)
                if tag=="all" and len(positions)!=len(complete):raise ValueError(mode)
            else:
                before=int(old[int(line["position"])]["instructions"])
                deltas=[before-int(line["instructions"])]
            after=int(line["instructions"])
            trials.append(dict(mode=mode,sample=tag,position=line["position"],count=len(deltas),old=before,new=after,
                       pct=round(100*(1-after/before),5),minimum=min(deltas),maximum=max(deltas),
                       seconds=line["seconds"],ram=line["ram"],peak_kib=line["peak_kib"]))
    return trials
if __name__=="__main__":
    save("schedule-kernel",group())
    save("schedule-select",selected())

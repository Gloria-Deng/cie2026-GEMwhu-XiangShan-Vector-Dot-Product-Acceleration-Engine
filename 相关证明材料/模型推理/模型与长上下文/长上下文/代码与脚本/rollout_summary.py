"""Compare equal forced inputs, greedy prefix lengths, and recall against all-page INT8."""
import csv,math,statistics as st
from pathlib import Path
from collections import defaultdict
here=Path(__file__).resolve().parent
def read(name):return list(csv.DictReader((here/name).open()))
def save(name,rows):
    with (here/name).open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)
def prefix(a,b):
    return next((i for i,(x,y) in enumerate(zip(a,b,strict=True)) if x["generated"]!=y["generated"]),len(a))
trajectories=defaultdict(lambda:defaultdict(list))
for r in read("rollout.csv"):
    trajectories[int(r["length"]),r["doc"]][r["mode"]].append(r)
records=[]
for (n,doc),m in trajectories.items():
    gold=m["fp32"]
    q=m["int8"]
    for mode,rows in m.items():
        if list(map(lambda x:int(x["step"]),rows))!=list(range(32)):raise ValueError(doc)
        records.append(dict(length=n,doc=doc,mode=mode,nll=st.mean(float(r["nll"]) for r in rows),
            kl8=st.mean(float(r["kl_q"]) for r in rows),top_changed_8=sum(r["forced"]!=g["forced"] for r,g in zip(rows,q)),
            top_changed_fp=sum(r["forced"]!=g["forced"] for r,g in zip(rows,gold)),
            prefix_8=prefix(rows,q),prefix_fp=prefix(rows,gold),
            kv_B=st.mean(int(r["payload_B"]) for r in rows),index_B=st.mean(int(r["index_B"]) for r in rows),
            generated=" ".join(r["generated"] for r in rows)))
save("rollout-docs.csv",records)
summary=[]
for n in sorted({r["length"] for r in records}):
    modes=list(dict.fromkeys(r["mode"] for r in records))
    ref=next(x for x in records if x["length"]==n and x["mode"]=="int8")
    for mode in modes:
        rows=[r for r in records if (r["length"],r["mode"])==(n,mode)]
        avg=lambda k:st.mean(r[k] for r in rows)
        total=lambda k:sum(r[k] for r in rows)
        summary.append(dict(length=n,mode=mode,docs=len(rows),positions=32*len(rows),ppl=round(math.exp(avg("nll")),6),
            changed_fp=total("top_changed_fp"),changed_8=total("top_changed_8"),kl8=round(avg("kl8"),7),
            prefix_8=round(avg("prefix_8"),3),same_8=sum(r["prefix_8"]==32 for r in rows),
            prefix_fp=round(avg("prefix_fp"),3),same_fp=sum(r["prefix_fp"]==32 for r in rows),
            avg_KV_B=avg("kv_B"),avg_index_B=avg("index_B"),
            saved_vs_int8=round(100*(1-(avg("kv_B")+avg("index_B"))/ref["kv_B"]),4)))
save("rollout-summary.csv",summary)
if (here/"rollout-recall.csv").is_file():
    tests=read("rollout-recall.csv")
    reference={(r["doc"],r["placement"]):r for r in tests if r["mode"]=="int8"}
    results=[]
    for placement in ("start","middle","late","all"):
        for mode in modes:
            rows=[r for r in tests if r["mode"]==mode and placement in (r["placement"],"all")]
            if not rows:continue
            prev=[reference[(r["doc"],r["placement"])] for r in rows]
            results.append(dict(placement=placement,mode=mode,examples=len(rows),choices=sum(int(r["correct"]) for r in rows),
                greedy=sum(int(r["free_correct"]) for r in rows),lost=sum(r["correct"]<q["correct"] for r,q in zip(rows,prev)),
                gained=sum(r["correct"]>q["correct"] for r,q in zip(rows,prev)),kept=round(st.mean(int(r["kept"]) for r in rows),3)))
    save("rollout-memory.csv",results)

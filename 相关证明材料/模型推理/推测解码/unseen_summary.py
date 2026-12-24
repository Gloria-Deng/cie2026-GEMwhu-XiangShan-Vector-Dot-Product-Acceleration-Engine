"""Compare all three policies on the same completed documents and serial response."""
from pathlib import Path
from statistics import median
import csv
here=Path(__file__).resolve().parent
def read(name):
    with (here/(name+".csv")).open() as f:return list(csv.DictReader(f))
def write(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
raw=read("unseen-cost")
groups={key:[r for r in raw if r["mode"]==key] for key in ("softpairs","teacher","compact")}
docs=[r["document"] for r in groups["teacher"]]
full=len(docs)==len(read("unseen"))
results=[]
for (key,group),estimate in zip(groups.items(),read("teacher-unseen"),strict=True):
    if [r["document"] for r in group]!=docs:raise ValueError(key)
    def total(field):return sum(int(r[field]) for r in group)
    hits=total("accepted")
    errors=total("drafted")-hits
    if full and (hits,errors)!=(int(estimate["accepted"]),int(estimate["rejected"])):raise ValueError(key)
    item=dict(mode=key,documents=len(docs),outputs=total("outputs"),accepted=hits,rejected=errors,
              serial=total("serial"),actual=total("instructions"),saved=total("saved"),
              saved_pct=round(100*total("saved")/total("serial"),5),
              median_pct=round(median(100*int(r["saved"])/int(r["serial"]) for r in group),5),
              wins=sum(int(r["saved"])>0 for r in group),
              max_ram=max(int(r["ram"]) for r in group),max_stack=max(int(r["stack"]) for r in group),
              kv_bytes=total("kv_bytes"),seconds=round(sum(float(r["seconds"]) for r in group),3))
    results.append(item)
    print(key,len(docs),hits,errors,item["saved_pct"],item["wins"])
print("elapsed sum",round(sum(r["seconds"] for r in results)+sum(float(x["serial_seconds"]) for x in group),3))
if full:write("unseen-summary",results)

if full:
    import numpy as np
    ids=np.random.default_rng(20261212).integers(len(docs),size=(20000,len(docs)))
    serial=np.array([int(r["serial"]) for r in groups["teacher"]],dtype=np.int64)
    cost={name:np.array([int(r["instructions"]) for r in rows],dtype=np.int64) for name,rows in groups.items()}
    cost["serial"]=serial
    report=[]
    for ref,mode in [("serial","softpairs"),("serial","teacher"),("serial","compact"),("softpairs","teacher"),("compact","teacher")]:
        delta=cost[ref]-cost[mode]
        lo,hi=np.percentile(100*delta[ids].sum(axis=1)/serial[ids].sum(axis=1),[2.5,97.5])
        kept=100*(delta.sum()-delta)/(serial.sum()-serial)
        r=dict(reference=ref,mode=mode,lower_pct=round(float(lo),5),upper_pct=round(float(hi),5),
               gain_pct=round(float(100*delta.sum()/serial.sum()),5),faster=int((delta>0).sum()),
               fewer_rejections=sum(int(a["drafted"])-int(a["accepted"])>int(b["drafted"])-int(b["accepted"]) for a,b in zip(groups[ref],groups[mode])) if ref!="serial" else "",
               max_saving=int(delta.max()),max_penalty=int((-delta).max()),
               omit_one_low=round(float(kept.min()),5),omit_one_high=round(float(kept.max()),5))
        report.append(r)
    write("unseen-paired",report)

"""Separate selected calibration stories from the remaining held-out documents."""
from pathlib import Path
import csv
here=Path(__file__).resolve().parent
def read(name):
    with (here/name).open() as f:return list(csv.DictReader(f))
rows=read("softpairs-replay.csv")
index={r["document"]:r for r in rows}
calibration=["17120","14600","17960"]
a,b,c=(index[x] for x in calibration)
hit=-int(a["extra"])/int(a["accepted"])
miss=(int(b["extra"])+hit*int(b["accepted"]))/(int(b["drafted"])-int(b["accepted"]))
print("estimated savings on hit, cost on miss, break-even",hit,miss,miss/(hit+miss))
print("third case estimated and actual",miss-7*hit,c["extra"])
summary=[]
def report(name,data):
    def total(k):return sum(int(r[k]) for r in data)
    diff=total("extra")
    item=dict(group=name,documents=len(data),outputs=total("outputs"),drafted=total("drafted"),accepted=total("accepted"),
              wins=sum(int(r["extra"])<0 for r in data),serial=total("serial"),paired=total("instructions"),
              saved=-diff,percent=round(-100*diff/total("serial"),6),kv_bytes=total("kv_bytes"),
              peak_stack=max(int(r["stack"]) for r in data),sum_elapsed_seconds=round(sum(float(r["serial_seconds"])+float(r["seconds"]) for r in data),3))
    print(item)
    summary.append(item)
report("contrast",[index[x] for x in calibration])
if set(index)=={r["document"] for r in read("pair-stories.csv")}:
    report("remaining",[r for r in rows if r["document"] not in calibration])
    report("all",rows)
with (here/"softpairs-summary.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=summary[0])
    w.writeheader()
    w.writerows(summary)

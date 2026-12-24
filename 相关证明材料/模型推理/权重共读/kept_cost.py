"""Replay recorded decisions with the measured 2048-row projection costs at position 105."""
from collections import Counter,defaultdict
from pathlib import Path
import sys
ahead="--ahead" in sys.argv
prefix="ahead-" if ahead else ""
files=("hint6-core.csv","oddhint6-core.csv") if ahead else ("prefix-core.csv","odd-core.csv")
import csv
here=Path(__file__).resolve().parent
def read(path):
    with path.open(newline="") as f:return list(csv.DictReader(f))
def save(name,rows):
    with (here/(prefix+name)).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
batches=defaultdict(list)
for row in read(here.parent/"18/lanes.csv"):
    batches[row["policy"],row["case"],int(row["start"])].append(row)
cost={r["program"]:int(r["cycles"]) for file in files
      for r in read(here/file) if r["verified"]=="1"}
if "serial1" in cost:cost["shared1"]=cost["serial1"]
pairs=Counter((len(rows),sum(int(r["kept"]) for r in rows)) for rows in batches.values())
grid=[]
for n in range(1,5):
    for k in range(1,n+1):
        a=cost.get("serial"+str(k))
        b=cost.get("shared"+str(n))
        grid.append(dict(width=n,kept=k,observations=pairs[n,k],serial_kept=a,shared_all=b,
            saving_pct=round(100*(1-b/a),3) if a and b else None))
save("kept-cost.csv",grid)
for row in grid:print(*row.values())
if len(cost)==8:
    samples=[]
    for (policy,case,start),rows in batches.items():
        n=len(rows)
        k=sum(int(r["kept"]) for r in rows)
        samples.append(dict(policy=policy,case=case,start=start,width=n,kept=k,
            serial_kept=cost["serial"+str(k)],shared_all=cost["shared"+str(n)],
            shared_kept=cost["shared"+str(k)],serial_all=cost["serial"+str(n)]))
    save("kept-batches.csv",samples)
    stats=[]
    for policy in sorted(set(r["policy"] for r in samples)):
        for case in sorted(set(r["case"] for r in samples))+["all"]:
            selected=[r for r in samples if r["policy"]==policy and case in (r["case"],"all")]
            sums={key:sum(r[key] for r in selected) for key in list(samples[0])[3:]}
            stats.append(dict(policy=policy,case=case,batches=len(selected),**sums,
                cycles_per_kept=round(sums["shared_all"]/sums["kept"],2),
                saving_pct=round(100*(1-sums["shared_all"]/sums["serial_kept"]),3)))
            print(*stats[-1].values())
    save("kept-summary.csv",stats)

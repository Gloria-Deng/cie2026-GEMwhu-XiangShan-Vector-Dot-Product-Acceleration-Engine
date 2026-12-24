"""Compare full-vocabulary projection with actual useful outputs by policy and proposed width."""
import csv
from pathlib import Path
from collections import defaultdict,Counter
here=Path(__file__).resolve().parent
def read(file):
    with (here/file).open() as f:return list(csv.DictReader(f))
def key(r):return r["case"],r["policy"],r["start"]
rows=read("multi.csv")
lanes=read("../18/lanes.csv")
if Counter({key(r):int(r["width"]) for r in rows})!=Counter(map(key,lanes)):
    raise ValueError("Pending batches")
serial=defaultdict(list)
for r in read("committed.csv"):
    serial[key(r)].append(int(r["instructions"]))
groups=defaultdict(list)
for r in rows:
    k=key(r)
    n=int(r["width"])
    kept=int(r["kept"])
    if len(serial[k])!=kept: raise ValueError(k)
    for w in (0,n):
        groups[k[1],w].append((n,kept,int(r["instructions"]),sum(serial[k]),int(r["stack"])))
with (here/"reuse.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("policy width batches proposed committed shared single_committed shared_per_commit single_per_commit overhead_pct shared_wins peak_stack".split())
    for (policy,width),vals in sorted(groups.items()):
        n,c,b,s,_=map(sum,zip(*vals))
        line=[policy,width or "all",len(vals),n,c,b,s,round(b/c,1),round(s/c,1),round(100*(b/s-1),3),sum(x<y for _,_,x,y,_ in vals),max(i[-1] for i in vals)]
        print(*line)
        w.writerow(line)

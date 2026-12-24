"""Measure shared decoding after changing only the head. Draw independent stories, keeping each KV history intact."""
import csv,sys
from pathlib import Path
import numpy as np
here=Path(__file__).resolve().parent
def read(name):
    with (here/(name+".csv")).open() as f:return list(csv.DictReader(f))
ellipsoid="--ellipsoid17" in sys.argv
radial=read("unseen-radius")
new=read("unseen-ellipsoid") if ellipsoid else radial
old=[r for r in read("unseen-cost") if r["mode"]=="teacher"]
prompts=read("unseen")
for a,b,s in zip(new,old,prompts,strict=True):
    if s["document"]!=a["document"] or any(a[k]!=b[k] for k in ("document","drafted","accepted","outputs","first","final","kv_bytes")):
        raise ValueError(s["document"])
def values(rows,k):
    return np.array([int(r[k]) for r in rows],dtype=np.int64)
ids=np.random.default_rng(20261212).integers(len(new),size=(20000,len(new)))
data=[]
for name,a,b,col1,col2 in [("soft-pair",old,old,"serial","instructions"),
        ("ellipsoid-pair" if ellipsoid else "radius-pair",new,new,"serial","instructions"),("head-serial",old,new,"serial","serial"),
        ("head-pair",old,new,"instructions","instructions")]+([
        ("vs-radius-serial",radial,new,"serial","serial"),("vs-radius-pair",radial,new,"instructions","instructions")] if ellipsoid else []):
    cost=values(a,col1)
    actual=values(b,col2)
    gain=cost-actual
    lo,hi=np.percentile(100*gain[ids].sum(axis=1)/cost[ids].sum(axis=1),[2.5,97.5])
    minus=100*(gain.sum()-gain)/(cost.sum()-cost)
    row=dict(test=name,documents=len(new),outputs=sum(values(b,"outputs")),kv_bytes=sum(values(b,"kv_bytes")),
             accepted=sum(values(b,"accepted")),rejected=sum(values(b,"drafted")-values(b,"accepted")),
             earlier=cost.sum(),later=actual.sum(),saved=gain.sum(),faster=(gain>0).sum(),
             savings_pct=round(float(100*gain.sum()/cost.sum()),5),median_pct=round(float(np.median(100*gain/cost)),5),
             lower_pct=round(float(lo),5),upper_pct=round(float(hi),5),min_without_one=round(float(minus.min()),5),
             max_without_one=round(float(minus.max()),5),max_penalty=max(0,-gain.min()),max_gain=gain.max())
    print(name,*(row[k] for k in ("earlier","later","faster","savings_pct","lower_pct","upper_pct","max_penalty")))
    data.append(row)
with (here/("ellipsoid-summary.csv" if ellipsoid else "radial-summary.csv")).open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=data[0])
    w.writeheader()
    w.writerows(data)
print("RAM",max(values(new,"serial_ram")),max(values(new,"ram")),"stack",max(values(new,"stack")))
print("sum of individual seconds",sum(float(r[k]) for r in new for k in ("seconds","serial_seconds")))

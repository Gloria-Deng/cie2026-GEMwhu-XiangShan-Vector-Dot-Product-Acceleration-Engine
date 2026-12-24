"""Compare identical selected pages and scores in the three RVV schedules."""
from pathlib import Path
import csv
here=Path(__file__).resolve().parent
def read(flavor,suffix):
    with (here/("target-"+flavor+suffix+".csv")).open() as f:
        return {(x["mode"],int(x["length"])):x for x in csv.DictReader(f)}
out=[]
for part in ("","-partial"):
    shared,axis,tiled=[read(flavor,part) for flavor in ("shared","axis","value-tile")]
    for k,r in shared.items():
        batch=[d[k] for d in (shared,axis,tiled)]
        if any(float(x["max_error"]) or x["pages"]!=r["pages"] for x in batch):raise ValueError(k)
        old,first,second=[int(x["instructions"]) for x in batch]
        out.append(dict(mode=k[0],length=k[1],pages=r["pages"],shared=old,axis=first,tiled=second,
                        axis_saved_pct=round(100*(1-first/old),5),total_saved_pct=round(100*(1-second/old),5)))
with (here/"axis-summary.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=out[0])
    w.writeheader()
    w.writerows(out)
print(len(out),min(r["total_saved_pct"] for r in out),max(r["total_saved_pct"] for r in out))

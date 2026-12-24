"""Compare identical input requests. The previous automatic decoder proposed no extra tokens."""
import csv
from pathlib import Path
here=Path(__file__).resolve().parent
def read(f):
    with f.open() as fp:return next(csv.DictReader(fp))
def compare():
    out=[]
    for f in sorted((here/"live").glob("live-dot48-*-v8cache-default-serial.csv")):
        b=read(f)
        a=read(f.with_name(f.name.replace("dot48","outer4").replace("v8cache","v7cache").replace("serial","auto")))
        for k in ("head","context","cache","inputs","token_ids","cache_checked","proposed","widths"):
            if a[k]!=b[k]:raise ValueError(f,k)
        r={k:b[k] for k in ("head","context","cache","token_ids","cache_checked")}
        for k in ("first","continuation","instructions","ram","bytes"):
            u,v=int(a[k]),int(b[k])
            r["previous_"+k]=u;r["new_"+k]=v;r["less_"+k]=u-v
            if k not in ("ram","bytes"):r["saved_pct_"+k]=round(100*(1-v/u),5)
        r["peak_kib"]=b["peak_kib"]
        r["seconds"]=b["seconds"]
        out.append(r)
    with (here/"live-eight.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=out[0]);w.writeheader();w.writerows(out)
    for k in ("first","continuation","instructions"):
        a=[r["saved_pct_"+k] for r in out]
        print(k,len(a),min(a),max(a))
if __name__=="__main__":compare()

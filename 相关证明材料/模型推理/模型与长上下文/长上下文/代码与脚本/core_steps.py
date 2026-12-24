"""Compare equal page budgets in the same processor build."""
from pathlib import Path
import csv
here=Path(__file__).resolve().parent
def read(file):
    with (here/(file+".csv")).open() as f:return list(csv.DictReader(f))
def measurements(tag):
    out={}
    for r in read(tag+"-core"):
        if r["verified"]!="1":continue
        mode,n=r["program"].split("-")
        if mode not in ("all","rvv"):continue
        output=next(t for t in read(tag) if (t["mode"],t["length"])==(mode,n))
        if float(output["max_error"]) or output["instructions"]!=r["nemu"]:raise ValueError(tag,mode,n)
        out[mode,n,output["pages"]]=int(r["cycles"])
    return out
tables=[measurements("target"+s) for s in ("","-shared","-axis","-value-tile")]
rows=[]
for key in sorted(set.intersection(*(set(t) for t in tables))):
    mode,n,pages=key
    a,b,c,d=[t[key] for t in tables]
    rows.append(dict(mode=mode,length=n,pages=pages,original=a,shared=b,axis=c,tiled=d,
                     shared_saved=a-b,axis_saved=b-c,tiled_saved=c-d,
                     axis_share_pct=round(100*(b-c)/(b-d),4),overall_pct=round(100*(1-d/a),4)))
with (here/"core-steps.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)
print(len(rows))

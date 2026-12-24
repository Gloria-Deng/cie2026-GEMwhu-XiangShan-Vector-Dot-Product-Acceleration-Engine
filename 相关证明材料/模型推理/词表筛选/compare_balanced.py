"""Compare measured RV64 instruction counts for exactly the same positions."""
from pathlib import Path
from statistics import median,mean
import math,csv
here=Path(__file__).resolve().parent
def read(name):
    with (here/(name+".csv")).open() as f:
        return list(csv.DictReader(f))

def main():
    samples=read("late-all-per-position")
    ref=[(r["position"],r["token"],r["bits"]) for r in samples]
    late=[int(r["instructions"]) for r in samples]
    res=[]
    for r in read("balanced-all")+read("late-all"):
        name=r.get("layout","late")
        a=read(("balanced-"+name if name!="late" else name)+"-all-per-position")
        if [(v["position"],v["token"],v["bits"]) for v in a]!=ref:
            raise ValueError(name)
        work=[int(v["instructions"]) for v in a]
        if sum(work)!=int(r["instructions"]) or len(work)!=int(r["count"]):
            raise ValueError(name,"sum")
        res.append(dict(variant=name,count=len(work),instructions=sum(work),mean=round(mean(work),3),
            p50=median(work),p95=sorted(work)[math.ceil(.95*len(work))-1],max=max(work),
            worst=work.index(max(work)),late_faster=sum(i<j for i,j in zip(late,work)),
            gain_pct=round((1-sum(late)/sum(work))*100,4),
            memory=int(r["ram"]),stack=int(r["stack"]),seconds=r["seconds"]))
    with (here/"balanced-measured.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(res[0]));w.writeheader();w.writerows(res)
    for r in res: print(r["variant"],r["mean"],r["gain_pct"])
if __name__=="__main__":main()

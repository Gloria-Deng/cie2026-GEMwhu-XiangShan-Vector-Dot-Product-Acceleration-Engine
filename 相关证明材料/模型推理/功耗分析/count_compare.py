"""Check power totals and all observed ports against the streamed VCD result."""
import csv,re
from cpu_measure import here,save
folder=here/"control"
def load(method,i):
    s=(folder/f"{method}-ahead6-{i}.txt").read_text()
    pins=int(re.search(r"Annotated (\d+) pin activities",s)[1])
    missing=int(re.search(r"^unannotated\s+(\d+)",s,re.M)[1])
    rows=s[s.index("unit,phases,clocks"):].splitlines()[:2]
    sample=next(csv.DictReader(rows))
    values=[float(x) for x in re.search(r"^Total (.*)$",s,re.M)[1].split()[:4]]
    return pins,missing,sample,values
rows=[]
for index in range(2):
    p,m,a,v=load("active",index)
    n,o,b,s=load("count",index)
    if (p,m,a)!=(n,o,b) or o:raise ValueError(index)
    for key,x,y in zip(["internal","switch","leakage","total"],v,s):
        rows.append(dict(unit=index,annotated=p,phases=a["phases"],checked=a["checked"],kind=key,
            vcd_watts=x,saif_watts=y,difference_watts=round(y-x,14),
            difference_ppm=round((y/x-1)*1e6,6)))
save("control/count-comparison.csv",rows)
print("max absolute change",max(abs(z["difference_ppm"]) for z in rows),"ppm")

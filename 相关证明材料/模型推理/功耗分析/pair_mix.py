"""Project measured K-only energy to the committed lengths and rejections of each generation group."""
import csv
from pathlib import Path
here=Path(__file__).resolve().parent
def read(path):
    with path.open() as f:return list(csv.DictReader(f))
def key_mix():
    activity=read(here/"fixed-key-energy.csv")
    h={(r["circuit"],r["program"]):r for r in activity}
    def value(unit,layout,key="total_nj"):
        return float(h[unit,layout][key])/4
    result=[]
    for row in read(here.parent/"18/twin17-total.csv"):
        s,p,a,q=[int(row[k]) for k in ("single","pair","accepted","rejected")]
        emitted=int(row["generated"])-int(row["documents"])
        if s+p+a!=emitted or p-a!=q or int(row["four"])!=0:raise ValueError(row)
        for unit in ("pairedones","pairedgap"):
            u,v=value(unit,"dot48"),value(unit,"pair48x2")
            serial=emitted*u
            mixed=s*u+2*p*v
            old=emitted*value("widesplit","dot48")
            def charge(k):return s*value(unit,"dot48",k)+2*p*value(unit,"pair48x2",k)
            d=dict(corpus=row["corpus"],subset=row["subset"],circuit=unit,committed=emitted,
                   single=s,pairs=p,accepted=a,rejected=q,extra=q,
                   single_nj=round(u,6),two_nj=round(v*2,6),break_even_pct=round(100*(2*v/u-1),5),
                   old_nj=round(old,5),serial_nj=round(serial,5),mixed_nj=round(mixed,5),
                   mixed_dynamic_nj=round(charge("dynamic_nj"),5),mixed_leak_nj=round(charge("leakage_nj"),5),
                   saved_pct=round(100*(1-mixed/serial),5),vs_old_pct=round(100*(1-mixed/old),5))
            if row["subset"]=="all" or row["corpus"]=="all":
                print(row["corpus"],row["subset"],unit,d["break_even_pct"],d["saved_pct"],d["vs_old_pct"])
            result.append(d)
    with (here/"key-mix.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=result[0]);w.writeheader();w.writerows(result)
if __name__=="__main__":key_mix()

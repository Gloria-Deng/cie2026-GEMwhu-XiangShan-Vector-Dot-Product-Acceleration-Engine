"""Use the final physical netlist for all three layouts, matching real position-specific row counts."""
from pathlib import Path
import re,csv
here=Path(__file__).resolve().parent
folder=here/"control"
def calculate(r,body,name):
    if not re.search(r"^unannotated\s+0$",body,re.M):raise ValueError(name)
    pins=int(re.search(r"Annotated (\d+) pin activities",body)[1])
    parts=list(map(float,re.search(r"^Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)",body,re.M).groups()))
    groups,blocks,calls,check,weight,activation,output=map(int,re.search(r"^full,(.+)$",body,re.M)[1].split(","))
    count=int(r["rows"])
    if (groups,blocks,calls,check)!=(count//4,count//4*9,count*18,count*72):raise ValueError(name)
    info=re.search(r"^sta (\S+) (\d+)",body,re.M)
    sim=re.search(r"^sim (\S+) (\d+)",body,re.M)
    ns=(calls*2+1.5)*10
    watts=sum(parts[:3])
    return dict(position=r["position"],layout=r["kind"],token=r["token"],bits=r["bits"],rows=count,calls=calls,
        checked=check,pins=pins,weight_edges=weight,activation_edges=activation,output_edges=output,
        internal_mw=parts[0]*1000,switch_mw=parts[1]*1000,leak_mw=parts[2]*1000,average_mw=round(watts*1000,8),
        interval_ns=ns,energy_nj=round(watts*ns,6),sta_s=info[1],sta_KiB=info[2],sim_s=sim[1],sim_KiB=sim[2],file=name)
data=[]
for r in csv.DictReader((here.parent/"17/head17.csv").open()):
    path=folder/("stream-old-"+r["position"]+"-1"+("" if r["kind"]=="dense" else "-"+r["kind"])+".txt")
    if path.exists():
        text=path.read_text()
        if "elapsed " in text:data.append(calculate(r,text,path.name))
for row in data:
    base=next((r for r in data if r["position"]==row["position"] and r["layout"]=="dense"),None)
    row["saved_pct"]=round(100*(1-row["energy_nj"]/base["energy_nj"]),5) if base else ""
    print(row["position"],row["layout"],row["average_mw"],row["energy_nj"],row["saved_pct"])
with (folder/"order-energy.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(data[0]))
    w.writeheader()
    w.writerows(data)

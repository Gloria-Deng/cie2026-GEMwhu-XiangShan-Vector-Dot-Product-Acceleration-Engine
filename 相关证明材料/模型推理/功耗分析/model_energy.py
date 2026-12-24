"""Switched-capacitance estimate for the complete recorded sequence of four-row operations."""
import csv,re
from pathlib import Path
here=Path(__file__).resolve().parent
folder=here/"control"
rows=[]
for ref in csv.DictReader((here/"ordered-model.csv").open()):
    tag=ref["layout"]
    file=folder/("model-"+tag+".txt")
    if not file.exists():continue
    content=file.read_text()
    if not re.search(r"^elapsed ",content,re.M):continue
    def get(pattern):
        m=re.search("^"+pattern,content,re.M)
        if not m:raise ValueError(file,pattern)
        return m.groups()
    get(r"unannotated\s+(0)$")
    (pins,)=get(r"Annotated (\d+) pin activities")
    internal,switched,leak,total=map(float,get(r"Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)"))
    count,checked,ticks,weight,act,prev,result=map(int,get(r"(\d+),(\d+),(\d+),(\d+),(\d+),(\d+),(\d+)$"))
    if count!=int(ref["issues"]) or checked!=4*count or ticks!=4*count+4:raise ValueError(file,count,checked,ticks)
    ns=(ticks-1)*5
    sta_s,sta_kib=get(r"sta (\S+) (\d+)")
    sim_s,sim_kib=get(r"sim (\S+) (\d+)")
    watts=internal+switched+leak
    rows.append(dict(layout=tag,token=ref["token"],issues=count,checked=checked,pins=pins,
        weight_edges=weight,act_edges=act,previous_edges=prev,result_edges=result,
        internal_mw=round(internal*1000,8),switch_mw=round(switched*1000,8),leak_mw=round(leak*1000,8),
        average_mw=round(watts*1000,8),interval_ns=ns,energy_nj=round(ns*watts,6),
        pj_per_issue=round(ns*watts*1000/count,5),sta_s=sta_s,sta_KiB=sta_kib,sim_s=sim_s,sim_KiB=sim_kib,file=file.name))
if rows:
    dense=next((x for x in rows if x["layout"]=="dense"),None)
    for r in rows:
        r["saved_pct"]=round(100*(1-r["energy_nj"]/dense["energy_nj"]),5) if dense else ""
        print(r["layout"],r["issues"],r["average_mw"],r["energy_nj"],r["saved_pct"])
    with (folder/"model-energy.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)

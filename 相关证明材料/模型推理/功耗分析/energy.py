"""Compute DotControl gated-netlist energy over the recorded VCD interval at constant voltage."""
from pathlib import Path
import csv,re,sys
base=Path(__file__).resolve().parent/"control"
stride=int(sys.argv[1])
position=int(sys.argv[2]) if len(sys.argv)>2 else 124
rows=[]
for version in ("old","direct"):
    path=base/f"stream-{version}-{position}-{stride}.txt"
    raw=path.read_text()
    sample=re.search(r"^full,(\d+),(\d+),(\d+),(\d+),(\d+),(\d+),(\d+)",raw,re.M)
    groups,blocks,ops,words,w,x,y=map(int,sample.groups())
    if groups*stride!=8000 or ops!=72*groups:raise ValueError(sample[0])
    pins=int(re.search(r"Annotated (\d+) pin activities",raw)[1])
    missing=int(re.search(r"^unannotated\s+(\d+)",raw,re.M)[1])
    power=tuple(map(float,re.search(r"^Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)",raw,re.M).groups()))
    internal,switch,leak,total=power
    if abs(sum(power[:3])-total)>1e-9 or missing:raise ValueError(path)
    if version=="old":pattern=sample[0]
    elif pattern!=sample[0]:raise ValueError(path)
    for mhz in (100,200,300):
        ns=(2+2*ops-0.5)*1000/mhz
        scale=mhz/100
        mw=1000*((internal+switch)*scale+leak)
        pj=mw*ns
        row=dict(version=version,position=position,stride=stride,groups=groups,rows=groups*4,
                 issues=ops,annotated=pins,missing=missing,mhz=mhz,source="OpenSTA" if mhz==100 else "fixed_voltage",
                 internal_mw=round(internal*1000*scale,8),switching_mw=round(switch*1000*scale,8),
                 leakage_mw=round(leak*1000,8),total_mw=round(mw,8),duration_us=round(ns/1000,6),
                 energy_nj=round(pj/1000,6),pj_per_issue=round(pj/ops,5),edp_nj_us=round(pj*ns/1e6,5))
        rows.append(row)
        print(version,mhz,row["energy_nj"],row["pj_per_issue"])
with (base/f"energy-{position}-{stride}.csv").open("w",newline="") as f:
    writer=csv.DictWriter(f,fieldnames=rows[0])
    writer.writeheader()
    writer.writerows(rows)

"""Use the same voltage, 100 MHz and two issue cycles to compare physical dot arithmetic."""
from pathlib import Path
import re,csv
folder=Path(__file__).resolve().parent/"control"
def report(name,operation,count):
    raw=(folder/name).read_text()
    if not re.search(r"^unannotated\s+0$",raw,re.M):raise ValueError(name)
    pins=int(re.search(r"Annotated (\d+) pin activities",raw)[1])
    internal,switch,leak,total=map(float,re.search(r"^Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)",raw,re.M).groups())
    if operation=="exact":
        if "exact groups=10 issues=720 ticks=2884" not in raw:raise ValueError(name)
    elif not re.search(rf"^{operation},8000,72000,576000,2304000,",raw,re.M):raise ValueError(name)
    total=internal+switch+leak
    ns=(2*count+1.5)*10
    return dict(source=name,activity=operation,pins=pins,issues=count,mw=total*1000,ns=ns,nj=round(total*ns,6))
exact=report("exact-124.txt","exact",720)
print(exact)
rows=[]
for hardware,operation in [("old","full"),("direct","full"),("direct","nibble"),("direct","paired")]:
    name="stream-"+hardware+"-124-1"+("-"+operation if operation!="full" else "")+".txt"
    r=report(name,operation,576000)
    r["restore_nj"]=exact["nj"] if operation!="full" else 0
    r["total_nj"]=round(r["nj"]+r["restore_nj"],6)
    if hardware=="old":base=r["nj"]
    if hardware=="direct" and operation=="full":direct=r["nj"]
    rows.append(r)
for row in rows:
    row.update(vs_old_pct=round(100*(row["total_nj"]/base-1),5),vs_direct_pct=round(100*(row["total_nj"]/direct-1),5))
    print(row)
with (folder/"screen-energy.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)

"""Compare the same simulated design and RVV attention region by FST declaration scope."""
import csv,sys
from pathlib import Path
here=Path(__file__).resolve().parent
def read(name):
    with (here/(name+".csv")).open() as f:return list(csv.DictReader(f))
def trace(kind):
    stats=read("activity-"+kind)[0]
    table={r["scope"]:r for r in read("scope-"+kind)}
    for a,b in [("signals","seen"),("events","events"),("flips","bit_flips")]:
        if sum(int(r[a]) for r in table.values())!=int(stats[b]):raise ValueError(kind,a)
    table["total"]=dict(flips=stats["bit_flips"],events=stats["events"],signals=stats["seen"])
    return stats,table
left_name,right_name=("shared","value-tile") if "--tile" in sys.argv else ("original","shared")
before,a=trace(left_name)
after,b=trace(right_name)
for key in ("start","clock_edges","handles","vars","bits"):
    if before[key]!=after[key]:raise ValueError(key)
ca,cb=int(before["cycles"]),int(after["cycles"])
rows=[]
for key,left in a.items():
    right=b[key]
    if left["signals"]!=right["signals"]:raise ValueError(key)
    x,y=int(left["flips"]),int(right["flips"])
    duration=x*(ca-cb)/ca
    row=dict(scope=key,signals=left["signals"],original=x,shared=y,
        original_per_cycle=round(x/ca,3),shared_per_cycle=round(y/cb,3),
        saving_pct=round(100*(1-y/x),3) if x else "",
        per_cycle_saving_pct=round(100*(1-y*ca/(x*cb)),3) if x else "",
        fewer_cycles_effect=round(duration),rate_effect=x-y-round(duration))
    if "--tile" in sys.argv:
        row={k.replace("shared","tiled").replace("original","shared"):v for k,v in row.items()}
    rows.append(row)
    print(*row.values())
with (here/("scope-tile.csv" if "--tile" in sys.argv else "scope-comparison.csv")).open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)

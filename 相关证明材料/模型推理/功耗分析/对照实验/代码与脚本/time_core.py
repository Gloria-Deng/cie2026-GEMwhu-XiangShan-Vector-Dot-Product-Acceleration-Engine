from pathlib import Path
import sys, re, csv
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"head"))
import live224_core as core
name=sys.argv[1]
out=here/"out"/name
with (here/"results.csv").open() as f:
    row,=[r for r in csv.DictReader(f) if r["method"]+"-"+r["case"]==name]
img=here/(name+".bin")
cycles=core.simulate(img,row["pc"],int(row["nemu"]),out/"core.txt")
print(name,cycles,flush=True)

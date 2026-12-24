"""Separate prompt processing and later decode by the actual number of active requests."""
from pathlib import Path
import csv
here=Path(__file__).resolve().parent
def read(name):
    with (here/name).open() as f:return list(csv.DictReader(f))
steps={}
out=[]
for version in ("start","fused","combined","joint","tile","soft","dict17","radius17","ellipsoid"):
    suffix="" if version=="start" else "-"+version
    totals=read("clients"+suffix+".csv")
    rows=read("client-steps"+suffix+".csv")
    for r in totals:
        last=0
        for s in rows:
            if s["limit"]!=r["limit"]:continue
            step=int(s["step"])
            n=int(s["live"])
            now=int(s["total_to_step"])
            if step in steps and steps[step]!=(n,s["tokens"]):raise ValueError(step)
            steps[step]=n,s["tokens"]
            out.append(dict(version=version,limit=r["limit"],step=step,active=n,ids=s["tokens"],
                     all_instructions=now-last,projection=int(s["head"]),other=now-last-int(s["head"])))
            last=now
        if int(r["first_batch"])!=out[-16]["all_instructions"]:raise ValueError(r)
        print(version,r["limit"],r["first_batch"],last-int(r["first_batch"]),int(r["instructions"])-last)
with (here/"client-phases.csv").open("w",newline="") as f:
    writer=csv.DictWriter(f,fieldnames=out[0])
    writer.writeheader()
    writer.writerows(out)

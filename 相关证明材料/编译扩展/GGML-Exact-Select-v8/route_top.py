"""Fit per-K projection choices on representative prompts and run them within an index data budget."""
from pathlib import Path
import argparse,csv,io,subprocess as sp,sys,tempfile,statistics,math
from collections import defaultdict
FULL=49152*612
BASIS=576*612
INDEX=27287888-16+12288*20
def read(p):
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(p,rows):
    with p.open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
def index_bytes(row):
    return BASIS+49152*268+140*(int(row["second"])+int(row["third"]))+612*int(row["exact"])
def limit_for(rows,full=FULL,basis=BASIS):
    ordered=sorted(rows)
    extra=0
    best=(0,0.)
    for i,(x,used) in enumerate(ordered[:-1]):
        extra+=used-basis-full
        if x<ordered[i+1][0] and extra<best[0]:
            best=extra,(x+ordered[i+1][0])/2
    return best[1]
def plan(rows,labels,full=FULL,basis=BASIS,index=INDEX,measure=index_bytes):
    plans=[]
    for k in (1,5,20):
        by=defaultdict(list)
        for r in rows:
            if int(r["k"])==k:
                by[labels[int(r["position"])]].append((float(r["tail_ratio"]),measure(r)))
        points=[x for part in by.values() for x in part]
        if len(points)!=len(labels):raise ValueError("expected one result per position")
        used=statistics.mean(y for x,y in points)
        mode="dual" if used<full else "plain"
        differences=[]
        if len(by)>1:
            for name,held in by.items():
                others=[x for key,part in by.items() if key!=name for x in part]
                t=limit_for(others,full,basis)
                fixed=statistics.mean(y for x,y in others)<full
                differences.append(statistics.mean((y if fixed else full)-(y if x<=t else full+basis) for x,y in held))
        gain=statistics.mean(differences) if differences else 0.
        se=statistics.stdev(differences)/math.sqrt(len(differences)) if differences else 0.
        limit=limit_for(points,full,basis)
        if gain>se and limit>0:mode="switch"
        plans.append(dict(k=k,examples=len(by),positions=len(points),method=mode,
            limit=limit if mode=="switch" else -1.,extra_bytes=0 if mode=="plain" else index,
            index_pct=round(100*used/full,4),cv_gain_pp=round(100*gain/full,4),cv_se_pp=round(100*se/full,4)))
    return plans

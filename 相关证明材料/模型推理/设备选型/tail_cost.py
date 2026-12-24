"""Predict the extra cost of an incomplete group using only the five deployment inputs."""
import sys
kind=next((m for m in ("ellipsoid","radius17","dict17","soft") if "--"+m in sys.argv),"tile")
prefix=kind+"-" if kind!="tile" else ""
from forecast import generate,nnls,estimate,write
from inventory import here,read
import numpy as np
models=list(generate())
peers=[r for r in models if r["kind"]==kind]
def features(n):
    return [1,n,n*(n+1)//2,n%4]
x=[features(int(r["prompt"])) for r in peers]
y=[int(r["first"]) for r in peers]
a=nnls(x,y)[0]
print("coefficients",a)
pred=[]
for n in (3,32,33,34,35,36,63,64,65):
    first,total=estimate(peers,n,6,"triangle")
    tail=round(features(n)@a)
    pred.append(dict(prompt=n,groups=n//4,remaining=n%4,triangle_first=first,triangle_total=total,
                     tail_first=tail,tail_total=total+tail-first))
    print(n,first,tail)
write(prefix+"tail-predicted.csv",pred)

long=[]
for r in read(here/"long-first.csv"):
    if r["kind"]!=kind:continue
    f,t=estimate(peers,64,64,"triangle")
    adjusted=round(features(64)@a)
    for metric,v,delta,observed in [("first",f,adjusted-f,int(r["first"])),("after",t-f,0,int(r["after"])),("total",t,adjusted-f,int(r["first"])+int(r["after"]))]:
        long.append(dict(case=r["case"],metric=metric,triangle=v,tail=v+delta,actual=observed,
            triangle_pct=round(100*(v/observed-1),6),tail_pct=round(100*((v+delta)/observed-1),6)))
write(prefix+"tail-docs.csv",long)

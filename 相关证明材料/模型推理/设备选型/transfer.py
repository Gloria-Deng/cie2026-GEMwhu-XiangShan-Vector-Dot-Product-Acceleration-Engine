"""Predict tiled combinations from single changes, then measure selection cost at each memory limit."""
from forecast import estimate,generate,write
from inventory import read,here
import sys
def predict(n,length):
    rows=list(generate())
    v={}
    for kind in ("allstripe","short","combined","half","slim","tile"):
        v[kind]=estimate([r for r in rows if r["kind"]==kind],n,length,"tail" if kind=="tile" else "triangle")
    for kind in ("half","slim"):
        v["tile"+kind]=tuple(a+b-c for a,b,c in zip(v["tile"],v[kind],v["combined"]))
    return v

if __name__=="__main__":
    plan=[]
    for n in (3,33,64):
        for k,(first,total) in predict(n,6).items():
            plan.append(dict(prompt=n,kind=k,first=first,total=total))
    write("transfer-plan.csv",plan)
    if "--compare" in sys.argv:
        actual={(int(r["prompt"]),r["kind"]):r for r in read(here/"transfer-actual.csv")}
        choices=[]
        for n in (3,33,64):
            options=[r for r in plan if r["prompt"]==n]
            def value(r,key):return int(actual[n,r["kind"]][key])
            for cap in sorted({value(r,"ram") for r in options}):
                fits=[r for r in options if value(r,"ram")<=cap]
                for key in ("first","total"):
                    choice=min(fits,key=lambda r:(r[key],value(r,"ram")))
                    best=min(fits,key=lambda r:(value(r,key),value(r,"ram")))
                    cost=value(choice,key)
                    optimum=value(best,key)
                    choices.append(dict(prompt=n,limit=cap,metric=key,pick=choice["kind"],predicted=choice[key],
                        measured=cost,best=best["kind"],minimum=optimum,extra=cost-optimum,extra_pct=round(100*(cost/optimum-1),6)))
        write("transfer-choice.csv",choices)
        for key in ("first","total"):
            sample=[x for x in choices if x["metric"]==key]
            print(key,len(sample),sum(x["extra"]==0 for x in sample),max(x["extra_pct"] for x in sample))

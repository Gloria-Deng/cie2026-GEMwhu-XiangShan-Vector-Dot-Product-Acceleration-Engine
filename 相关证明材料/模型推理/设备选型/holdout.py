"""Hold out every implementation of a prompt together. Only the binary size and request are known."""
from planner import generate,rank
from inventory import here
from statistics import mean,median
import csv

def predict(training,row,metric,method):
    n=int(row["prompt"])
    length=int(row["request"])
    peers=[x for x in training if x["kind"]==row["kind"]]
    nearest=min(peers,key=lambda x:abs(n-int(x["prompt"])))
    if method=="nearest": return int(nearest[metric])
    def line(points):
        x,y=zip(*points)
        mx,my=mean(x),mean(y)
        slope=sum((a-mx)*(b-my) for a,b in points)/sum((a-mx)**2 for a in x)
        return my+slope*(n-mx)
    if method=="split":
        first=median(int(x["first"])/int(x["prompt"]) for x in peers)*n
    else:
        first=line([(int(x["prompt"]),int(x["first"])) for x in peers])
    if metric=="first":return round(first)
    decode=median((int(x["total"])-int(x["first"]))/(int(x["outputs"])-1) for x in peers)
    return round(first+decode*(length-1))

def evaluate(rows):
    for case in sorted({r["case"] for r in rows}):
        training=[r for r in rows if r["case"]!=case]
        test=[r for r in rows if r["case"]==case]
        budgets={r["kind"]:int(r["ram"]) for r in test}
        for metric in ("total","first"):
            for isa,level in [("competition","full"),("competition","allstripe"),("competition","short"),("competition","tiny"),("competition","x16"),
                          ("competition","compact-spec"),("competition","dict17slim"),("competition","dict17half"),("competition","radius17"),("dot16","full"),("competition","unlimited")]:
                cap=budgets.get(level,22000000)
                feasible,_=rank(test,isa,cap,17000000,.025,1,metric)
                best=feasible[0]
                for method in ("nearest","split","affine"):
                    costs={r["kind"]:predict(training,r,metric,method) for r in feasible}
                    chosen=min(feasible,key=lambda r:(costs[r["kind"]],int(r["ram"])))
                    surplus=int(chosen[metric])-int(best[metric])
                    yield dict(case=case,objective=metric,isa=isa,budget=level,ram=cap,method=method,
                        choice=chosen["kind"],best=best["kind"],predicted=costs[chosen["kind"]],
                        actual=chosen[metric],minimum=best[metric],extra=surplus,
                        percent=round(100*surplus/int(best[metric]),5))
if __name__=="__main__":
    programs=list(generate())
    assert all("first" in x for x in programs)
    data=list(evaluate(programs))
    with (here/"holdout.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(data[0]))
        w.writeheader()
        w.writerows(data)
    for objective in ("first","total"):
        for method in ("nearest","split","affine"):
            group=[x for x in data if x["method"]==method and x["objective"]==objective]
            print(objective,method,sum(r["extra"]==0 for r in group),len(group),
                round(mean(r["extra"] for r in group)),round(mean(r["percent"] for r in group),4),max(r["percent"] for r in group))
            for x in group:
                if x["extra"]: print(x["case"],x["budget"],x["choice"],x["best"],x["percent"])

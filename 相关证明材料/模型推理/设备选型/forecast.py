"""Compare prompt cost models with identical training data and estimate six-token requests."""
from planner import generate
from inventory import here,write
from holdout import predict
from scipy.optimize import nnls
from statistics import mean,median
import csv
def features(n,batches=False,tail=False):
    return [1,n,n*(n+1)//2]+([(n+3)//4] if batches else [])+([n%4] if tail else [])
def estimate(peers,n,length,method):
    def size(r):return int(r["prompt"])
    x=[features(size(r),method=="batch",method=="tail") for r in peers]
    y=[int(r["first"]) for r in peers]
    coefficients=nnls(x,y)[0]
    first=round(features(n,method=="batch",method=="tail")@coefficients)
    d=[]
    for r in peers:
        m=int(r["outputs"])-1
        d.append([1,size(r)+(m+1)/2])
    per_token=[(int(r["total"])-int(r["first"]))/(int(r["outputs"])-1) for r in peers]
    a,b=nnls(d,per_token)[0]
    return first,round(first+(length-1)*(a+b*(n+length/2)))
if __name__=="__main__":
    rows=list(generate())
    comparisons=[]
    future=[]
    for kind in sorted({r["kind"] for r in rows}):
        group=[r for r in rows if r["kind"]==kind]
        for r in group:
            n,length=int(r["prompt"]),int(r["request"])
            peers=[t for t in group if t!=r]
            for method in ("nearest","split","affine","triangle","batch"):
                costs=estimate(peers,n,length,method) if method in ("triangle","batch") else [predict(peers,r,key,method) for key in ("first","total")]
                for key,value in zip(("first","total"),costs):
                    actual=int(r[key])
                    comparisons.append(dict(case=r["case"],kind=kind,method=method,metric=key,estimated=value,actual=actual,absolute_pct=round(100*abs(value/actual-1),5)))
        if kind in ("allstripe","short"):
            for n in (3,33,64):
                for method in ("triangle","batch"):
                    first,total=estimate(group,n,6,method)
                    future.append(dict(prompt=n,kind=kind,method=method,request=6,first=first,total=total))
    write("forecast-errors.csv",comparisons)
    write("forecast.csv",future)
    for kinds in ({"allstripe","short"},set(x["kind"] for x in rows)):
        for key in ("first","total"):
            for method in ("nearest","split","affine","triangle","batch"):
                subset=[r for r in comparisons if r["metric"]==key and r["method"]==method and r["kind"] in kinds]
                err=[r["absolute_pct"] for r in subset]
                print(len(err),key,method,*[round(fn(err),3) for fn in (median,mean,max)],sum(r["estimated"]<0 for r in subset))

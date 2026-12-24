"""Leave out each measured M and estimate from other batches of the same N,K."""
from inventory import here,read,write
from statistics import mean
from statistics import median
from collections import defaultdict
import argparse
src=here/"q8-measurements.csv"
table=defaultdict(dict)
for x in read(src):
    table[x["workload"],int(x["M"])][x["method"]]=x

def costs(rows,calls,layout,isa):
    choices={}
    for name,r in rows.items():
        if isa=="rvv" and "rvv" not in name: continue
        if isa=="dot16" and "outer4" in name: continue
        if name.endswith("_ready") and layout!="ready": continue
        if name.endswith("_first") and layout!="pack": continue
        repeated=rows[name.replace("_first","_ready")]
        choices[name]=int(r["first_total"])+sum(int(repeated[k]) for k in ("second","third")[:calls-1])
    return choices

def predict(work,m,calls,layout,isa,mode):
    batches=sorted(n for w,n in table if w==work and n!=m)
    a=min(batches,key=lambda n:abs(n-m))
    before=[n for n in batches if n<m]
    after=[n for n in batches if n>m]
    if mode=="transfer":
        for anchor in sorted(batches,key=lambda n:abs(n-m)):
            peers=[w for w,n in table if n==m and (w,anchor) in table and w!=work]
            if not peers: continue
            values=costs(table[work,anchor],calls,layout,isa)
            pairs=[(costs(table[w,m],calls,layout,isa),costs(table[w,anchor],calls,layout,isa)) for w in peers]
            return {k:v*median(y[k]/x[k] for y,x in pairs) for k,v in values.items()}
    if mode=="structured" and (not before or not after):
        data=table[work,a]
        values=costs(data,calls,layout,isa)
        for k,v in values.items():
            pack=int(data[k]["pack"])
            width=4 if k.startswith("outer4") else 1
            values[k]=pack+(v-pack)*((m+width-1)//width)/((a+width-1)//width)
        return values
    if mode!="nearest" and before and after:
        a,b=max(before),min(after)
        x,y=[costs(table[work,n],calls,layout,isa) for n in (a,b)]
        return {k:v+(y[k]-v)*(m-a)/(b-a) for k,v in x.items()}
    return costs(table[work,a],calls,layout,isa)

def evaluate(holdout=False):
    rows=[]
    for (w,m),data in table.items():
        for calls in ((2,) if holdout else (1,3)):
            for layout in ("pack","ready"):
                actual=costs(data,calls,layout,"all")
                best=min(actual,key=actual.get)
                row=dict(workload=w,M=m,calls=calls,layout=layout,best=best,cycles=actual[best])
                for label in ("nearest","linear","structured","transfer"):
                    est=predict(w,m,calls,layout,"all",label)
                    chosen=min(est,key=est.get)
                    extra=actual[chosen]-actual[best]
                    row.update({label:chosen,label+"_extra":extra,label+"_pct":round(100*extra/actual[best],4)})
                rows.append(row)
    write("projection_two.csv" if holdout else "projection_holdout.csv",rows)
    for k in ("nearest","linear","structured","transfer"):
        worst=max(rows,key=lambda x:x[k+"_pct"])
        print(k,len(rows),sum(r[k+"_extra"]==0 for r in rows),round(mean(r[k+"_extra"] for r in rows),1),
              round(mean(r[k+"_pct"] for r in rows),3),worst)
    print("largest reduction",max(rows,key=lambda r:r["nearest_extra"]-r["linear_extra"]))

if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("--workload",choices=sorted({w for w,n in table}),default="qkv")
    p.add_argument("--batch",type=int,default=5)
    p.add_argument("--calls",type=int,choices=(1,2,3),default=1)
    p.add_argument("--layout",choices=("raw","pack","ready"),default="pack")
    p.add_argument("--isa",choices=("all","rvv","dot16"),default="all")
    p.add_argument("--evaluate",action="store_true")
    a=p.parse_args()
    if a.evaluate:
        evaluate()
        evaluate(True)
    key=(a.workload,a.batch)
    if key in table:
        result=costs(table[key],a.calls,a.layout,a.isa)
        print("recorded first + subsequent calls from ready layout")
    else:
        result=predict(*key,a.calls,a.layout,a.isa,"transfer")
        print("estimate only, cross-shape ratio or neighboring batches")
    print(sorted(result.items(),key=lambda x:x[1]))

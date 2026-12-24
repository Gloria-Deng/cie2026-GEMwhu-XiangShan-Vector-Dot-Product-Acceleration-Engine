"""Paired article-level comparisons of matched top-1 programs on the 248 held-out queries."""
import csv, random, statistics, time
from pathlib import Path
from collections import defaultdict
here=Path(__file__).resolve().parent
def read(name):
    with (here/(name+".csv")).open() as f:
        return list(csv.DictReader(f))
def study(trials=5000):
    start=time.perf_counter()
    data={r["layout"]:read(r["program"]) for r in read("held48")}
    ref=read("pythia-held-inputs")
    for i,t in enumerate(ref):
        for rows in data.values():
            r=rows[i]
            if any(r[k]!=t[k] for k in ("position","category","bits","token")) or t["token"]!=t["ggml"]:
                raise ValueError((i,r,t))
    out=[]
    for a,b in (("four","eight"),("four","dense"),("eight","dense")):
        for key in ("instructions","weight_bytes"):
            groups=defaultdict(lambda:[0,0])
            deltas=[]
            for x,y in zip(data[a],data[b],strict=True):
                u,v=int(x[key]),int(y[key])
                groups[x["category"]][0]+=u
                groups[y["category"]][1]+=v
                deltas.append(100*(u/v-1))
            pairs=list(groups.values())
            def relative(draw):
                return 100*(sum(x for x,_ in draw)/sum(y for _,y in draw)-1)
            rng=random.Random(24862)
            stats=sorted(relative(rng.choices(pairs,k=len(pairs))) for _ in range(trials))
            out.append(dict(layout=a,reference=b,measure=key,articles=len(pairs),positions=len(deltas),
                fewer_articles=sum(u<v for u,v in pairs),fewer_positions=sum(d<0 for d in deltas),
                delta_pct=round(relative(pairs),4),lower_pct=round(stats[trials//40],4),upper_pct=round(stats[trials-1-trials//40],4),
                median_pct=round(statistics.median(deltas),4),min_pct=round(min(deltas),4),max_pct=round(max(deltas),4),
                resamples=trials))
    with (here/"held48-paired.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=out[0])
        w.writeheader()
        w.writerows(out)
    print(len(ref),len(groups),round(time.perf_counter()-start,3))
if __name__=="__main__":study()

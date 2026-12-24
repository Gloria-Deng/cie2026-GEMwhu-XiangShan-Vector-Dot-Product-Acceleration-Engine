"""Report full PIQA accuracy and paired changes. Count both ways of normalizing the answers."""
from pathlib import Path
import numpy as np
import csv,sys,os,math
here=Path(__file__).resolve().parent
work=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final22/piqa"
with (here/"piqa-lengths.csv").open() as f:labels=[{k:int(v) for k,v in r.items()} for r in csv.DictReader(f)]
def save(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)
def read(s):
    def row(id,a,b):
        r=labels[int(id)]
        x,y=float(a),float(b)
        return dict(doc=int(id),a=x,b=y,raw=int(y<x),norm=int(y/r["chars2"]<x/r["chars1"]),label=r["label"])
    return [row(*line.split()) for line in (work/s).read_text().splitlines()]
def paired():
    x,y=[read(mode+".compare") for mode in ["separate","shared"]]
    if [r["doc"] for r in x]!=[r["doc"] for r in y]:raise ValueError("order")
    rows=[]
    for a,b in zip(x,y):
        rows.append(dict(doc=a["doc"],raw_separate=a["raw"],raw_shared=b["raw"],norm_separate=a["norm"],
            norm_shared=b["norm"],label=a["label"],delta_first=b["a"]-a["a"],delta_second=b["b"]-a["b"]))
    save("piqa-prefix",rows)
    print(len(rows),"prefix changes",*(sum(a[k]!=b[k] for a,b in zip(x,y)) for k in ("raw","norm")))
def report(names):
    truth=np.array([x["label"] for x in labels])
    selected={}
    summary=[];allrows=[];pairs=[]
    for name in names:
        data=read(name+".pred")
        if [r["doc"] for r in data]!=list(range(len(truth))):raise ValueError(name)
        elapsed,peak=(work/(name+".cost")).read_text().split()
        for r in data:allrows.append(dict(kind=name,**r))
        for metric in ("raw","norm"):
            pred=np.array([x[metric] for x in data])
            selected[name,metric]=pred
            correct=int(np.sum(pred==truth))
            row=dict(kind=name,metric=metric,items=len(data),correct=correct,
                accuracy=round(100*correct/len(truth),4),seconds=float(elapsed),peak_kib=int(peak))
            summary.append(row);print(name,metric,correct,row["accuracy"])
    rng=np.random.default_rng(1350)
    for name in names:
        if name=="block32" or "block32" not in names:continue
        for metric in ("raw","norm"):
            q=selected["block32",metric]==truth
            ref=selected[name,metric]==truth
            better=int(np.sum(q&~ref));worse=int(np.sum(~q&ref))
            n=len(q)
            counts=rng.multinomial(n,[better/n,worse/n,1-(better+worse)/n],size=20000)
            lo,hi=np.quantile((counts[:,0]-counts[:,1])*100/n,[.025,.975])
            discordant=better+worse
            two_sided=min(1.,2*sum(math.comb(discordant,k) for k in range(min(better,worse)+1))/(1<<discordant))
            pairs.append(dict(candidate="block32",ref=name,metric=metric,improved=better,regressed=worse,
                       delta_pp=round(100*(better-worse)/n,4),low=round(lo,4),high=round(hi,4),
                       exact_mcnemar=round(two_sided,7),two_metrics=round(min(1.,2*two_sided),7)))
    save("piqa-scores",summary);save("piqa-results",allrows)
    if pairs:save("piqa-pairs",pairs)
if __name__=="__main__":
    paired()
    if len(sys.argv)>1:report(sys.argv[1:])

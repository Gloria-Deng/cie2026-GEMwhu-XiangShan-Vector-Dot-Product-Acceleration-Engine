"""Separate deployment arithmetic from the choice of four-bit weights on held-out text."""
import csv,math,statistics,sys
from quality import here,work
def predictions(name):
    rows=[x.split() for x in (work/("fresh-"+name+".pred")).read_text().splitlines()]
    if len(rows)!=128 or any(len(x)!=66 or int(x[0])!=i for i,x in enumerate(rows)):raise ValueError(name)
    return [(float(x[1]),x[2:]) for x in rows]
def match(a,b):return sum(i==j for i,j in zip(a,b))
def compare(names):
    with (here/"fresh.csv").open() as f:labels=list(csv.DictReader(f))
    targets=[line.split()[2:] for line in (work/"fresh.ids").read_text().splitlines()]
    q8=predictions("q8_0")
    calc={k:predictions("ref-"+k) for k in names}
    records=[];stats=[]
    for k,run in calc.items():
        ggml=predictions(k)
        time,kib=(work/("fresh-ref-"+k+".cost")).read_text().split()
        for i,((nll,words),(g,other)) in enumerate(zip(run,ggml)):
            records.append(dict(model=k,doc=i,corpus=labels[i]["corpus"],index=labels[i]["index"],nll=nll,
                nll_ggml=g,same_ggml=match(words,other),same_q8=match(words,q8[i][1]),correct=match(words,targets[i])))
        for group in ("story","cqa","all"):
            data=[x for x in records if x["model"]==k and (group=="all" or x["corpus"]==group)]
            mean=statistics.fmean
            loss=mean(x["nll"] for x in data)
            delta=[x["nll"]-calc["q4_0"][x["doc"]][0] for x in data] if "q4_0" in calc else []
            stats.append(dict(model=k,corpus=group,tokens=len(data)*64,nll=round(loss,7),ppl=round(math.exp(loss),4),
                ppl_ggml=round(math.exp(mean(x["nll_ggml"] for x in data)),4),
                same_ggml=sum(x["same_ggml"] for x in data),same_q8=sum(x["same_q8"] for x in data),
                correct=sum(x["correct"] for x in data),beats_q4=sum(d<0 for d in delta) if delta else "",
                pct_vs_q4=round(100*math.expm1(mean(delta)),4) if delta else "",seconds=time,peak_kib=kib))
        print(stats[-1])
    for name,rows in [("reference-fresh",stats),("reference-docs",records)]:
        with (here/(name+".csv")).open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=list(rows[0]))
            w.writeheader();w.writerows(rows)
if __name__=="__main__":compare(sys.argv[1:] or ["q4_0","block32"])

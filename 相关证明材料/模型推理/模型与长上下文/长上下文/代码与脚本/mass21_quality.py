"""Compare each policy to identical Q8 prefixes with separate history writes, resampling whole passages."""
import csv
import math
import sys
from statistics import fmean
import numpy as np
from kv_summary import here,home


modes=("full","equal-1","greedy-1","greedy-0.1")


def documents(n):
    with (here/f"kv{n}-sources.csv").open() as f:
        labels=list(csv.DictReader(f))
    observations=[s.split() for s in (home/f"mass21-{n}.pred").read_text().splitlines()]
    original=[s.split() for s in (home/f"kv{n}-2.pred").read_text().splitlines()]
    if [r[:6] for r in observations if r[6]=="0"]!=original or len(observations)!=128*len(labels):
        raise ValueError((n,"incomplete or different history"))
    for i,label in enumerate(labels):
        ref=original[32*i:32*i+32]
        for p,name in enumerate(modes):
            start=128*i+32*p
            rows=observations[start:start+32]
            if any(a[:3]!=b[:3] or int(a[6])!=p for a,b in zip(rows,ref)):
                raise ValueError((i,name,"order"))
            pages=sum(int(a[7]) for a in rows)
            full=sum((int(a[1])+1)*132*90 for a in rows)
            saved=pages*32*66
            yield dict(prefix=n,mode=name,doc=i,corpus=label["corpus"],tokens=len(rows),
                       correct=sum(a[2]==a[3] for a in rows),
                       changed=sum(a[3]!=b[3] for a,b in zip(rows,ref)),
                       gained=sum(a[2]==a[3] and b[2]!=b[3] for a,b in zip(rows,ref)),
                       lost=sum(a[2]!=a[3] and b[2]==b[3] for a,b in zip(rows,ref)),
                       nll=fmean(float(a[4]) for a in rows),
                       gap=fmean(float(a[4])-float(b[4]) for a,b in zip(rows,ref)),
                       max_omitted=max(float(a[8]) for a in rows),
                       skipped_v_pages=pages,full_bytes=full,read_bytes=full-saved,
                       saved_pct=100*saved/full)


def summary(docs,n,methods=modes,cost=None):
    seconds,kib=(cost or (home/f"mass21-{n}.cost")).read_text().split()
    for name in methods:
        for corpus in ("all","story","cqa"):
            rows=[r for r in docs if r["mode"]==name and (corpus=="all" or r["corpus"]==corpus)]
            rng=np.random.default_rng(210012+n)
            groups=[[i for i,r in enumerate(rows) if r["corpus"]==c] for c in ("story","cqa")]
            pick=np.hstack([rng.choice(g,(20000,len(g))) for g in groups if g])
            gap=np.array([r["gap"] for r in rows])
            acc=np.array([r["gained"]-r["lost"] for r in rows])*100/32
            saving=np.array([r["saved_pct"] for r in rows])
            out=dict(prefix=n,mode=name,corpus=corpus,documents=len(rows),
                     ppl=round(math.exp(fmean(r["nll"] for r in rows)),6),
                     ppl_delta_pct=round(math.expm1(gap.mean())*100,6),
                     accuracy_pp=round(acc.mean(),5),saved_pct=round(saving.mean(),5),
                     max_omitted=max(r["max_omitted"] for r in rows))
            for key in ("tokens","correct","changed","gained","lost","skipped_v_pages","full_bytes","read_bytes"):
                out[key]=sum(r[key] for r in rows)
            for key,values in (("ppl",np.expm1(gap[pick].mean(1))*100),("accuracy",acc[pick].mean(1)),
                               ("saved",saving[pick].mean(1))):
                out[key+"_low"],out[key+"_high"]=np.round(np.quantile(values,[.025,.975]),6)
            out.update(draws=len(pick),all_modes_seconds=seconds,all_modes_peak_kib=kib)
            yield out


def save(name,rows):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)


if __name__=="__main__":
    for n in list(map(int,sys.argv[1:])) or [128,992,2016]:
        docs=list(documents(n))
        data=list(summary(docs,n))
        save(f"mass21-{n}-documents.csv",docs)
        save(f"mass21-{n}-quality.csv",data)
        for r in data:
            if r["corpus"]=="all":
                print(*(r[k] for k in ("prefix","mode","ppl","ppl_delta_pct","ppl_low","ppl_high",
                      "correct","changed","gained","lost","saved_pct","max_omitted")))

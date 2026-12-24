"""Paired changes in NLL and exact prediction under equal story and question weights."""
import csv,sys
from pathlib import Path
import numpy as np
from kv_summary import here
def interval(n):
    with (here/f"kv{n}-documents.csv").open() as f:docs=list(csv.DictReader(f))
    formats=list(dict.fromkeys(r["format"] for r in docs))
    rng=np.random.default_rng(2112+n)
    base=[r for r in docs if r["format"]=="f32"]
    pick=np.hstack([rng.choice(ids,(20000,len(ids))) for c in ("story","cqa")
                      for ids in [[i for i,v in enumerate(base) if v["corpus"]==c]]])
    for fmt in formats:
        if fmt=="f32":continue
        data=[r for r in docs if r["format"]==fmt]
        gap=np.array([float(r["nll_gap"]) for r in data])
        delta=np.array([int(x["correct"])-int(y["correct"]) for x,y in zip(data,base)])
        if [r["doc"] for r in data]!=[r["doc"] for r in base]:raise ValueError(fmt)
        dist=np.expm1(gap[pick].mean(1))*100
        acc=delta[pick].mean(1)*100/32
        result=dict(prefix=n,format=fmt,documents=len(base),draws=len(pick),lower_loss=int((gap<0).sum()),
                    ppl_delta_pct=round(100*np.expm1(gap.mean()),5),accuracy_pp=round(delta.mean()*100/32,5))
        for name,values in [("ppl",dist),("accuracy",acc)]:
            result[name+"_low"],result[name+"_high"]=np.round(np.quantile(values,[.025,.975]),5)
        yield result
if __name__=="__main__":
    rows=[r for n in (128,992,2016) if (here/f"kv{n}-documents.csv").exists() for r in interval(n)]
    with (here/"kv-paired.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)

"""Collect full-width C++ trials, retaining per-document results and separating bytes from CPU time."""
from pathlib import Path
import csv,re,sys,os
import numpy as np
from qwen25 import folder,here,read
def save(base,rows):
    with (here/("block25-"+base+".csv")).open("w",encoding="utf8",newline="") as f:
        w=csv.DictWriter(f,list(rows[0]))
        w.writeheader()
        w.writerows(rows)

def secs(path):
    s,p=path.read_text().split()
    return float(s),int(p)

def summary(scope,methods):
    preview=scope=="each"
    per=1 if preview else 32
    positions=64 if preview else 4096
    original=read(folder/("chinese.csv" if preview else "holdout.csv"))
    ids=[j*32+j%32 for j in range(64)] if preview else list(range(positions))
    texts=read(here/("qwen25-sources.csv" if preview else "qwen25-held.csv"))
    full=144643072
    rows=[]
    documents=[]
    detail=[]
    baseline=None
    rng=np.random.default_rng(4175)
    n=positions//per
    bootstrap=rng.integers(n,size=(10000,n))
    for method in methods:
        rank=read(folder/(scope+"-"+method+".csv"))
        if len(rank)!=positions*3:raise ValueError((scope,method,len(rank)))
        words=[[z[q] for q in ("position","k","first","last","next","gap","draw")] for z in rank]
        if baseline is None:baseline=words
        elif baseline!=words:raise ValueError((method,"different results"))
        elapsed,peak=secs(folder/(scope+"-"+method+".time"))
        staged=method=="legacy"
        table=folder/("qwen.gguf.dual" if staged else "qwen."+method)
        extra=table.stat().st_size
        head=1044 if staged else 32 if method.startswith("rotate") else 24
        for j,k in enumerate([1,5,20]):
            a=rank[j::3]
            if any(int(r["position"])!=i or int(r["k"])!=k or r["first"]!=original[ids[i]]["best"] for i,r in enumerate(a)):
                raise ValueError((method,k))
            def vals(key):return np.array([float(r[key]) for r in a])
            def by(x):return x.reshape(n,per).mean(1)
            dense=vals("full_us")
            order=vals("order_us")
            wall=vals("index_us")
            compare=dense+order if k>1 else dense
            exact=vals("exact")
            if staged:
                cost=(896+1)*952+151936*(160+4)+(vals("second")+vals("third"))*160+(vals("groups2")+vals("groups3"))*16+exact*952
            else:cost=float(extra-head)+exact*952
            pct=100*cost/full
            ru=by(pct)[bootstrap].mean(1)
            pu=by(wall)[bootstrap].sum(1)/by(compare)[bootstrap].sum(1)
            lo,hi=np.percentile(ru,[2.5,97.5])
            tlo,thi=np.percentile(pu,[2.5,97.5])
            for u in range(n):
                sl=slice(u*per,(u+1)*per)
                documents.append(dict(method=method,k=k,document=u,context=texts[u]["context_id"],positions=per,
                  mean_exact=round(float(exact[sl].mean()),3),read_pct=round(float(pct[sl].mean()),5),
                  dense_us=round(float(compare[sl].sum()),3),indexed_us=round(float(wall[sl].sum()),3)))
            worst=int(pct.argmax())
            rows.append(dict(method=method,k=k,docs=n,positions=positions,index_bytes=extra,mean_exact=round(exact.mean(),3),
                p95_exact=round(np.percentile(exact,95),2),read_pct=round(pct.mean(),5),low_pct=round(lo,5),high_pct=round(hi,5),
                worst_pct=round(pct[worst],5),worst_context=texts[worst//per]["context_id"],worst_prefix=original[ids[worst]]["prefix"],
                over=int(sum(pct>100)),dense_us=round(compare.mean(),2),index_us=round(wall.mean(),2),
                cpu_ratio=round(float(wall.sum()/compare.sum()),6),low_cpu=round(tlo,6),high_cpu=round(thi,6),
                with_sort=round(float(wall.sum()/(dense+order).sum()),6),faster=int(sum(wall<compare)),docs_faster=int(sum(by(wall)<by(compare))),
                elapsed=elapsed,peak_kib=peak))
            if not preview:
                for i,r in enumerate(a):
                    detail.append(dict(method=method,k=k,context=texts[i//32]["context_id"],prefix=original[ids[i]]["prefix"],
                        first=r["first"],last=r["last"],next=r["next"],gap=r["gap"],draw=r["draw"],exact=int(exact[i]),
                        read=int(cost[i]),indexed_us=r["index_us"],full_us=r["full_us"],sort_us=r["order_us"]))
        print(method,[(r["read_pct"],r["cpu_ratio"]) for r in rows[-3:]],flush=True)
    save(scope+"-summary",rows)
    save(scope+"-documents",documents)
    if detail:save(scope+"-positions",detail)
if __name__=="__main__":summary(sys.argv[1],sys.argv[2:])
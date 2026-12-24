"""Compare where to first stop a four-row Q4 projection on two sets of actual inputs."""
from collections import defaultdict
from article_comparison import read, save, q, saving
import numpy as np
from time import perf_counter

starts=(256,384,512)

def records(scope):
    articles=scope=="articles"
    reference=read("linear48-articles-input" if articles else "balanced-dense-general-all-per-position")
    first,second,third=[read("linear48-weave4"+variant+"-tail64-"+scope+"-positions")
                        for variant in ("","-f384","-f512")]
    if articles:
        old=read("linear48-weave4-articles-positions")
    for i,(truth,a,b,c) in enumerate(zip(reference,first,second,third,strict=True)):
        identity=lambda x:(int(x["position"]),x["token"],x["bits"])
        if not identity(truth)==identity(a)==identity(b)==identity(c) or int(truth["position"])!=i:
            raise ValueError((scope,i))
        if articles and truth["ggml"]!=a["token"]:raise ValueError(truth)
        cat="article" if articles else a["category"]
        text=int(truth["article"]) if articles else i//32
        if articles:
            if identity(old[i])!=identity(a):raise ValueError(i)
            suffix=int(old[i]["exact"])-4*int(a["seeds"])
            a["data"]=580*648+49152*136+(int(a["second"])+int(a["third"]))*72+36*suffix+648*int(a["exact"])
        for z in (b,c):
            if z["category"]!=a["article" if articles else "category"] or \
               [int(z[k]) for k in ("previous","old_data","old_exact")]!=[int(a[k]) for k in ("instructions","data","exact")]:
                raise ValueError((scope,i,z))
        vals=[[int(x[k]) for x in (a,b,c)] for k in ("instructions","data","exact")]
        yield (cat,text,i,*vals)

def analyze(scope):
    raw=list(records(scope))
    per_text=defaultdict(list)
    for r in raw:per_text[r[:2]].append(r)
    pieces=[]
    for group,items in per_text.items():
        totals={f"{metric}{n}":sum(r[m][j] for r in items) for m,metric in enumerate(("ins","data","exact"),3)
                for j,n in enumerate(starts)}
        pieces.append(dict(category=group[0],text=group[1],positions=len(items),**totals))
    save("fused48-"+scope+"-texts",pieces)
    output=[]
    categories=sorted(set(r[0] for r in raw))
    for kind in ["all"]+(categories if len(categories)>1 else []):
        rows=[r for r in raw if kind in ("all",r[0])]
        groups=[t for t in pieces if kind in ("all",t["category"])]
        rng=np.random.default_rng(170512)
        draws=10000
        totals=np.zeros((draws,6),dtype=np.int64)
        for cat in sorted(set(t["category"] for t in groups)):
            seq=[t for t in groups if t["category"]==cat]
            w=rng.multinomial(len(seq),np.full(len(seq),1/len(seq)),size=draws)
            x=np.array([[t[m+str(n)] for m in ("ins","data") for n in starts] for t in seq],dtype=np.int64)
            totals+=w@x
        ins,byte,exact=[np.array([r[k] for r in rows]) for k in (3,4,5)]
        for j,n in enumerate(starts):
            def interval(num,den):
                dst=100*(1-totals[:,num]/totals[:,den])
                return np.quantile(dst,[.025,.975]).round(5)
            lo,hi=interval(j,0)
            blo,bhi=interval(j+3,3)
            low384,high384=interval(j,1)
            values=list(map(int,ins[:,j]))
            k=values.index(max(values))
            row=dict(scope=scope,category=kind,columns=n,texts=len(groups),positions=len(rows),
                     instructions=sum(values),saved=saving(sum(values),int(ins[:,0].sum())),low=lo,high=hi,
                     saved_vs384=saving(sum(values),int(ins[:,1].sum())),lo384=low384,hi384=high384,
                     texts_faster=sum(r[f"ins{n}"]<r["ins256"] for r in groups),
                     faster=int((ins[:,j]<ins[:,0]).sum()),median=q(values,.5),p95=q(values,.95),p99=q(values,.99),
                     peak=values[k],peak_position=rows[k][2],data=int(byte[:,j].sum()),
                     less_read=saving(int(byte[:,j].sum()),int(byte[:,0].sum())),data_low=blo,data_high=bhi,
                     exact=int(exact[:,j].sum()),ideal_position=saving(int(ins.min(axis=1).sum()),sum(values)),
                     ideal_text=saving(sum(min(t[f"ins{u}"] for u in starts) for t in groups),sum(values)),draws=draws)
            output.append(row)
            if kind=="all":
                print(scope,*[row[x] for x in ("columns","saved","low","high","texts_faster","median","p95","p99",
                                                "peak","peak_position","less_read","ideal_position","ideal_text")])
    return output

if __name__=="__main__":
    t=perf_counter()
    save("fused48-summary",analyze("all")+analyze("articles"))
    print(f"{perf_counter()-t:.3f} s")

"""Apply frozen plans to new articles. No prompt from the new set selects a plan."""
from multi_choice import *
from multi_select import centered,storage,leading
from collections import defaultdict
import statistics as stats
data=work.parent/"wiki"
paper=here.parent/"27"
def measure(name,profiles):
    cases=[p for p in profiles if p["model"]==name and p["target"]=="read" and (p["method"]=="plain" or storage(p["arch"]) in (4,5,6))]
    truth=read(data/(name+"-test.csv"))
    results=[]
    complete=[]
    for arch in dict.fromkeys(row["arch"] for row in cases):
        plain=arch==name
        file=paper/(arch+"-wiki.csv")
        if not plain and not file.exists():continue
        complete.append(arch)
        all_rows=read(data/(arch+"-choices.csv")) if not plain else []
        shape=shapes[arch]
        width=shape[0]//32*34
        bits,lead=storage(arch),leading(arch)
        full,basis,_=costs(shape,bits,lead)
        per_k={k:[r for r in all_rows if r["k"]==k] for k in ("1","5","20")}
        for p in cases:
            if p["arch"]!=arch:continue
            rows=per_k[p["k"]]
            direct,switched=[],0
            if plain:direct=[full]*len(truth)
            else:
                for original,r in zip(truth,rows,strict=True):
                    if r["first"]!=original["best"]:raise ValueError(arch)
                    if p["method"]=="switch" and float(r["tail_ratio"])>float(p["limit"]):
                        cost=full+basis
                        switched+=1
                    else:
                        cost=read_cost(shape,r,bits,lead)+(width if centered(arch) else 0)
                    direct.append(cost)
            article=defaultdict(list)
            for r,b in zip(truth,direct,strict=True):article[int(r["article"])].append(b)
            total_pct=round(100*stats.mean(direct)/full,5)
            if p["method"]=="dual":
                check=next(r for r in read(file) if r["k"]==p["k"])
                if total_pct!=float(check["read_pct"]) or p["extra_bytes"]!=check["extra"]:raise ValueError(arch,check,p)
            results.append(dict(model=name,arch=arch,k=int(p["k"]),method=p["method"],target="read",level=int(p["level"]),
                extra_bytes=int(p["extra_bytes"]),limit=p["limit"],pct=float(p["pct"]),heldout_pct=float(p["test_pct"]),
                articles=len(article),positions=len(direct),wiki_pct=total_pct,switched=switched,
                over=sum(d>full for d in direct),article_over=sum(stats.mean(v)>full for v in article.values()),
                max_doc_pct=round(100*max(stats.mean(v) for v in article.values())/full,5)))
    choices=[]
    for budget in sorted({p["extra_bytes"] for p in results}):
        for k in (1,5,20):
            eligible=[p for p in results if p["k"]==k and p["extra_bytes"]<=budget]
            picked=select(results,k,budget,"read")
            best=min(eligible,key=lambda r:r["wiki_pct"])
            choices.append(dict(budget=budget,**picked,
                    best_arch=best["arch"],best_method=best["method"],best_pct=best["wiki_pct"],
                    gap=round(picked["wiki_pct"]-best["wiki_pct"],5)))
    print(name,complete,len(choices),sum(p["gap"]>0 for p in choices),max(p["gap"] for p in choices))
    for p in choices[-3:]:print(p["k"],p["arch"],p["wiki_pct"],p["gap"])
    return results,choices
if __name__=="__main__":
    tick=time.perf_counter()
    all_profiles=read(here/"portfolio-four-options.csv")
    options,selected=[],[]
    for name in ("smol","pythia","gpt2"):
        all_rows,choices=measure(name,all_profiles)
        options.extend(all_rows)
        selected.extend(choices)
    save(here/"article-options.csv",options)
    save(here/"article-selection.csv",selected)
    print("elapsed",round(time.perf_counter()-tick,3))

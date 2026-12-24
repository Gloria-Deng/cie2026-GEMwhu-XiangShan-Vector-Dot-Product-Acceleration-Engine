"""Compare Q4 projection schedules by intact held-out articles and separate latency outliers."""
import csv,math,time,random
from collections import defaultdict
from pathlib import Path

here=Path(__file__).resolve().parent

def read(stem):
    with (here/(stem+".csv")).open(encoding="utf-8-sig") as f:
        return list(csv.DictReader(f))

def save(stem,rows):
    with (here/(stem+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)

def saving(cost,base):
    return round(100*(1-cost/base),5)

def q(values,p):
    return sorted(values)[math.ceil(len(values)*p)-1]

def heldout():
    ref=read("linear48-articles-input")
    name="linear48-weave4"
    a,b=(read(name+tail+"-articles-positions") for tail in ("","-tail64"))
    articles=defaultdict(list)
    entries=[]
    for x,y,g in zip(a,b,ref,strict=True):
        for k in ("position","article","prefix","token","bits"):
            if x[k]!=y[k] or x[k]!=g[k]:raise ValueError((k,x,y,g))
        if x["token"]!=g["ggml"]:raise ValueError(g)
        if any(x[k]!=y[k] for k in ("seeds","second","third")):raise ValueError((x,y))
        old=int(x["exact"])
        new=int(y["exact"])
        tried=old-4*int(x["seeds"])
        common=580*648+49152*136+(int(x["second"])+int(x["third"]))*72
        row=dict(article=int(g["article"]),position=int(g["position"]),three=int(x["instructions"]),
                 four=int(y["instructions"]),read_three=common+648*old,read_four=common+36*tried+648*new,
                 exact_three=old,exact_four=new,suffix=tried)
        articles[row["article"]].append(row)
        entries.append(row)
    by_article=[]
    fields=("three","four","read_three","read_four","exact_three","exact_four","suffix")
    for doc,items in articles.items():
        t={field:sum(r[field] for r in items) for field in fields}
        by_article.append(dict(article=doc,count=len(items),**t,
            saved=saving(t["four"],t["three"]),saved_read=saving(t["read_four"],t["read_three"]),
            faster=sum(r["four"]<r["three"] for r in items)))
    save("article48-by-text",by_article)
    summary=[]
    for column in ("","read_","exact_"):
        old=[r[column+"three"] for r in entries]
        new=[r[column+"four"] for r in entries]
        totals=[(r[column+"three"],r[column+"four"]) for r in by_article]
        rng=random.Random(170420)
        draw=[]
        for _ in range(10000):
            reselected=rng.choices(totals,k=len(totals))
            draw.append(saving(sum(y for x,y in reselected),sum(x for x,y in reselected)))
        row=dict(metric=column[:-1] or "instructions",texts=len(articles),positions=len(ref),
                 three=sum(old),four=sum(new),less=saving(sum(new),sum(old)),
                 low=q(draw,.025),high=q(draw,.975),resamples=len(draw),
                 texts_lower=sum(y<x for x,y in totals),positions_lower=sum(y<x for x,y in zip(old,new)),
                 positions_equal=sum(y==x for x,y in zip(old,new)))
        for source,values in (("three",old),("four",new)):
            for k,p in (("median",.5),("p95",.95),("p99",.99),("max",1)):
                row[source+"_"+k]=q(values,p)
            row[source+"_max_at"]=values.index(max(values))
        summary.append(row)
        print(row["metric"],row["three"],row["four"],row["less"],row["low"],row["high"],row["texts_lower"],row["positions_lower"])
    save("article48-comparison",summary)

def compatible():
    data=read("late-weave4-last-all-positions")
    rows=[]
    for cat in ["all"]+sorted({r["category"] for r in data}):
        group=[r for r in data if cat=="all" or r["category"]==cat]
        before=[int(r["previous"]) for r in group]
        after=[int(r["instructions"]) for r in group]
        row=dict(category=cat,count=len(group),previous=sum(before),current=sum(after),
                 saved=saving(sum(after),sum(before)),faster=sum(x>y for x,y in zip(before,after)))
        for name,items in (("previous",before),("current",after)):
            row[name+"_p95"]=q(items,.95)
            row[name+"_p99"]=q(items,.99)
            row[name+"_worst"]=max(items)
            row[name+"_position"]=group[items.index(max(items))]["position"]
        rows.append(row)
    save("tail8-distribution",rows)
    print(rows[0])

if __name__=="__main__":
    start=time.perf_counter()
    heldout()
    compatible()
    print(round(time.perf_counter()-start,3))

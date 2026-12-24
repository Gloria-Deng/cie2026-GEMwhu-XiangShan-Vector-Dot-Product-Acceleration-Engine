"""Aggregate measured CPU time, boundary gaps and actual exact re-evaluations for the GGML top-K head."""
import csv,os,math,statistics
from pathlib import Path
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
here=Path(__file__).resolve().parent
def read(f):
    with f.open(encoding="utf8") as text:return list(csv.DictReader(text))
def save(name,rows):
    with (here/name).open("w",newline="") as out:
        w=csv.DictWriter(out,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)
def main():
    data=read(here/"smol-k.csv")
    truth=read(base/"gemwhu-final23/smol/general/queries.csv")
    if len(data)!=3*len(truth):raise ValueError("incomplete")
    summary=[]
    for k in [1,5,20]:
        items=[r for r in data if int(r["k"])==k]
        for i,r in enumerate(items):
            if int(r["position"])!=i or r["first"]!=truth[i]["token"]:raise ValueError(i)
        def values(key):return [float(r[key]) for r in items]
        gap=values("gap")
        mn=min(range(len(gap)),key=gap.__getitem__)
        work=[576*612+49152*268+140*(int(r["second"])+int(r["third"]))+612*int(r["exact"]) for r in items]
        sel=values("index_us")
        full=values("full_us")
        exact=values("exact")
        summary.append(dict(k=k,steps=len(items),ranked=k*len(items),sampled=len(items),avg_exact=round(statistics.mean(exact),3),
            p95_exact=int(sorted(exact)[math.ceil(.95*len(exact))-1]),max_exact=int(max(exact)),
            bytes_pct=round(100*statistics.mean(work)/(49152*612),4),over=sum(x>49152*612 for x in work),
            full_thread_us=round(statistics.median(full),3),order_k_plus_1_us=round(statistics.median(values("order_us")),3),
            index_thread_us=round(statistics.median(sel),3),sample_us=round(statistics.median(values("sampler_us")),3),
            candidate_bytes=k*8,smaller_than_full_dot=sum(x<y for x,y in zip(sel,full)),
            min_gap=gap[mn],ties=sum(x==0 for x in gap),position=mn,request=truth[mn]["request"],step=truth[mn]["step"],
            last=items[mn]["last"],next=items[mn]["next"]))
    save("smol-k-summary.csv",summary)
    for r in summary:print(r["k"],r["avg_exact"],r["bytes_pct"],r["ties"],r["index_thread_us"])
if __name__=="__main__":main()

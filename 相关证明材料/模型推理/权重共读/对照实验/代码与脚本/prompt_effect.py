"""Check shared prompt openings without giving the most frequent story opening extra weight."""
import math,csv,itertools,collections
import numpy as np
from quality import here,work

def read(k):
    return [tuple(map(int,x.split()[1:])) for x in (work/(k+".ids")).read_text().splitlines()]
def save(k,rows):
    with (here/(k+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)
def audit():
    names=["calibration","heldout","fresh","proposals","kv128","kv992","kv2016"]
    out=[]
    for n in [16,32,64]:
        seen=set()
        for tag in names:
            keys=[k[:n] for k in read(tag)]
            count=collections.Counter(keys)
            out.append(dict(set=tag,prefix=n,samples=len(keys),distinct=len(count),largest=max(count.values()),
                    repeated_samples=sum(c for c in count.values() if c>1),shared_with_earlier=len(set(keys)&seen),
                    even_odd_shared=len(set(keys[::2])&set(keys[1::2]))))
            seen.update(keys)
    save("prompt-overlap",out)
    print([r for r in out if r["prefix"]==16 and r["set"] in ("fresh","proposals")])
def effects():
    labels=list(csv.DictReader((here/"fresh.csv").open()))
    ids=read("fresh")
    scores=list(csv.DictReader((here/"fresh-likelihood.csv").open()))
    rows={(r["model"],r["corpus"],r["index"]):r for r in scores}
    def get(i,model,metric):
        lab=labels[i]
        return float(rows[model,lab["corpus"],lab["index"]][metric])
    rng=np.random.default_rng(6320)
    out=[]
    for n in (16,32):
        subsets=[]
        for corpus in ("story","cqa"):
            by=collections.defaultdict(list)
            for i,lab in enumerate(labels):
                if lab["corpus"]==corpus:by[ids[i][:n]].append(i)
            subsets.append(list(by.values()))
        for mode in (["equal_groups","singletons"] if n==16 else ["original"]):
            clusters=[[a for a in group if mode!="singletons" or len(a)==1] for group in subsets]
            resample=[rng.integers(0,len(a),size=(10000,len(a))) for a in clusters]
            for ref in ("q4_0","weighted","diagonal","q8_0"):
                def means(model,metric):
                    return [np.array([np.mean([get(i,model,metric) for i in cluster]) for cluster in group]) for group in clusters]
                own=means("block32","nll")
                other=means(ref,"nll")
                delta=[a-b for a,b in zip(own,other)]
                draw=np.mean([d[s].mean(axis=1) for s,d in zip(resample,delta)],axis=0)
                lo,hi=100*np.expm1(np.quantile(draw,[.025,.975]))
                def avg(x):return np.mean([a.mean() for a in x])
                row=dict(group=mode,prefix=n,story_groups=len(clusters[0]),cqa_groups=len(clusters[1]),
                    documents=sum(len(v) for g in clusters for v in g),ref=ref,ppl=round(math.exp(avg(own)),4),
                    ref_ppl=round(math.exp(avg(other)),4),delta_pct=round(math.expm1(avg(delta))*100,4),
                    lo_pct=round(lo,4),hi_pct=round(hi,4),
                    accuracy_pct=round(avg(means("block32","correct"))*100/64,4),
                    ref_accuracy_pct=round(avg(means(ref,"correct"))*100/64,4))
                out.append(row)
                if ref=="q4_0":print(row)
    save("prompt-effect",out)
if __name__=="__main__":audit();effects()

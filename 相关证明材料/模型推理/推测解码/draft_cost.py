"""Paired verification on the actual path. Charge every draft, including rejected ones."""
from exit5 import here,root,v,np
from copy_policy import unit,write,read
from collections import Counter
rows=read(here/"copy-stories.csv")
queries=np.load(root/"exit5.npy")
freq=Counter()
for r in rows[:4]:
    freq.update(int(x)//4 for x in (r["prompt"]+" "+r["generated"]).split())
ordered=[k for k,_ in freq.most_common()]
def run(data,margin):
    t=attempt=hits=miss=0
    score_cost=0
    while t<len(data):
        r=data[t]
        if t+1<len(data):
            attempt+=1
            score_cost+=unit[1]*r["groups"]/8000
            if r["margin"]>=margin:
                if r["hit"]:
                    hits+=1
                    t+=2
                else:
                    miss+=1
                    t+=1
                continue
        t+=1
    delta=score_cost+hits*(unit[2]-2*unit[1])+miss*(unit[2]-unit[1])
    return dict(attempts=attempt,hits=hits,miss=miss,delta=delta)
records=[]
for i,r in enumerate(rows):
    history=list(map(int,r["prompt"].split()))
    gold=list(map(int,r["generated"].split()))
    for t,a in enumerate(queries[i]):
        history.append(gold[t])
        dx,x=v.split(a.reshape(-1,34))
        y=v.scores(v.dots(v.q,x),v.scale_w*dx)
        for n in (16,64,128,8000):
            for dynamic in (False,True):
                if dynamic and n==8000:continue
                groups=set(ordered[:n]) if n<8000 else set(range(8000))
                if dynamic:groups.update(x//4 for x in history)
                ids=(np.array(sorted(groups))[:,None]*4+np.arange(4)).ravel()
                scores=y[ids]
                k=int(np.argmax(scores))
                first=scores[k]
                scores[k]=-np.inf
                records.append(dict(doc=i,position=64+t,base=n,history=int(dynamic),groups=len(groups),winner=int(ids[k]),
                    margin=float(first-scores.max()),hit=int(ids[k]==gold[t+1])))
write("draft-groups.csv",records)
summary=[]
for part,indices in [("fit",range(4)),("test",range(4,8))]:
    for n,d in sorted(set((r["base"],r["history"]) for r in records)):
        sets=[[r for r in records if (r["base"],r["history"],r["doc"])==(n,d,i)] for i in indices]
        for margin in (0,1,2,3,4,5,6,8,10):
            values=[run(a,margin) for a in sets]
            sums={k:sum(v[k] for v in values) for k in values[0]}
            summary.append(dict(part=part,base=n,history=d,threshold=margin,**sums,change_pct=round(100*sums["delta"]/(unit[1]*sum(map(len,sets))),4)))
write("draft-cost.csv",summary)
best=min((r for r in summary if r["part"]=="fit"),key=lambda r:r["delta"])
for r in summary:
    if (r["base"],r["history"],r["threshold"])==(best["base"],best["history"],best["threshold"]):print(r)

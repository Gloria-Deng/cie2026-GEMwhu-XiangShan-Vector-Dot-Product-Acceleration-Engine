"""Value of a two-position verification when accepting also moves past the next proposal point."""
import csv,sys,time,struct
from collections import Counter,defaultdict
from smol_policy import samples,here,read,save,trim
from pathlib import Path
import numpy as np

def cost():
    return float(next(r for r in read(here/"pair48-policy.csv") if r["layout"]=="pair48" and
                      r["mode"]=="fit" and r["split"]=="train" and r["cropped"]=="0")["cost2"])

def events(prompt,tokens,scores):
    hist=list(prompt)
    steps=[]
    for t,token in enumerate(tokens[:-1]):
        hist.append(token)
        now=len(hist)-1
        matches=[]
        for j in range(now-1,-1,-1):
            if hist[j]!=token: continue
            k=1
            while k<32 and j>=k and hist[j-k]==hist[now-k]:k+=1
            matches.append((k,now-j,hist[j+1]))
        if not matches:
            steps.append((0,0,-1,False,{}))
            continue
        width,span,guess=max(matches,key=lambda x:x[0])
        disagree=max((n for n,d,x in matches if guess!=x),default=0)
        agrees=max((n for n,d,x in matches if guess==x and d!=span),default=0)
        generated=t+1>=span
        if generated:
            high=1+int(scores[t+1-span]>=16)+int(scores[t+1-span]>=24)
        else: high=0
        drift=0 if t<span else 1+int(abs(scores[t]-scores[t-span])<=4.)+int(abs(scores[t]-scores[t-span])<=1.)
        state=dict(length=0,source=int(generated),overlap=int(span<=width),distance=int(span>12)+int(span>24),
              consensus=int(agrees>=2)+2*int(disagree>=2),margin=min(3,width-disagree),
              vote=int(agrees>=width)+2*int(disagree==width),strength=high,drift=drift,
              prior=int(t>0 and tokens[t-1]==token),front=int(t<span<=t+width),
              age=int(generated)+2*int(span<=width),support=int(agrees>=2)+2*int(generated))
        steps.append((width,span,guess,guess==tokens[t+1],state))
    return steps

def prepare(parity):
    logits=defaultdict(list)
    for r in read(here/"smol-generated.csv"):
        doc=int(r["doc"])
        if doc%2==parity:logits[doc].append(struct.unpack("<f",struct.pack("<I",int(r["bits"])))[0])
    return {i:(events(p,t,logits[i]),trim(t)) for i,(p,t) in samples().items() if i%2==parity}

def simulate(seq,rule,c,limit=None):
    n=len(seq) if limit is None else limit-1
    i=hit=miss=0
    decisions=[]
    while i<n:
        width,span,token,ok,attr=seq[i]
        offer=i+1<n and width>=2 and rule(min(8,width),attr)
        action=2 if offer else 1
        decisions.append(action)
        if offer:
            if ok:hit+=1;decisions.append(0)
            else:miss+=1
        i+=1+int(offer and ok)
    return dict(steps=n,offers=hit+miss,accepted=hit,rejected=miss,work=n-2*hit-miss+(hit+miss)*c,
                schedule=" ".join(map(str,decisions)))

def examples(seq,c,kind):
    later=0.
    rows=[]
    for i in range(len(seq)-2,-1,-1):
        k,span,guess,ok,attr=seq[i]
        raw=(2-c-later if ok else 1-c)
        if k>=2:
            rows.append((min(8,k),attr,raw if kind!="immediate" else (2-c if ok else 1-c)))
        if kind=="original":later=raw if k>=4 else 0.
        else:later=max(0.,raw) if k>=2 else 0.
    return rows

def fit(data,ids,c,kind,key,prior):
    partial=defaultdict(list)
    full=defaultdict(list)
    for doc in ids:
        for k,attr,value in examples(data[doc][0],c,kind):
            full[k].append(value)
            partial[k,attr[key]].append(value)
    table={}
    for k in range(2,9):
        parent=sum(full[k])/max(1,len(full[k]))
        for j in range(4):
            seen=partial[k,j]
            table[k,j]=(sum(seen)+prior*parent)/(len(seen)+prior)
    return table
def rule_for(table,key):
    return lambda k,x:table[k,x[key]]>0
def rule4(k,attr):return k>=4

def train():
    data=prepare(0)
    c=cost()
    ids=sorted(data)
    keys=tuple(next(r[4] for seq,_ in data.values() for r in seq if r[0]))
    folds=[([i for i in ids if (i//2)%8!=f],[i for i in ids if (i//2)%8==f]) for f in range(8)]
    settings=[("original","length",4)]
    settings.extend((kind,key,prior) for kind in ("immediate","opportunity","original")
                    for key in keys for prior in (4,16,64) if (kind,key,prior)!=settings[0])
    rows=[]
    base=[simulate(data[i][0],rule4,c) for i in ids]
    for kind,key,prior in settings:
        forecasts={}
        for fitids,val in folds:
            f=rule_for(fit(data,fitids,c,kind,key,prior),key)
            for i in val:forecasts[i]=simulate(data[i][0],f,c)
        diffs=[q["work"]-forecasts[d]["work"] for d,q in zip(ids,base)]
        rows.append(dict(target=kind,feature=key,prior=prior,
                **{k:sum(forecasts[i][k] for i in ids) for k in ("steps","offers","accepted","rejected")},
                gain=round(sum(diffs),7),faster=sum(d>1e-9 for d in diffs),worse=sum(d < -1e-9 for d in diffs),
                extra_per_step_pct=round(100*sum(diffs)/sum(q["steps"] for q in base),5)))
    rows.sort(key=lambda r:(-r["gain"],r["worse"],-r["prior"]))
    save("offer-crossval.csv",rows)
    choices=[]
    for target in ("opportunity","immediate","original"):
        best=next(r for r in rows if r["target"]==target)
        key=best["feature"]
        table=fit(data,ids,c,target,key,best["prior"])
        for (k,j),v in table.items():
            choices.append(dict(target=target,feature=key,prior=best["prior"],length=k,state=j,value=round(v,9),offer=int(v>0)))
        print(best)
    save("offer-rules.csv",choices)

def evaluate():
    data=prepare(1)
    c=cost()
    rows=read(here/"offer-rules.csv")
    options={"min4":rule4}
    for name in ("opportunity","immediate","original"):
        items=[r for r in rows if r["target"]==name]
        options[name]=rule_for({(int(r["length"]),int(r["state"])):int(r["offer"]) for r in items},items[0]["feature"])
    docs=[]; s=[]
    for name,rule in options.items():
        for i,(seq,n) in data.items():
            r=simulate(seq,rule,c)
            if name=="min4":
                ref=read(here/"measured19f384"/f"doc{i}-auto.csv")[0]
                if ref["widths"]!=r["schedule"]:raise ValueError((name,i))
            docs.append(dict(policy=name,doc=i,source="story" if i<64 else "cqa",nonrepeat=int(n==64),**r))
        for label,keep in (("all",lambda r:True),("no_repeat",lambda r:r["nonrepeat"]),("story",lambda r:r["doc"]<64),("cqa",lambda r:r["doc"]>=64)):
            current=[r for r in docs if r["policy"]==name and keep(r)]
            base=[r for r in docs if r["policy"]=="min4" and keep(r)]
            diff=np.array([a["work"]-b["work"] for a,b in zip(base,current,strict=True)])
            rng=np.random.default_rng(180423)
            totals=np.zeros(10000)
            for group in ("cqa","story"):
                d=diff[[r["source"]==group for r in current]]
                if len(d):totals+=rng.choice(d,(10000,len(d))).sum(1)
            summary=dict(policy=name,group=label,documents=len(current),
                **{k:sum(r[k] for r in current) for k in ("steps","accepted","rejected","offers")},
                gain=round(float(diff.sum()),6),low=round(float(np.percentile(totals,2.5)),6),high=round(float(np.percentile(totals,97.5)),6),
                faster=int((diff>1e-9).sum()),worse=int((diff < -1e-9).sum()))
            s.append(summary)
            if label=="all":print(summary)
    save("offer-by-text.csv",docs);save("offer-summary.csv",s)
if __name__=="__main__":
    start=time.monotonic()
    if sys.argv[1]=="train":train()
    else:evaluate()
    print("seconds",time.monotonic()-start)

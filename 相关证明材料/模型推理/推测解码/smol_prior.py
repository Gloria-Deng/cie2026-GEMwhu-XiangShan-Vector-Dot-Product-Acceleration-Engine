"""Test whether past true winning scores help decide if a repeated suffix is worth verifying."""
from smol_policy import here,smol,read,save,samples,trim,observed
from collections import Counter,defaultdict
import struct,statistics,time,sys,math

def outcome_cost(file):
    x={int(r["lanes"]):int(r["instructions"]) for r in read(smol/file) if r["direct"]=="0"}
    return [0.,1.,2*x[2]/x[1],0.,4*x[4]/x[1]]
def features(data):
    scores=defaultdict(list)
    for r in read(here/"smol-generated.csv"):
        scores[int(r["doc"])].append(struct.unpack("<f",struct.pack("<I",int(r["bits"])))[0])
    allsteps={}
    for doc,(prompt,y) in data.items():
        hist=prompt+y
        row=[]
        for t,(length,dist,good) in enumerate(observed(prompt,y)):
            if not length:
                row.append((0,0,0,0,0,0,0));continue
            j=t-dist
            k=len(prompt)+t
            match=hist[k-length+1:k+1]
            enough=0
            disagree=0
            for z in range(length-1,k):
                if hist[z-length+1:z+1]==match:
                    enough+=1
                    if hist[z+1]!=hist[k-dist+1]:disagree=1
            votes=0 if disagree else 1+int(enough>1)
            similarity=0
            if j>=0:
                diff=abs(scores[doc][t]-scores[doc][j])
                similarity=1+int(diff<=4.)+int(diff<=1.)
            strength=0 if j+1<0 else 1+int(scores[doc][j+1]>=16)+int(scores[doc][j+1]>=24)
            row.append((min(10,length),int(dist<=length),votes,similarity,strength,good,dist))
        allsteps[doc]=(row,trim(y))
    return allsteps

def state(x,key):
    k,period,vote,delta,raw=x[:5]
    return (k,dict(length=0,period=period,vote=vote,change=delta,previous=raw,source=int(raw>0),both=4*delta+raw)[key])
def train(data,docs,key,smoothing):
    by=defaultdict(Counter)
    parent=defaultdict(Counter)
    for i in docs:
        records,n=data[i]
        for t,r in enumerate(records):
            if not r[0]:continue
            for width in (2,4):
                if t+width>len(records):continue
                for c in (by[state(r,key)],parent[r[0]]):
                    c[width]+=1
                    c[-width]+=min(r[5],width-1)
    stats={}
    for k in range(1,11):
        for j in range(16 if key=="both" else 4):
            c,p=by[k,j],parent[k]
            for w in (2,4):
                prior=(p[-w]+.5)/(p[w]+1)
                stats[k,j,w]=(c[-w]+smoothing*prior)/(c[w]+smoothing)
    return stats

def policy(stats,key,cost,margin):
    result={}
    for k,j,w in stats:
        if w!=4:continue
        for limit in (2,4):
            options=[(1.+margin,1)]
            for v in (2,4):
                if v<=limit:options.append(((1.+stats[k,j,v])/cost[v],v))
            result[k,j,limit]=max(options)[1]
    return result
def replay(data,docs,cost,key,table,cut):
    total=Counter()
    for doc in docs:
        seq,kept=data[doc]
        n=(kept if cut else len(seq))-1
        t=0;paid=0;counts=Counter()
        while t<n:
            r=seq[t]
            limit=4 if n-t>=4 else 2 if n-t>=2 else 1
            width=1
            if r[0] and limit>1:
                if key=="fixed":width=4 if limit>=4 and r[0]>=6 else 2 if r[0]>=4 else 1
                elif key=="always":width=limit
                else:width=table[(*state(r,key),limit)]
            accepted=min(width-1,r[5])
            counts["proposed"]+=width-1
            counts["accepted"]+=accepted
            counts["reject"]+=int(accepted<width-1)
            t+=accepted+1
            paid+=cost[width]
        counts.update(dict(steps=n,units=paid,better=int(paid<n-1.e-6),worse=int(paid>n+1.e-6)))
        total.update(counts)
    return dict(method=key,cut=int(cut),records=len(docs),**dict(total),save_pct=round(100*(1-total["units"]/total["steps"]),5))
def study():
    start=time.monotonic()
    data=features(samples())
    train_ids=[k for k in sorted(data) if k%2==0]
    test_ids=[k for k in sorted(data) if k%2]
    cost=outcome_cost("math-layer.csv")
    folds=[train_ids[i::4] for i in range(4)]
    options=[]
    for key in ("length","period","vote","source","change","previous","both"):
        for smoothing in (2,8,32):
            scores=defaultdict(list)
            for hold in folds:
                stats=train(data,[k for k in train_ids if k not in hold],key,smoothing)
                for margin in (0.,.01,.025,.05):
                    table=policy(stats,key,cost,margin)
                    scores[margin].append(replay(data,hold,cost,key,table,False)["units"])
            for margin,values in scores.items():
                options.append(dict(method=key,smoothing=smoothing,margin=margin,units=sum(values)))
    options.sort(key=lambda x:x["units"])
    save("smol-prior-fit.csv",options)
    selected=options[0]
    print("chosen",selected)
    rows=[]
    for key in ("fixed","always",*dict.fromkeys(r["method"] for r in options)):
        table=None
        if key not in ("fixed","always"):
            choice=next(r for r in options if r["method"]==key)
            stats=train(data,train_ids,key,choice["smoothing"])
            table=policy(stats,key,cost,choice["margin"])
            if key==selected["method"]:
                save("smol-prior-table.csv",[dict(length=k,feature=j,remaining=v,width=w)
                    for (k,j,v),w in table.items()])
        for cut in (False,True):
            row=replay(data,test_ids,cost,key,table,cut)
            rows.append(dict(selected=int(key==selected["method"]),**row))
            if key in ("fixed",selected["method"]):print(row)
    save("smol-prior.csv",rows)
    print("seconds",round(time.monotonic()-start,3))
if __name__=="__main__":study()

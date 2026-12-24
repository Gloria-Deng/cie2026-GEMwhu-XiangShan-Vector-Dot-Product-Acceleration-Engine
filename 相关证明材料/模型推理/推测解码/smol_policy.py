"""Use only prompt/committed tokens to propose. Rank policies on even documents; reserve odd documents."""
import csv,os,sys,time,statistics,itertools
from pathlib import Path
from collections import defaultdict,Counter
here=Path(__file__).resolve().parent
smol=here.parent/"20/smol"
work=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final20/smol"
def read(file):
    with file.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(file,rows):
    with (here/file).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)

def samples():
    prompts={int(r["doc"]):list(map(int,r["inputs"].split())) for r in read(here/"smol-prompts.csv")}
    gen=defaultdict(list)
    for r in read(here/"smol-generated.csv"):
        seq=gen[int(r["doc"])]
        if int(r["step"])!=len(seq) or seq and seq[-1]!=int(r["input"]):raise ValueError(r)
        seq.append(int(r["token"]))
    return {k:(prompts[k],v) for k,v in gen.items() if len(v)==64 or v[-1]==0}

def observed(prompt,gen):
    history=prompt+gen
    facts=[]
    for t in range(len(gen)):
        end=len(prompt)+t
        length=0;distance=0
        for j in range(end-1,-1,-1):
            if history[j]!=history[end]:continue
            k=1
            while k<32 and j>=k and history[j-k]==history[end-k]:k+=1
            if k>length:length,distance=k,end-j
        pred=[history[end-distance+1+(i%distance)] for i in range(3)] if distance else []
        good=0
        for a,b in zip(pred,gen[t+1:]):
            if a!=b:break
            good+=1
        facts.append((length,distance,good))
    return facts

def trim(seq):
    for end in range(4,len(seq)+1):
        for width in range(1,min(22,end//3)+1):
            n=4 if width==1 else 3
            if seq[end-n*width:end]==seq[end-width:end]*n:return end-n*width+width
    return len(seq)

def work_cost(direct):
    by={int(r["lanes"]):int(r["instructions"]) for r in read(smol/"prefix-layer.csv") if int(r["direct"])==direct}
    return {w:(w*by[w]/by[1]) for w in by}

def replay(sample,rule,cost,limit=None):
    min2,min4,guard=rule
    seq=sample[:limit]
    steps=max(0,len(seq)-1)
    i=0
    n=Counter()
    accepted=0
    miss=0
    paid=0.
    wait=0
    while i<steps:
        length,period,correct=seq[i]
        width=1
        if not wait:
            if length>=min4 and steps-i>=4:width=4
            elif length>=min2 and steps-i>=2:width=2
        else:wait-=1
        n[width]+=1
        paid+=cost[width]
        take=min(correct,width-1)
        if take<width-1:
            wait=guard
            miss+=1
        i+=take+1
        accepted+=take
    return dict(tokens=steps,single=n[1],pair=n[2],four=n[4],drafted=n[2]+n[4]*3,accepted=accepted,
                rejected_batches=miss,body_equiv=paid)
def evaluate(data,keys,rule,cost,short=False):
    rows=[]
    for k in keys:
        facts,early=data[k]
        r=replay(facts,rule,cost,early if short else None)
        rows.append(r)
    s={k:sum(r[k] for r in rows) for k in rows[0]}
    return dict(documents=len(rows),**{key:round(val,5) for key,val in s.items()},
                predicted_body_pct=round(100*(1-s["body_equiv"]/max(1,s["tokens"])),5),
                better=sum(r["tokens"]>r["body_equiv"] for r in rows),
                worse=sum(r["tokens"]<r["body_equiv"] for r in rows))
if __name__=="__main__":
    start=time.monotonic()
    raw=samples()
    data={i:(observed(*v),trim(v[1])) for i,v in raw.items()}
    preview="--preview" in sys.argv
    if not preview and len(raw)!=128:raise ValueError("generation in progress")
    train=[i for i in data if i%2==0]
    test=[i for i in data if i%2==1]
    result=[];fits=[];per=[]
    for direct in (0,1):
        cost=work_cost(direct)
        candidates=[(n2,n4,g) for n2 in [1,2,3,4,5,6,7,8,10,12,16,33] for n4 in [2,3,4,5,6,7,8,10,12,16,20,33] for g in (0,2,4)
                    if n2<=n4 or n2==33]
        scores=[]
        for rule in candidates:
            v=evaluate(data,train,rule,cost)
            fits.append(dict(direct=direct,min2=rule[0],min4=rule[1],cooldown=rule[2],**v))
            scores.append((v["body_equiv"],v["drafted"],rule))
        choice=min(scores)[2]
        print("documents",len(data),"direct",direct,"cost",cost,"rule",choice)
        for tag,rule in [("serial",(33,33,0)),("any2",(1,33,0)),("lookup3",(33,3,0)),("selected",choice)]:
            for split,keys in [("train",train),("test",test),("test_story",[i for i in test if i<64]),("test_cqa",[i for i in test if i>=64])]:
                if not keys or preview and split!="train":continue
                for cropped in [False,True]:
                    v=evaluate(data,keys,rule,cost,cropped)
                    row=dict(direct=direct,policy=tag,min2=rule[0],min4=rule[1],cooldown=rule[2],
                        split=split,cropped=int(cropped),**v)
                    if tag=="selected" and split in ("train","test"):print(row)
                    result.append(row)
            if tag=="selected":
                for k in test:
                    r=replay(data[k][0],rule,cost)
                    per.append(dict(direct=direct,doc=k,prefix=len(raw[k][0]),kept_before_repeat=data[k][1],
                                    **r,delta_tokens=round(r["tokens"]-r["body_equiv"],5)))
    if not preview:
        save("smol-policies.csv",fits)
        save("smol-policy.csv",result)
        save("smol-policy-documents.csv",per)
    print("elapsed",round(time.monotonic()-start,3))

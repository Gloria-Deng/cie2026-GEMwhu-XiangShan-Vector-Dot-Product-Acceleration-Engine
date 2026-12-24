"""Keep the 6-byte pair entry and the same lookup routine for all table sources."""
from collections import Counter,defaultdict
from adaptive import read,table,replay,here,root,hit,miss
import csv,sys
def write(name,rows):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
def learned(data,minimum):
    counts=defaultdict(Counter)
    for row in data:
        prompt=list(map(int,row["prompt"].split()))
        emitted=list(map(int,row["generated"].split()))
        history=prompt[-1:]+emitted
        for a,b,c in zip(history,history[1:],history[2:]):
            counts[a,b][c]+=1
    ranked=[]
    for key,freq in counts.items():
        y,h=freq.most_common(1)[0]
        n=sum(freq.values())
        if n>=minimum and y not in (1,2) and h*hit>(n-h)*miss:
            ranked.append((hit*h-miss*(n-h),key,y))
    return {key:y for _,key,y in sorted(ranked,reverse=True)}
def evaluate(data,lookup):
    result=[]
    for row in data:
        a,b,_=replay(row,lookup,"base")
        result.append(dict(document=row["document"],accepted=a,rejected=b,estimated_saved=round(a*hit-b*miss)))
    return result
def combine(human,model):
    result=dict(model)
    for k,v in human.items():
        if len(result)>=4096:break
        result.setdefault(k,v)
    return result
def summary(source,lookup,data):
    rows=evaluate(data,lookup)
    a,b=(sum(x[k] for x in rows) for k in ("accepted","rejected"))
    return dict(source=source,entries=len(lookup),bytes=len(lookup)*6,accepted=a,rejected=b,
                wins=sum(x["estimated_saved"]>0 for x in rows),estimated_saved=round(a*hit-b*miss))
train=read("teacher.csv")
human=table(4096)
if "--test" in sys.argv:
    examples=read("unseen.csv")
    selected=table("teacher")
    assert len(examples)==32
    assert not {r["prompt"] for r in examples}.intersection(r["prompt"] for r in train+read("pair-stories.csv"))
    rows=[summary("text",human,examples),summary("selected",selected,examples),
          summary("compact",table("compact"),examples)]
    write("teacher-unseen.csv",rows)
    write("teacher-unseen-docs.csv",evaluate(examples,selected))
else:
    examples=read("pair-stories.csv")
    candidates={"text":human}
    votes=defaultdict(Counter)
    for sample in train:
        seq=[int(sample["prompt"].split()[-1]),*map(int,sample["generated"].split())]
        for a,b,y in zip(seq,seq[1:],seq[2:]):
            votes[a,b][y]+=1
    for allowed in (0,1,2):
        kept={}
        for k,y in human.items():
            good=votes[k][y]
            wrong=sum(votes[k].values())-good
            if wrong<=allowed or good*hit>=wrong*miss:
                kept[k]=y
        candidates[f"filter{allowed}"]=kept
        candidates[f"observed{allowed}"]={k:y for k,y in kept.items() if votes[k][y]}
    for n in [2,3,4,6,8]:
        lookup=learned(train,n)
        candidates[f"model{n}"]=lookup
        candidates[f"combined{n}"]=combine(human,lookup)
    rows=[summary(k,v,examples) for k,v in candidates.items()]
    if len(train)==256:
        best=max(rows,key=lambda r:r["estimated_saved"])
        compact=max((r for r in rows if r["bytes"]<=4096),key=lambda r:r["estimated_saved"])
        small=candidates[compact["source"]]
        (root/"pairscompact.h").write_text("static const unsigned short pairs18[][3]={"+",".join("{%d,%d,%d}"%(a,b,y) for (a,b),y in sorted(small.items()))+"};\n")
        choice=candidates[best["source"]]
        (root/"pairsteacher.h").write_text("static const unsigned short pairs18[][3]={"+",".join("{%d,%d,%d}"%(a,b,y) for (a,b),y in sorted(choice.items()))+"};\n")
        write("teacher-fit.csv",rows)
for r in rows:print(*r.values())

"""Use only the committed prefix for drafting. Replay target IDs after selecting the width."""
from pathlib import Path
from statistics import median
import csv
here=Path(__file__).resolve().parent
def read(path):
    with path.open() as f:return list(csv.DictReader(f))
def write(name,rows):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
measured=read(here.parent/"20/multi.csv")
unit={n:median(int(r["instructions"]) for r in measured if r["method"]=="full" and int(r["width"])==n) for n in range(1,5)}
def propose(history,minimum,depth,agree):
    for n in range(min(8,len(history)-1),minimum-1,-1):
        suffix=history[-n:]
        ends=[i for i in range(n,len(history)) if history[i-n:i]==suffix]
        if not ends:continue
        guess=[]
        for j in range(depth):
            continuations=[history[i+j] for i in ends if i+j<len(history)]
            if not continuations or (agree and len(set(continuations))>1):break
            y=continuations[-1]
            if y in (1,2):break
            guess.append(y)
            ends=[i for i in ends if i+j<len(history) and history[i+j]==y]
        return guess
    return []
def replay(row,minimum,depth,agree,widths=None):
    prefix=list(map(int,row["prompt"].split()))
    gold=list(map(int,row["generated"].split()))
    t=0
    if widths is None:widths=[]
    while t<len(gold)-1:
        guess=propose(prefix+gold[:t+1],minimum,min(depth,64-t-2),agree)
        kept=1
        for j,y in enumerate(guess):
            if t+1+j>=len(gold) or gold[t+1+j]!=y:break
            kept+=1
        widths.append(1+len(guess))
        t+=kept
    return dict(document=row["document"],useful=t,tried=sum(widths),drafted=sum(widths)-len(widths),
                accepted=t-len(widths),discarded=sum(widths)-t,batches=len(widths),
                cost=sum(unit[w] for w in widths),serial=t*unit[1])
if __name__=="__main__":
    texts=read(here/"copy-stories.csv")
    compare=[]
    docs=[]
    for minimum in range(1,6):
        for depth in (1,2,3):
            for agree in (0,1):
                group=[replay(r,minimum,depth,agree) for r in texts]
                meta=dict(minimum=minimum,depth=depth,agreement=agree)
                docs.extend(dict(**meta,**r) for r in group)
                sums={k:sum(r[k] for r in group) for k in group[0] if k!="document"}
                compare.append(dict(**meta,**sums,projection_pct=round(100*(sums["cost"]/sums["serial"]-1),4),
                     improved=sum(r["cost"]<r["serial"] for r in group),worse=sum(r["cost"]>r["serial"] for r in group)))
    write("copy-policy.csv",compare)
    write("copy-docs.csv",docs)
    print(unit)
    for r in sorted(compare,key=lambda r:r["cost"])[:3]:print(r)

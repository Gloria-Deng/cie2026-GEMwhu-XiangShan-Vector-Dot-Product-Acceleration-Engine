"""Replay proposals on an emitted prefix. Never update from an unverified guess."""
from pathlib import Path
import csv,re,os
here=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20"
def read(name):
    with (here/name).open() as f:return list(csv.DictReader(f))
def table(n):
    data=(root/f"pairs{n}.h").read_text()
    return {(int(a),int(b)):int(c) for a,b,c in re.findall(r"{(\d+),(\d+),(\d+)}",data)}
a,b,c=read("softpairs-replay.csv")[:3]
hit=-int(a["extra"])/int(a["accepted"])
miss=(int(b["extra"])+hit*int(b["accepted"]))/(int(b["drafted"])-int(b["accepted"]))
def replay(row,lookup,rule):
    prefix=list(map(int,row["prompt"].split()))
    gold=list(map(int,row["generated"].split()))
    banned=set()
    accepted=rejected=skipped=0
    j=0
    stop=0
    while j<len(gold)-2:
        known=prefix+gold[:j+1]
        key=tuple(known[-2:])
        guess=lookup.get(key)
        if guess is not None:
            if key in banned or j<stop:
                skipped+=1
                guess=None
        if guess is None and rule.startswith("copy"):
            length=int(rule[4:])
            for end in range(len(known)-1,length-1,-1):
                if known[end-length:end]==known[-length:]:
                    guess=known[end]
                    break
        if guess==gold[j+1]:
            accepted+=1
            j+=2
        else:
            if guess is not None:
                rejected+=1
                if rule=="ban":banned.add(key)
                if rule.startswith("pause"):stop=j+1+int(rule[5:])
            j+=1
    return accepted,rejected,skipped
if __name__=="__main__":
    rows=[]
    for n in (1024,4096):
        lookup=table(n)
        for rule in ("base","ban","pause2","pause4","pause8","pause16","copy3","copy4","copy5","copy6","copy8","copy10","copy12"):
            for name,source in (("development","copy-stories.csv"),("replay","pair-stories.csv")):
                data=[replay(row,lookup,rule) for row in read(source)]
                good,bad,skipped=map(sum,zip(*data))
                rows.append(dict(entries=len(lookup),rule=rule,source=name,correct=good,wrong=bad,skipped=skipped,
                                 estimated_saved=round(good*hit-bad*miss)))
    with (here/"adaptive.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)

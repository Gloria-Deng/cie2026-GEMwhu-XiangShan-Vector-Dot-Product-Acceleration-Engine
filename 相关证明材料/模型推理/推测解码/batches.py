"""Replay the adaptive verification batches with the actual guessed tokens."""
from pathlib import Path
import sys
import csv
import numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from audit import v,project


class Engine(v.ref.Reference):
    def normalize(self,values,weights):
        if weights is self.layers[5]["attn_norm"]:
            self.exit5=values
        return super().normalize(values,weights)

    def back(self,n):
        self.pos-=n
        for history in self.keys+self.values:
            del history[self.pos:]


def draft(a):
    dx,x=v.split(a.reshape(-1,34))
    energy=dx*dx*np.sum(x.astype(np.int32)**2,1).astype(np.float32)
    blocks=np.argsort(-energy,kind="stable")[:2]
    partial=v.scores(v.dots(v.q[:,blocks],x[blocks]),v.scale_w[:,blocks]*dx[blocks])
    ids=np.argsort(-partial,kind="stable")[:256]
    full=v.ref.projection(v.model.classifier[ids],a)
    i,j=np.lexsort((ids,-full))[:2]
    return int(ids[i]),float(full[i]-full[j])


def replay(case,adaptive):
    base=v.RUN/"adaptive"/case
    tokens=list(map(int,(base/"prompt.txt").read_text().split(",")))
    expected=list(map(int,(base/"generated.txt").read_text().splitlines()[1].split("=")[1].split(",")))
    engine=Engine(v.model,"f32")
    for token in tokens:
        _,hidden=engine.advance(token)
    current=int(v.ref.projection(v.model.classifier,engine.classifier_input(hidden)).argmax())
    outputs=[]
    rows=[]
    lanes=[]
    while len(outputs)<len(expected):
        remaining=len(expected)-len(outputs)
        if remaining==1 or current==v.model.eos:
            outputs.append(current)
            break
        start=engine.pos
        batch=[]
        for lane in range(min(4,remaining-1)):
            token=current if lane==0 else guess
            _,hidden=engine.advance(token)
            a=engine.classifier_input(hidden)
            winner,score,groups,full,upper,_=project(a)
            if winner!=full.argmax() or score.view("u4")!=full[winner].view("u4") or (upper<full).any():
                raise ValueError((case,start,lane))
            margin=""
            if lane+1<min(4,remaining-1):
                guess,margin=draft(engine.classifier_input(engine.exit5))
            batch.append((token,int(winner),margin,score,groups))
            if margin!="" and adaptive and margin<0.5:
                break
        keep=1
        while keep<len(batch) and batch[keep][0]==batch[keep-1][1]:
            keep+=1
        engine.back(len(batch)-keep)
        current=batch[keep-1][1]
        outputs.extend(r[0] for r in batch[:keep])
        policy="adaptive" if adaptive else "fixed"
        rows.append(dict(case=case,policy=policy,start=start,width=len(batch),kept=keep,
                         attempts=sum(b[2]!="" for b in batch),proposed=len(batch)-1,
                         accepted=keep-1,discard=len(batch)-keep,
                         rejected_at=start+keep if keep<len(batch) else ""))
        for j,(token,winner,margin,score,groups) in enumerate(batch):
            lanes.append(dict(case=case,policy=policy,start=start,lane=j,kept=int(j<keep),
                              token=token,winner=winner,margin=margin,score_bits=score.view("u4"),
                              groups=" ".join(map(str,groups))))
    if outputs!=expected:
        raise ValueError((case,outputs))
    counts=[sum(r[k] for r in rows) for k in ("attempts","proposed","accepted","discard")]
    print(case,policy,counts,"verified batches",sum(r["width"]>1 for r in rows),flush=True)
    return rows,lanes


def save(name,rows):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)


if __name__=="__main__":
    batches=[]
    lanes=[]
    for case in ("bos16","bird8","story65"):
        for adaptive in (True,False):
            b,l=replay(case,adaptive)
            batches.extend(b)
            lanes.extend(l)
    save("batches.csv",batches)
    save("lanes.csv",lanes)

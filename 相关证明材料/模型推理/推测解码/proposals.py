"""Offline proposal tree along the reference trajectory. Only two development stories."""
from batches import Engine, v, draft, save

def tree(case):
    base=v.RUN/"adaptive"/case
    ids=list(map(int,(base/"prompt.txt").read_text().split(",")))
    actual=list(map(int,(base/"generated.txt").read_text().splitlines()[1].split("=")[1].split(",")))
    e=Engine(v.model,"f32")
    for t in ids: e.advance(t)
    for i,t in enumerate(actual[:-1]):
        pos=e.pos
        row=dict(case=case,pos=pos,remaining=len(actual)-i,token=t)
        guess=t
        for k in range(3):
            if k<row["remaining"]-2:
                e.advance(guess)
                guess,margin=draft(e.classifier_input(e.exit5))
                row["guess"+str(k)]=guess
                row["margin"+str(k)]=margin
                row["hit"+str(k)]=int(guess==actual[i+k+1])
            else:
                row["guess"+str(k)]=""
                row["margin"+str(k)]=row["hit"+str(k)]=""
        if e.pos==pos: e.advance(t)
        if e.pos>pos+1: e.back(e.pos-pos-1)
        yield row

if __name__=="__main__":
    save("proposals.csv",[r for case in ("bos16","story65") for r in tree(case)])

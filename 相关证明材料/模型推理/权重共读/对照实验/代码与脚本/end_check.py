from pathlib import Path
import csv
from audit import v
r=next(r for r in csv.DictReader(open("new_prompts.csv")) if r["kind"]=="ending")
ids=list(map(int,r["prompt"].split(",")))
for n in [106,108,110,111,112]:
    engine=v.ref.Reference(v.model,"f32")
    for i in ids[:n]: _,h=engine.advance(i)
    out=[]
    for j in range(8):
        y=v.ref.projection(v.model.classifier,engine.classifier_input(h))
        t=int(y.argmax())
        out.append(t)
        if t in [1,2]: break
        _,h=engine.advance(t)
    print(n,out)

"""Generate the independent reference IDs in the original single-position implementation."""
from pathlib import Path
import sys,csv,numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from audit import v
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
tokens=list(map(int,(work/"allstripe-near_limit121/prompt.txt").read_text().strip().split(",")))
out=[]
for row in csv.DictReader((here/"tail-predicted.csv").open()):
    n=int(row["prompt"])
    engine=v.ref.Reference(v.model,"f32")
    for t in tokens[:n-1]:engine.advance(t)
    word=tokens[n-1]
    choices=[]
    for i in range(6):
        _,scores=engine.step(word,True)
        word=int(np.argmax(scores))
        choices.append(str(word))
    out.append((n,",".join(choices)))
    print(n,choices,flush=True)
with (here/"tail-reference.csv").open("w",newline="") as f:
    csv.writer(f).writerows([["prompt","tokens"],*out])

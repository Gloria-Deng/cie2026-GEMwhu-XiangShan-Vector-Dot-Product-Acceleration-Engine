"""Build one causal input per live story per step without looking ahead into other stories."""
import sys,csv
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
from batches import Engine,v
base=v.LOCAL.parent/"gemwhu-final20"
live={}
with (here/"stream-model.csv").open() as f:
    for r in csv.DictReader(f):
        name=r["story"]
        if name=="bos5" or r["mode"]!="full":continue
        engine=Engine(v.model,"f32")
        prompt=(base/("stream-"+name+"-dense-four")/"prompt.txt").read_text()
        for id_ in prompt.split(","):
            _,hidden=engine.advance(int(id_))
        live[name]=(engine,hidden,list(map(int,r["tokens"].split())))
with (base/"requests.bin").open("wb") as buf,(here/"requests.csv").open("w",newline="") as f:
    out=csv.writer(f)
    out.writerow("step story context winner score_bits kept groups".split())
    step=0
    while live:
        for name,(engine,h,expected) in list(live.items()):
            a=engine.classifier_input(h)
            y=v.ref.projection(v.model.classifier,a)
            token=int(y.argmax())
            if token!=expected[step]:raise ValueError(name,step,token)
            out.writerow([step,name,engine.pos,token,int(y.max().view("u4")),1,""])
            a.tofile(buf)
            if step+1==len(expected):del live[name]
            else:
                _,h=engine.advance(token)
                live[name]=(engine,h,expected)
        step+=1
print(step,"steps")

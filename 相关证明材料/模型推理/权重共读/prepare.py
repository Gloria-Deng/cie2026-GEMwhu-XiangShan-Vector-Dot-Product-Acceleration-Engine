"""Prepare true speculative inputs, including positions discarded after a mismatch."""
from pathlib import Path
import csv
import sys
import numpy as np

here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
from batches import v,Engine

out=v.LOCAL.parent/"gemwhu-final20"
out.mkdir(exist_ok=True)
orig=out.parent/"gemwhu-final17"
raw=np.fromfile(orig/"wide.weights",dtype="u1")
scale=raw[:1152000]
if not np.all(scale.view("<f4")>=0):
    raise ValueError("One correction per input block requires nonnegative scales")
hi,lo=raw[1152000:].reshape(2,8000,9,4,16)
compact=hi.reshape(8000,9,4,4,4).transpose(0,1,3,2,4).copy()
expanded=np.concatenate((compact&15,compact>>4),axis=2).astype("i1")-8
full=np.fromfile(orig/"fullwide.weights",dtype="u1")[1152000:].reshape(8000,9,4,8,4).transpose(0,1,3,2,4)
if not np.array_equal(expanded,full.view("i1")>>4):
    raise ValueError("Signed high plane")
for tag,plane in (("packed",compact),("expanded",expanded),("full",full)):
    with (out/(tag+".bin")).open("wb") as dst:
        scale.tofile(dst)
        plane.tofile(dst)
        if tag!="full":
            lo.tofile(dst)

lanes=v.rows(here.parent/"18/lanes.csv")
with (out/"lanes.bin").open("wb") as acts:
    for case in ("bos16","bird8","story65"):
        base=v.RUN/"adaptive"/case
        tokens=list(map(int,(base/"prompt.txt").read_text().split(",")))
        for policy in ("adaptive","fixed"):
            engine=Engine(v.model,"f32")
            for token in tokens:
                engine.advance(token)
            for row in lanes:
                if (row["case"],row["policy"])!=(case,policy):
                    continue
                pos=int(row["start"])+int(row["lane"])
                if pos<engine.pos:
                    engine.back(engine.pos-pos)
                if pos!=engine.pos:
                    raise ValueError(row)
                _,hidden=engine.advance(int(row["token"]))
                act=engine.classifier_input(hidden)
                y=v.ref.projection(v.model.classifier,act)
                if y.argmax()!=int(row["winner"]) or y.max().view("u4")!=int(row["score_bits"]):
                    raise ValueError(row)
                act.tofile(acts)
print(len(lanes),"speculative positions verified against Q8")

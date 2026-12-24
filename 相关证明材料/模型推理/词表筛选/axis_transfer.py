"""Apply the fixed Stories15M partition to the independent SmolLM2 Q8 projection."""
from pathlib import Path
from time import perf_counter
import csv, resource, sys
import numpy as np
from identical import project
from radius import evaluate,partition,save
src=Path(__file__).resolve().parent
work=Path(sys.argv[1] if len(sys.argv)>1 else str((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17"))
start=perf_counter()
raw=np.fromfile(work/"smol-q8.bin","u1").reshape(-1,612)
inputs=np.vstack([np.fromfile(work/(k+"-inputs.bin"),"u1").reshape(-1,612) for k in ("smol","smol-extra")])
records=[r for filename in ("smol.csv","smol-extra.csv") for r in csv.DictReader((src/filename).open())]
expected=np.vstack([project(raw,x) for x in np.array_split(inputs,17)])
ref=np.argmax(expected,axis=1)
bits=expected[np.arange(len(ref)),ref].view("<u4")
for r,t,b in zip(records,ref,bits,strict=True):
    if int(r["full_id"])!=t or int(r["full_bits"])!=b:raise ValueError(r,t,b)
rows=[]
for direction in (-.0625,0.,-.125):
    layout=partition(raw,direction,256,16,7168)
    cost,token,score,upper=evaluate(raw,inputs,expected,layout)
    if not np.array_equal(score.astype("<f4").view("<u4"),bits):raise ValueError("score")
    for r,n,t,b in zip(records,cost,token,bits,strict=True):
        rows.append(dict(direction=direction,sample=r["sample"],case=r["case"],context=r["context"],
            original=len(raw),padded=len(layout[1]),rows=n,token=t,bits=b))
    print(direction,len(layout[1]),"stops",sum(cost<len(layout[1])),"minimum",cost.min(),"mean",round(cost.mean(),2),
          "anchor",layout[1][layout[2]],"table",layout[3].nbytes+layout[4].nbytes,flush=True)
save("axis-transfer.csv",rows)
print("seconds",round(perf_counter()-start,3),"peak KiB",resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)

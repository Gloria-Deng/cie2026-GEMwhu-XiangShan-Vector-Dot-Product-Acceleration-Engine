"""Host check every suffix at every activation before compiling the same layout for RV64."""
from pathlib import Path
from radius import *
from identical import project
from time import perf_counter

base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
raw=np.fromfile(base/"original.bin","u1").reshape(-1,306)
x=np.fromfile(base/"inputs.bin","u1").reshape(-1,306)
ref=np.memmap(base/"expected.bin",mode="r",dtype="<f4",shape=(len(x),len(raw)))
layout=partition(raw,step=256)
index,rep,seed,ends,radii=layout
records=list(csv.DictReader((here/"positions.csv").open()))
start=perf_counter()
rows=[]
def record(a,scores,meta):
    cost,ids,best,upper=evaluate(raw,a,scores,layout)
    for i,r in enumerate(meta):
        t=int(ids[i])
        if np.float32(best[i]).view("u4")!=scores[i,t].view("u4"):raise ValueError(i)
        rows.append(dict(sample=r["sample"],case=r["case"],context=r["context"],rows=int(cost[i]),
                         token=t,bits=int(scores[i,t].view("u4")),ties=int(np.sum(scores[i]==scores[i,t])),
                         upper=round(upper[i],8) if np.isfinite(upper[i]) else "",
                         remaining_max=round(float(scores[i,rep[cost[i]:]].max()),8) if cost[i]<len(rep) else ""))
record(x,ref,records)
stress=[2,17,29889,320,13,32000-1]
stress=list(dict.fromkeys(int(index[t]) for t in stress))
stress.extend([len(rep)-1,len(rep)-256,len(rep)-512])
stress=[int(rep[i]) for i in dict.fromkeys(stress)]
extra=raw[stress]
record(extra,project(raw,extra),[dict(sample="embedding",case="input_row",context=t) for t in stress])
save("radius-inputs.csv",rows)
np.concatenate([x,extra]).tofile(base/"radius-inputs.bin")
np.asarray([(r["token"],r["bits"],r["rows"]) for r in rows],dtype="<u4").tofile(base/"radius-expect.bin")
print("anchor",seed,rep[seed],"bands",len(ends),"sample count",len(rows),"seconds",round(perf_counter()-start,3))
print("first",next(x for x in rows if x["case"]=="bos16"))
print("story124",next(x for x in rows if x["case"]=="story65" and x["context"]=="124"))
print("extra",[(r["context"],r["token"],r["rows"],r["ties"]) for r in rows[len(x):]])

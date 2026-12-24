"""Run the same RV64 selector on Q8 activations produced by a full 30-layer llama.cpp decoder."""
import late_rv as rt
import csv,sys,os
from pathlib import Path
rt.work=rt.previous=rt.root/"general"
os.chdir(rt.work)
rt.raw=(rt.root.parent/"gemwhu-final23/smol/general/queries.bin").read_bytes()
rt.test=list(csv.DictReader((rt.src/"general-inputs.csv").open()))
order=sorted(range(len(rt.test)),key=lambda i:int(rt.test[i]["weight_bytes"]))
medium=order[len(order)//2]
code=max((i for i,x in enumerate(rt.test) if x["category"]=="code"),key=lambda i:int(rt.test[i]["weight_bytes"]))
samples={"typical":[medium],"worst":[order[-1]],"code":[code],"best":[order[0]]}
target="samples"
if "all" in sys.argv:
    samples={"all":list(range(len(rt.test)))}
    target="all"
out=rt.src/("general-rv-"+target+".csv")
done=list(csv.DictReader(out.open())) if out.exists() else []
with out.open("a",newline="") as f:
    for key,ids in samples.items():
        if any(r["example"]=="general-"+key for r in done):continue
        r=rt.execute("general-"+key,ids)
        w=csv.DictWriter(f,fieldnames=list(r))
        if not done:w.writeheader()
        w.writerow(r);f.flush()
        done.append(r)
        print(key,r["instructions"],r["rows"],flush=True)

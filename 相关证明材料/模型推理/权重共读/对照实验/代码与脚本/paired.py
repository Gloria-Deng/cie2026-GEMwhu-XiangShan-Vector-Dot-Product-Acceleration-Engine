"""Same documents and tokens. Resample documents within each source, keeping methods paired."""
import csv,itertools,math
from pathlib import Path
import numpy as np
here=Path(__file__).resolve().parent

def compare(split):
    prefix="" if split=="heldout" else split+"-"
    rows=list(csv.DictReader((here/(prefix+"likelihood.csv")).open()))
    data={(r["model"],r["corpus"],r["index"]):float(r["nll"]) for r in rows}
    rng=np.random.default_rng(13549152)
    for corpus in ["story","cqa","all"]:
        keys=[(r["corpus"],r["index"]) for r in rows if r["model"]=="block32" and corpus in ["all",r["corpus"]]]
        count=len(keys)
        ids=np.hstack([rng.integers(b,b+64,size=(10000,64)) for b in range(0,count,64)])
        for method in ("q8_0","q4_0","weighted","diagonal"):
            x=np.array([data["block32",*k]-data[method,*k] for k in keys])
            a,b=np.quantile(np.expm1(x[ids].mean(axis=1))*100,[.025,.975])
            yield dict(split=split,corpus=corpus,model="block32",compared_to=method,documents=count,
                lower_loss=int((x<0).sum()),ppl_delta_pct=round(math.expm1(x.mean())*100,4),
                ci_low_pct=round(a,4),ci_high_pct=round(b,4))

if __name__=="__main__":
    splits=["heldout"]
    if (here/"fresh-likelihood.csv").exists():splits.append("fresh")
    records=[r for s in splits for r in compare(s)]
    with (here/"paired.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(records[0]))
        w.writeheader();w.writerows(records)

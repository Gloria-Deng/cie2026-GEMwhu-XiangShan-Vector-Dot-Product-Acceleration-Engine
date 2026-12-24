"""Use each of the 64 documents as one resampling unit. Compare against the matched RISC-V Q8 result."""
from pathlib import Path
import csv,numpy as np
src=Path(__file__).resolve().parent
windows=list(csv.DictReader((src/"heldout.csv").open()))
def get(tag,version):
    name=src/f"rv-ppl-{tag}-{version}.csv"
    if not name.exists():return
    d=list(csv.DictReader(name.open()))
    if len(d)!=len(windows):return
    if [r["doc"] for r in d]!=[r["doc"] for r in windows]:raise ValueError(tag,version)
    return np.array([float(r["nll"]) for r in d]),np.array([list(map(int,r["ids"].split())) for r in d]),sum(float(r["seconds_per_doc"]) for r in d)
def bootstrap(x,y):
    rng=np.random.default_rng(20261213)
    indices=rng.integers(len(x),size=(20000,len(x)))
    delta=np.exp(x[indices].mean(1))-np.exp(y[indices].mean(1))
    return np.percentile(delta,[2.5,97.5])
def main():
    reference=get("q8_0","fixed")
    if reference is None:return
    q8,ids,_=reference
    results=[]
    for tag in ("q8_0","attn2-raw","attn2-tuned","mxfp4","iq4_nl","q4_0"):
        for lib in ("fixed","both","original"):
            v=get(tag,lib)
            if v is None:continue
            nll,top,seconds=v
            low,high=bootstrap(nll,q8)
            fixed=get(tag,"both" if tag in ("mxfp4","iq4_nl","q4_0") else "fixed")
            results.append(dict(model=tag,library=lib,count=top.size,ppl=np.exp(nll.mean()),
                diff_q8=np.exp(nll.mean())-np.exp(q8.mean()),low=low,high=high,
                changes_q8=int((ids!=top).sum()),changes_fixed=int((fixed[1]!=top).sum()) if fixed else "",seconds=round(seconds,3)))
    with (src/"rv-ppl-summary.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(results[0]))
        w.writeheader()
        w.writerows(results)
    for r in results:print(r)
if __name__=="__main__":main()

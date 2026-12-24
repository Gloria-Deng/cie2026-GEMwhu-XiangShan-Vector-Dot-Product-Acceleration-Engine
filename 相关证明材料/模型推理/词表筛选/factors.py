"""Separate bit width, per-block rounding and starting-group choice."""
from pathlib import Path
import csv,sys
import numpy as np
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
name=sys.argv[1]
def split(b):
    return b[...,:2].copy().view("<f2")[...,0].astype("f4"),b[...,2:].view("i1")
def dot(q,x):
    return np.einsum("rbi,bi->rb",q,x,dtype="i4")
def score(z,d):
    return np.cumsum(z.astype("f4")*d,axis=1,dtype="f4")[:,-1]
scale,q=split(np.fromfile(work/"smol-q8.bin",dtype="u1").reshape(49152,18,34))
inputs=np.fromfile(work/(name+"-inputs.bin"),dtype="u1").reshape(-1,18,34)
records=list(csv.DictReader((here/(name+".csv")).open()))
with (here/(name+"-factors.csv")).open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("case context bits bound seed rows hits read_bytes".split())
    for bits in [4,5,6]:
        step=1<<(8-bits)
        hi=q>>(8-bits)
        for r,a in zip(records,inputs,strict=True):
            dx,x=split(a)
            d=scale*dx
            full=score(dot(q,x),d)
            best=full.argmax()
            if best!=int(r["full_id"]) or full[best].view("u4")!=int(r["full_bits"]):raise ValueError(r)
            z=step*dot(hi,x)
            bias=(step-1)*np.maximum(x,0).sum(1,dtype="i4")
            mid=score(2*z+(step-1)*x.sum(1,dtype="i4"),d*np.float32(.5))
            for mode,c in [("rounded",step*((bias+step-1)//step)),("tight",bias)]:
                up=score(z+c,d)
                if (full>up).any():raise ValueError(r)
                maxima=up.reshape(-1,4).max(1)
                for seed,estimate in [("upper",up),("mid",mid)]:
                    first=estimate.argmax()//4
                    cut=full[4*first:4*first+4].max()
                    groups=np.flatnonzero(maxima>=cut)
                    if best//4 not in groups:raise ValueError(r)
                    n=len(groups)*4
                    if bits==4 and mode=="rounded" and seed=="upper" and n!=int(r["rows"]):raise ValueError(r)
                    w.writerow([r["case"],r["context"],bits,mode,seed,n,int(best//4==first),49152*18*(4*bits+2)+612*n])
        f.flush()

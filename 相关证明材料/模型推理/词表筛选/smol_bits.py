"""Vary the bit split on identical causal inputs. Traffic counts ideal packed payloads."""
import csv,sys
from pathlib import Path
import numpy as np
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
bits=int(sys.argv[1])
weights=np.fromfile(work/"smol-q8.bin",dtype="u1").reshape(49152,18,34)
acts=np.fromfile(work/"smol-inputs.bin",dtype="u1").reshape(-1,18,34)
records=list(csv.DictReader((here/"smol.csv").open()))
def split(b):
    return b[...,:2].copy().view("<f2")[...,0].astype("f4"),b[...,2:].view("i1")
def dot(q,x):
    return np.einsum("rbi,bi->rb",q,x,dtype="i4")
def score(z,d):
    return np.cumsum(z.astype("f4")*d,axis=1,dtype="f4")[:,-1]
scale,q=split(weights)
step=1<<(8-bits)
hi=q>>(8-bits)
lo=q&(step-1)
with (here/f"smol-{bits}.csv").open("w",newline="") as f:
    writer=csv.writer(f)
    writer.writerow("sample case context bits seed rows winner score_bits bound_errors min_bytes reread_bytes".split())
    for r,a in zip(records,acts,strict=True):
        dx,x=split(a)
        d=scale*dx
        z=step*dot(hi,x)
        up=score(z+(step-1)*np.maximum(x,0).sum(1,dtype="i4"),d)
        mid=score(2*z+(step-1)*x.sum(1,dtype="i4"),d*np.float32(0.5))
        seed=int(mid.argmax())//4
        first=slice(4*seed,4*seed+4)
        cut=score(z[first]+dot(lo[first],x),d[first]).max()
        groups=np.flatnonzero(up.reshape(-1,4).max(1)>=cut)
        ids=(groups[:,None]*4+np.arange(4)).ravel()
        val=score(z[ids]+dot(lo[ids],x),d[ids])
        full=score(dot(q,x),d)
        errors=int((full>up).sum())
        i=int(val.argmax())
        if errors or ids[i]!=int(r["full_id"]) or val[i].view("u4")!=int(r["full_bits"]) or full.argmax()!=ids[i]:
            raise ValueError(r)
        high=18*(4*bits+2)
        low=18*4*(8-bits)
        writer.writerow([r["sample"],r["case"],r["context"],bits,seed,len(ids),ids[i],val[i].view("u4"),errors,
                         high*len(q)+low*len(ids),high*len(q)+612*len(ids)])

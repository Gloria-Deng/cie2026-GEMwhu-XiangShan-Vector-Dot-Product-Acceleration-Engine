"""Export the quantized causal K/V cache and per-page endpoint records from a real SmolLM2 sequence."""
import numpy as np
from pathlib import Path
import csv
here=Path(__file__).resolve().parent
import sys
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final21")
partial="--partial" in sys.argv
root=base/"partial" if partial else base
root.mkdir(exist_ok=True)
seq=np.load(base/"story-17000.npz")
plans=[int(x["eighths"]) for x in csv.DictReader((here/"plans.csv").open()) if x["mode"]=="budget_fit4"]
def kv(a):
    s=(np.abs(a).max(axis=-1,keepdims=True)/127).astype("f2")
    q=np.rint(a/np.where(s==0,1,s.astype("f4"))).clip(-127,127).astype("i1")
    return np.concatenate([s.view("u1"),q.view("u1")],-1),q*s.astype("f4")
def index(k):
    b=k.reshape(64,32,64)
    s=np.nextafter(np.abs(b).max((1,2))/126,np.float32(np.inf))[:,None]
    h=np.ceil(b.max(1).astype("f8")/s).astype("i1")
    l=np.floor(b.min(1).astype("f8")/s).astype("i1")
    assert (h*s>=b.max(1)).all() and (l*s<=b.min(1)).all()
    return np.concatenate([s.view("u1"),h.view("u1"),l.view("u1")],-1)
if __name__=="__main__":
    keys,values,queries=[seq[n] for n in ("keys","values","queries")]
    lengths=[128,256,512,1024,2048]
    with (root/"attention.bin").open("wb") as f:
        for i in range(30):
            for j in range(3):
                q=queries[i,j*3:j*3+3].transpose(1,0,2)
                x,decoded=kv(keys[i,j])
                y,_=kv(values[i,j])
                np.array([plans[i]],dtype="i4").tofile(f)
                q[np.array(lengths)-1-(7 if partial else 0)].tofile(f)
                x.tofile(f)
                y.tofile(f)
                index(decoded).tofile(f)
    print(keys.shape,queries.shape,(root/"attention.bin").stat().st_size)

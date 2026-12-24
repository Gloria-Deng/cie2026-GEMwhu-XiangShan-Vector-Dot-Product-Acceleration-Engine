"""Measure short-prompt calibration using the standalone build on an independent selection set."""
import csv,sys,tempfile,time
from pathlib import Path
import numpy as np
from smol_example import examples,seeds
from dual_check import requests,check,save
here=Path(__file__).resolve().parent
def oas(d,q):
    x=(d[:,:,None]*q).reshape(len(d),576).astype("f8")
    x/=np.linalg.norm(x,axis=1,keepdims=True)
    n,p=x.shape
    tr2=np.square(x.T@x/n).sum()
    shrink=min(1.,(tr2+1)/((n+1)*(tr2-1/p)))
    return shrink/(1-shrink) if shrink<1. else 10.
def experiment(root,gguf):
    build=root/"out"
    sys.path[:0]=[str(root),str(build/"source/gguf-py")]
    from train import export,decode_blocks
    exe=build/"smol-dual"
    dest=root/"short-fit"
    dest.mkdir(exist_ok=True)
    model=dest/"model.gguf"
    if not model.exists():model.symlink_to(gguf)
    data=[]
    with tempfile.TemporaryDirectory(dir=dest) as tmp:
        requests(exe,model,[(f"fit{i}","collect",8,text) for i,text in enumerate(seeds)],tmp)
        binary=Path(tmp)/"calibration.bin"
        d,q=decode_blocks(np.fromfile(binary,"u1"))
        ratio=oas(d,q)
        print("n",len(d),"oas ridge",ratio,flush=True)
        prompts=[dict(name=n,text=x.replace("\n"," "),category=n) for n,x in examples]
        for label,lam in [("original",.01),("oas",ratio),("medium",.2),("strong",1.),("dimension",576/len(d))]:
            t0=time.monotonic()
            export(model,binary,lam)
            setup=time.monotonic()-t0
            check(exe,model,prompts,dest,8)
            with (dest/"dual-summary.csv").open() as f:result=next(csv.DictReader(f))
            data.append(dict(method=label,samples=len(d),ridge=round(float(lam),7),fit_s=round(setup,3),**result))
            save(here/"smol-small-fit.csv",data)
if __name__=="__main__":experiment(*(Path(x).resolve() for x in sys.argv[1:]))

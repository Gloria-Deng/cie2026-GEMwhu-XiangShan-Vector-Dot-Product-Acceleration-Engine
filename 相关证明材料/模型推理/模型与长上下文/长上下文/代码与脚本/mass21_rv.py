"""Rebuild the input for the same KV head as target.py. Use an independent NumPy calculation for the answer."""
import csv,os,struct,subprocess as sp,re,sys
from pathlib import Path
import numpy as np
from mass21 import root,records,write

here=Path(__file__).resolve().parent
base=root.parent
runner=base/"gemwhu-selection-202612/delivery-09/runtime/run_image"


def reference(data,z,n,mode):
    def decode(raw):
        return raw[:n,2:].view("i1")*raw[:n,:2].copy().view("<f2").astype("f8")
    keys,values=map(decode,(data["keys"],data["values"]))
    energy=data["query"][z].astype("f8")@keys.T/8
    prob=np.exp(energy-energy.max(1,keepdims=True))
    prob/=prob.sum(1,keepdims=True)
    exact=prob@values
    starts=np.arange(0,n,32)
    charges=np.add.reduceat(prob,starts,axis=1)
    kept=np.zeros(64,dtype="u1")
    kept[:len(starts)]=1
    cost=np.zeros(3)
    for p in range(1,len(starts)-1):
        cap=.01/(len(starts)-2) if mode=="equal" else (.001 if mode=="small" else .01)-cost
        if (charges[:,p]<=cap).all():
            kept[p]=0
            cost+=charges[:,p]
            prob[:,p*32:(p+1)*32]=0
    selected=prob@values
    err=np.linalg.norm(exact-selected,axis=1)/np.linalg.norm(exact,axis=1)
    return selected.astype("<f4").tobytes()+kept.tobytes(),int(kept.sum()),float(cost.max()),float(err.max())


def layout(case,z,ref):
    sample=bytearray(case.read_bytes())
    sample[-836:-4]=ref
    first=4+5*3*64*4
    raw=np.frombuffer(sample,dtype="u1",offset=first,count=2048*66).copy().reshape(64,32,66)
    axis=np.concatenate((raw[:,:,:2].reshape(64,-1),raw[:,:,2:].transpose(0,2,1).reshape(64,-1)),axis=1)
    sample[first:first+axis.size]=axis.tobytes()
    return sample


def measure(partial,source,method):
    path=root/"partial" if partial else root
    data=np.memmap(path/"attention.bin",dtype=records,mode="r")[46]
    sym={n:int(a,16) for a,t,n in (line.split() for line in sp.check_output(
        ["riscv64-unknown-elf-nm",method+".elf"],text=True).splitlines() if len(line.split())==3)}
    with (here/("target-value-tile"+("-partial" if partial else "")+".csv")).open() as f:
        original={int(r["length"]):int(r["instructions"]) for r in csv.DictReader(f) if r["mode"]=="all"}
    for z in range(5):
        n=(128<<z)-(7 if partial else 0)
        ref,kept,loss,relative=reference(data,z,n,method)
        sample=layout(path/"target"/f"case-{z}-0",z,ref)
        off=sym["cache"]-0x80000000
        raw=bytearray(Path(method+".bin").read_bytes())
        raw[off:off+len(sample)]=sample
        tag=f"{method}-{n}"
        Path(tag+".bin").write_bytes(raw)
        args=[runner,base/"gemwhu-final20/nemu.so",tag+".bin",hex(sym["done21"]),hex(sym["bad21"]),"0","50000000",
              hex(sym["answer"]),"832",tag+".out"]
        report=sp.check_output(args,text=True,env=dict(os.environ,VDOT_IMAGE_STACK_TOP=hex(sym["_compact_stack_top"])))
        out=Path(tag+".out").read_bytes()
        if out[768:]!=ref[768:]:raise ValueError((tag,"pages"))
        floats=lambda b:np.frombuffer(b,"<f4",192)
        err=float(np.max(np.abs(floats(out)-floats(ref))))
        instructions=int(re.search("instructions=([0-9]+)",report)[1])
        before=original[n]
        pages=(n+31)//32
        row=dict(mode=method,length=n,pages=pages,kept=kept,omitted=pages-kept,full_bytes=n*132,
                 bytes=n*132-66*32*(pages-kept),max_loss=round(loss,9),max_relative=round(relative,9),
                 max_error=err,outputs=192,original=before,instructions=instructions,
                 saved_pct=round(100*(1-instructions/before),5),
                 stack=int(re.search("low=.* bytes=([0-9]+)",report)[1]),ok_pc=hex(sym["done21"]))
        print(method,n,kept,instructions,row["saved_pct"],flush=True)
        yield row


if __name__=="__main__":
    small="small" in sys.argv[1:]
    rows=[]
    for p in (False,True):
        os.chdir(root/("partial/target" if p else "target")/"mass21")
        for method in (("small",) if small else ("equal","greedy")):rows.extend(measure(p,root,method))
    write("mass21-small-rv.csv" if small else "mass21-rv.csv",rows)

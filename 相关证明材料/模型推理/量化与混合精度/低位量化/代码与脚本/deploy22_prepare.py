"""Keep one Q8 vocabulary. Re-express exactly four MXFP4 tensors as equivalent Q8 blocks for comparison."""
import csv,os,shutil,sys
from pathlib import Path
import numpy as np
from mx48_host import here,base,data,book
sys.path.insert(0,str(base/"gemwhu-selection-202612/python"))
from gguf import GGUFReader

folder=data/"deploy22"
source=base/"gemwhu-selection-202612/shared-q8.gguf"
target=folder/"expanded.gguf"
def prepare():
    folder.mkdir(exist_ok=True)
    original={r.name:r for r in GGUFReader(source).tensors}
    tuned={r.name:r for r in GGUFReader(data/"stories15M-attn2-tuned.gguf").tensors}
    shutil.copyfile(source,target)
    rows=[]
    with open(target,"r+b") as f:
        for name,t in original.items():
            x=tuned[name]
            if t.tensor_type==x.tensor_type:
                if not np.array_equal(t.data,x.data):raise ValueError(name)
                continue
            if not name.startswith("blk.2.attn_"):raise ValueError(name)
            block=x.data.reshape(-1,17)
            exp=block[:,0].astype("i4")
            vals=book[np.concatenate((block[:,1:]&15,block[:,1:]>>4),axis=-1)]
            scale=np.ldexp(np.ones(len(exp),dtype="<f4"),exp-128)
            h=scale.astype("<f2")
            if not np.array_equal(h.astype("f4"),scale):raise ValueError("inexact block scale")
            arr=np.concatenate([h.view("u1").reshape(-1,2),vals.astype("i1").view("u1")],axis=1)
            if arr.nbytes!=t.data.nbytes:raise ValueError(name)
            f.seek(t.data_offset)
            f.write(arr.tobytes())
            rows.append(dict(name=name,blocks=len(block),codes=vals.size,expanded=arr.nbytes,packed=block.nbytes,
                             minimum=int(exp.min()),maximum=int(exp.max())))
    if len(rows)!=4:raise ValueError(rows)
    verify={r.name:r for r in GGUFReader(target).tensors}
    for row in rows:
        t=verify[row["name"]].data.reshape(-1,34)
        values=t[:,2:].view("i1").astype("f4")*t[:,:2].copy().view("<f2").astype("f4")
        raw=tuned[row["name"]].data.reshape(-1,17)
        nib=np.concatenate((raw[:,1:]&15,raw[:,1:]>>4),axis=1)
        mag=nib&7
        frac=np.where(mag<4,.5*mag,(2+(mag&1))*np.exp2(mag.astype("i4")//2-2))
        check=np.ldexp(np.where(nib>>3,-frac,frac),raw[:,:1].astype("i4")-127)
        if not np.array_equal(check,values):raise ValueError(row["name"])
    with (here/"deploy22-source.csv").open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=rows[0]);out.writeheader();out.writerows(rows)
    print("unchanged",len(original)-len(rows),"converted",sum(r["codes"] for r in rows),flush=True)

if __name__=="__main__":prepare()

"""Fit a portable index directly to the GGUF and Q8_0 final-layer samples."""
from pathlib import Path
import argparse,time,sys
import numpy as np
from dual_pack import gguf, package
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from late_score import build
widths=(256,384,512)
def decode_blocks(a,blocks_per_row=18):
    blocks=a.reshape(-1,blocks_per_row,34)
    d=blocks[:,:,:2].copy().view("<f2")[:,:,0].astype("<f4")
    return d,blocks[:,:,2:].view("i1").astype("<f4")

def export(model,database,regularization):
    names={t.name:t for t in gguf.GGUFReader(model).tensors}
    w=names.get("output.weight",names["token_embd.weight"])
    if w.tensor_type!=gguf.GGMLQuantizationType.Q8_0 or tuple(w.shape)!=(576,49152):
        raise ValueError("expected a 49152 by 576 Q8_0 output")
    raw=decode_blocks(np.fromfile(database,"u1"))
    tr,code,s,info,guards=build(decode_blocks(w.data),raw,regularization,widths)
    d,q=tr
    params=[*guards,*[v for k in widths for v in info[k][1:]]]
    radii=[info[k][0] for k in widths]
    basis=np.empty((576,18,34),"u1")
    basis[:,:,:2].view("<f2")[:,:,0]=d
    basis[:,:,2:].view("i1")[:]=q
    segments=((s,radii[i],code[:,lo:hi]) for i,(lo,hi) in enumerate(zip((0,256,384),widths)))
    package(model,params,basis,segments,w.data)

if __name__=="__main__":
    parser=argparse.ArgumentParser()
    parser.add_argument("model",type=Path)
    parser.add_argument("calibration",type=Path)
    parser.add_argument("--regularization",type=float,default=.01)
    args=parser.parse_args()
    start=time.monotonic()
    export(args.model,args.calibration,args.regularization)
    print(f"elapsed={time.monotonic()-start:.3f}")

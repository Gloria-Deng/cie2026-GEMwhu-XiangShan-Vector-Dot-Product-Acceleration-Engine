"""Reorder all three projections and the shared embedding by the same physical row index."""
import os,time,sys
os.environ["OPENBLAS_NUM_THREADS"]="1"
import numpy as np
from lane_order import folder,n,root,save,here,usage
from balanced import tile
from dual_reuse import untile
def pack(name):
    src=root/"general"
    dest=folder/name
    dest.mkdir(exist_ok=True)
    order=np.fromfile(folder/(name+".bin"),"<u2")
    inv=np.argsort(order).astype("<u2")
    if not np.array_equal(order[inv],np.arange(n)):raise ValueError("vocabulary")
    order.tofile(dest/"logical.bin")
    inv.tofile(dest/"physical.bin")
    for tag in ["parameters","basis.q","basis.d"]:
        dst=dest/tag
        if not dst.exists():dst.hardlink_to(src/tag)
    for tag in ["q8","head","part","end"]:
        q=untile(src/(tag+".q"),n)
        tile(q[order]).tofile(dest/(tag+".q"))
        if not np.array_equal(untile(dest/(tag+".q"),n)[inv],q):raise ValueError(tag)
        suffix=tag+(".d" if tag=="q8" else ".meta")
        scales=np.fromfile(src/suffix,"<f4").reshape(n//4,-1,4).transpose(0,2,1).reshape(n,-1)
        scales[order].reshape(n//4,4,-1).transpose(0,2,1).tofile(dest/suffix)
        after=np.fromfile(dest/suffix,"<f4").reshape(n//4,-1,4).transpose(0,2,1).reshape(n,-1)
        if not np.array_equal(after[inv],scales):raise ValueError(suffix)
    row=dict(layout=name,rows=n,logical_bytes=order.nbytes,physical_bytes=inv.nbytes,**usage())
    save("lane-pack",[row],here)
    print(row,flush=True)
if __name__=="__main__":pack(sys.argv[1] if len(sys.argv)>1 else "joint8")

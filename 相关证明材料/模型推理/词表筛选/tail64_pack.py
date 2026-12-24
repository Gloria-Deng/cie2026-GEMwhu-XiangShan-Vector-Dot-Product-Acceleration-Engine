"""Append a 64-column refinement to a separate four-way image. The first 512 columns remain intact."""
from linear48_pack import out,old,N,pack_rows,np,os,resource
from tail64 import model,table,prepare,save,time,usage
import struct

def pack():
    folder=out.parent/"linear48-weave4-tail64"
    folder.mkdir(exist_ok=True)
    src=out.parent/"linear48-weave4"
    for name in ("basis.q","basis.d","q8.q","q8.d","parameters","logical.bin","physical.bin",
                 "head.q","head.meta","part.q","part.meta","end.q","end.meta"):
        if not (folder/name).exists():os.link(src/name,folder/name)
    weights,training,_=model("smol")
    layout=table()
    code,sc,radius,ratio=prepare(weights,training,layout)
    order=np.fromfile(src/"logical.bin","<u2")
    if not np.array_equal(sc[order],np.fromfile(src/"end.meta","<f4").reshape(-1,2,4)[:,0].ravel()):
        raise ValueError("scale")
    for params,q in layout[2]:
        if not np.array_equal(params[0],sc):raise ValueError("shared scale")
    final=(code[order,512:]+8).astype("u1")
    packed=pack_rows(final)
    back=np.stack([packed&15,packed>>4],axis=3).transpose(0,2,1,3,4).reshape(-1,64)
    if not np.array_equal(final,back):raise ValueError("codes")
    packed.tofile(folder/"tail64.q")
    radius[order].tofile(folder/"tail64.d")
    (folder/"tail64.b").write_bytes(struct.pack("<d",ratio))
    result=dict(rows=N,weights=packed.nbytes,scales=radius.nbytes,ratio_bytes=8,total=packed.nbytes+radius.nbytes+8,**usage())
    print(result,flush=True)
    save("tail64-pack",[result])
if __name__=="__main__":pack()

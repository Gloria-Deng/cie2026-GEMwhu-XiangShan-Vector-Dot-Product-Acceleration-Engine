"""SmolLM2 centered four-bit upper bounds, preserving the current Q8 row permutation."""
import sys,os,time,struct,csv,resource
from pathlib import Path
import numpy as np
here=Path(__file__).resolve().parent
base=(Path(__file__).resolve().parents[2]/"本机依赖")
src=base/"gemwhu-final27/transfer/linear-smol-u4-256-384-512"
old=base/"gemwhu-final17/lane-order/weave4"
out=old.parent/"linear48"
D,N,B=576,49152,18
def pack_rows(q):
    x=q.reshape(-1,4,q.shape[1]//8,2,4).transpose(0,2,1,3,4)
    return x[:,:,:,0]|(x[:,:,:,1]<<4)
def pack():
    start=time.monotonic()
    out.mkdir(exist_ok=True)
    for name in ("logical.bin","physical.bin","q8.q","q8.d"):
        if not (out/name).exists():os.link(old/name,out/name)
    order=np.fromfile(out/"logical.bin","<u2").astype(np.intp)
    if not np.array_equal(np.fromfile(out/"physical.bin","<u2")[order],np.arange(N)):raise ValueError("permutation")
    with (src/"smol.gguf.dual").open("rb") as f:
        magic,_,dim=struct.unpack("<8sII",f.read(16))
        if magic!=b"GWcode4\0" or dim!=D:raise ValueError(magic,dim)
        (out/"parameters").write_bytes(f.read(64))
        basis=np.fromfile(f,"u1",D*B*34).reshape(D,B,34)
        if struct.unpack("<III",f.read(12))!=(256,384,512):raise ValueError("intervals")
        center=np.fromfile(f,"u1",B*34).reshape(1,B,34)
        t=np.concatenate((basis,*[center]*4))
        t[:,:,:2].copy().view("<f2").astype("<f4").reshape(-1,4,B).transpose(0,2,1).tofile(out/"basis.d")
        t[:,:,2:].reshape(-1,4,B,8,4).transpose(0,2,3,1,4).tofile(out/"basis.q")
        for tag,n in (("head",256),("part",128),("end",128)):
            data=np.fromfile(f,"<f2",N*2).reshape(-1,2,4).transpose(0,2,1).reshape(N,2)
            data[order].reshape(-1,4,2).transpose(0,2,1).astype("<f4").tofile(out/(tag+".meta"))
            raw=np.fromfile(f,"u1",N*n//2).reshape(N,-1,32)
            with (out/(tag+".q")).open("wb") as stream:
                for i in range(0,N,1024):
                    x=raw[order[i:i+1024]]
                    codes=np.stack((x&15,x>>4),axis=2).reshape(-1,n)
                    packed=pack_rows(codes)
                    back=np.stack([packed&15,packed>>4],axis=3).transpose(0,2,1,3,4).reshape(-1,n)
                    if not np.array_equal(back,codes):raise ValueError(tag)
                    packed.tofile(stream)
        if f.read(1):raise ValueError("remaining data")
    sys.path.insert(0,str(here.parent/"27"))
    from transfer_axes import model
    w,_,_=model("smol")
    q=np.memmap(out/"q8.q",mode="r",dtype="u1").reshape(-1,B,8,4,4)
    d=np.memmap(out/"q8.d",mode="r",dtype="<f4").reshape(-1,B,4)
    for i in range(0,N,1024):
        x=w[order[i:i+1024]].reshape(-1,B,34)
        if not np.array_equal(x[:,:,2:],q[i//4:i//4+256].transpose(0,3,1,2,4).reshape(-1,B,32)):
            raise ValueError(("Q8",i))
        if not np.array_equal(x[:,:,:2].copy().view("<f2").reshape(-1,B),d[i//4:i//4+256].transpose(0,2,1).reshape(-1,B)):
            raise ValueError(("scale",i))
    size=sum((out/n).stat().st_size for n in ("basis.q","basis.d","logical.bin","physical.bin","parameters",
        "head.q","part.q","end.q","head.meta","part.meta","end.meta"))
    result=dict(rows=N,width=D,centering=D+4,index_bytes=size,source_bytes=(src/"smol.gguf.dual").stat().st_size,
        seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    with (here/"linear48-pack.csv").open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=result);writer.writeheader();writer.writerow(result)
    print(result,flush=True)
if __name__=="__main__":pack()

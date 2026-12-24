"""Fit one compact OpenELM index directly from the GGUF and real Q8_0 final-layer inputs."""
from pathlib import Path
import argparse,ctypes as ct,os,struct,sys,time,zlib,resource
os.environ.setdefault("OPENBLAS_NUM_THREADS","1")
import numpy as np

def codes(parts):
    scale,values=parts
    b=np.empty((*scale.shape,34),dtype="u1")
    b[:,:,:2].view("<f2")[:,:,0]=scale
    b[:,:,2:].view("i1")[:]=values
    return b.reshape(len(scale),-1)
def up(x):
    return np.nextafter(x.astype("<f2"),np.float16(np.inf))
def norm(x):
    return np.linalg.norm(x,axis=1)
def export(out,model,inputs,index):
    sys.path.insert(0,str(out/"source/gguf-py"))
    import gguf
    from elm_basis import MatrixReader,decode_blocks,coordinates,common_row,decode,rotate,pack
    matrix={t.name:t for t in MatrixReader(model).tensors}["token_embd.weight"]
    d,n=map(int,matrix.shape)
    if (d,n)!=(1280,32000) or matrix.tensor_type!=gguf.GGMLQuantizationType.Q8_0:
        raise ValueError("expected OpenELM-270M Q8_0 embeddings")
    rb=d//32*34
    weights=matrix.data.reshape(n,rb)
    train=np.memmap(inputs,mode="r",dtype="u1").reshape(-1,rb)
    center=common_row(weights)
    origin=codes(center)
    offset=decode(center)
    basis=coordinates(weights,train,0.2 if len(train)<d else 0.01,offset)
    _,q=pack(rotate(basis,256,cuts=(256,512,768)))
    raw=codes(q)
    B=decode(decode_blocks(raw,d//32))
    inv=np.linalg.inv(B)
    bnorm,cnorm=np.linalg.norm(B),np.linalg.norm(offset)
    gg=ct.CDLL(str((out/"quantize.so").resolve()))
    encode=gg.encode25
    encode.argtypes=[ct.c_int]*3+[ct.c_void_p]*3
    encode.restype=None
    errors=np.empty((2,n),"<f2")
    gamma=8.e-6
    allowance=0.
    with index.open("wb") as f:
        f.write(struct.pack("<6I",0x31484c42,d,n,4,2,zlib.crc32(weights)))
        origin.tofile(f)
        f.write(struct.pack("<d",0.0))
        raw.tofile(f)
        for start in range(0,n,768):
            sl=slice(start,min(n,start+768))
            x=decode(decode_blocks(weights[sl],d//32))
            vf=np.ascontiguousarray((x-offset)@inv,dtype="f4")
            r=vf.astype("f8")
            delta=norm(x-offset-r@B)
            allowance=max(allowance,np.max(delta+gamma*(norm(x)+cnorm+norm(r)*bnorm)))
            packed=np.empty((len(vf),d//32*18),"u1")
            h=np.empty_like(vf)
            encode(4,d,len(vf),vf.ctypes.data,packed.ctypes.data,h.ctypes.data)
            packed.tofile(f)
            hat=h.astype("f8")
            nh=norm(hat)
            errors[0,sl]=up(norm(r-hat)+gamma*nh+1.e-6)
            errors[1,sl]=up((1.+gamma)*nh+1.e-6)
        errors.tofile(f)
        f.seek(24+rb)
        f.write(struct.pack("<d",allowance+1.e-9))
    print("rows",n,"calibration",len(train),"bytes",index.stat().st_size,"allowance",allowance,flush=True)
if __name__=="__main__":
    p=argparse.ArgumentParser(description=__doc__)
    for name in ("build","model","queries","index"):p.add_argument(name,type=Path)
    a=p.parse_args()
    tic=time.monotonic()
    export(a.build,a.model,a.queries,a.index)
    print("seconds",round(time.monotonic()-tic,3),"peak KiB",resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)

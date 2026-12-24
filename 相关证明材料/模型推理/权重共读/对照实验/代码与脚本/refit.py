"""Use the original GGML weighted encoder and optionally minimize block output error."""
from quantize import here,out,src,llama,ct,gguf,np,csv,json,resource,time,tensor
import shutil,sys

def fit(kind,shrink,passes):
    t0=time.monotonic()
    encode=ct.CDLL(str(llama/"build/bin/libggml-base.so")).ggml_quantize_chunk
    encode.argtypes=[ct.c_int,ct.c_void_p,ct.c_void_p,ct.c_int64,ct.c_int64,ct.c_int64,ct.c_void_p]
    encode.restype=ct.c_size_t
    optimize=ct.CDLL(str(out/"refit.so")).refine
    optimize.argtypes=[ct.c_void_p,ct.c_void_p,ct.c_int,ct.c_int,ct.c_void_p,ct.c_float,ct.c_int]
    optimize.restype=ct.c_int
    cov={r["tensor"]:r for r in csv.DictReader((here/"cov.csv").open())}
    path=out/("smol-"+kind+".gguf")
    shutil.copyfile(out/"smol-q4_0.gguf",path)
    model=gguf.GGUFReader(path,"r+")
    changed=total=0
    with src.open("rb") as inp,(out/"cov.bin").open("rb") as f:
        length=int.from_bytes(inp.read(8),"little")
        meta=json.loads(inp.read(length))
        for t in model.tensors:
            if not t.name.startswith("blk.") or t.data.ndim!=2:continue
            spec=cov[t.name]
            x=tensor(inp,meta,8+length,t.name)
            f.seek(int(spec["offset"]))
            h=np.fromfile(f,dtype="<f4",count=x.shape[1]*32).reshape(-1,32,32)
            weight=h.diagonal(axis1=1,axis2=2).flatten()
            if x.shape[1]!=int(spec["cols"]):raise ValueError(t.name)
            raw=t.data
            n=encode(int(t.tensor_type),x.ctypes.data,raw.ctypes.data,0,*x.shape,weight.ctypes.data)
            if n!=raw.nbytes:raise ValueError((t.name,n,raw.nbytes))
            if passes:changed+=optimize(x.ctypes.data,raw.ctypes.data,*x.shape,h.ctypes.data,shrink,passes)
            total+=x.size//32
    model.data.flush()
    return dict(kind=kind,shrink=shrink,passes=passes,matrices=len(cov),blocks=total,changed=changed,
        seconds=round(time.monotonic()-t0,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)

if __name__=="__main__":
    with (here/"fit.csv").open("w",newline="") as f:
        for kind,x,p in (("weighted",1.,0),("diagonal",1.,3),("block32",.1,3)):
            row=fit(kind,x,p)
            w=csv.DictWriter(f,fieldnames=list(row))
            if not f.tell():w.writeheader()
            w.writerow(row);f.flush()
            print(row,flush=True)

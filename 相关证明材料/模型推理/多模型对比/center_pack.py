"""Tile Pythia output, basis, and projected residuals for the four-row RISC-V instruction."""
from transfer_axes import *
import struct
label="pythia-center-128-256-384"
src=work/label
dest=src/"rv"
dim,n=512,50304
B=16
rb=544
def tile(x):
    return x.reshape(len(x)//4,4,-1,8,4).transpose(0,2,3,1,4).astype("i1")
def dump(raw,key):
    with (dest/(key+"q")).open("wb") as cq,(dest/(key+"d")).open("wb") as cd:
        for sl,(d,q) in parts(raw):
            tile(q).tofile(cq)
            d.reshape(-1,4,B).transpose(0,2,1).astype("<f4").tofile(cd)

def prepare():
    dest.mkdir(exist_ok=True)
    file=src/"pythia.gguf.dual"
    w,_,_=model("pythia")
    dump(w,"q8")
    with file.open("rb") as f:
        magic,_,hidden=struct.unpack("<8sII",f.read(16))
        if hidden!=dim or magic!=b"GEMwhu4\0":raise ValueError(magic)
        (dest/"parameters").write_bytes(f.read(64))
        basis=np.fromfile(f,dtype="u1",count=dim*rb).reshape(-1,rb)
        if struct.unpack("<3I",f.read(12))!=(128,256,384):raise ValueError("cuts")
        center=np.fromfile(f,dtype="u1",count=rb)
        dump(np.vstack([basis]+[center]*4),"basis")
        for tag in ("head","part","end"):
            meta=np.fromfile(f,"<f4",count=n*3).reshape(-1,3,4)
            meta[:,:2].tofile(dest/(tag+"m"))
            with (dest/(tag+"q")).open("wb") as out:
                for k in range(0,n,1024):
                    x=np.fromfile(f,"i1",count=min(n-k,1024)*128).reshape(-1,128)
                    tile(x).tofile(out)
        if f.tell()!=file.stat().st_size:raise ValueError("trailing index bytes")
    return w
def reference(w):
    with (work/"pythia-test/matches.csv").open() as f:source=list(csv.DictReader(f))
    x=np.memmap(work/"pythia-test/queries.bin",dtype="u1",mode="r").reshape(-1,rb)
    raw=decode_blocks(x,B)
    best=np.full(len(x),-np.inf,dtype="f4")
    winners=np.full(len(x),-1)
    for subset,rows in parts(w):
        y=blocks(rows,raw)
        idx=y.argmax(axis=1)
        value=y[np.arange(len(y)),idx]
        better=value>best
        winners[better]=idx[better]+subset.start
        best[better]=value[better]
    score=np.array([float.fromhex(r["score"]) for r in source],dtype="<f4")
    ref=[dict(position=i,request=r["request"],category=r["category"],step=r["step"],
              token=winners[i],bits=best.view("<u4")[i],ggml=r["token"],ggml_bits=score.view("<u4")[i])
          for i,r in enumerate(source)]
    save("pythia-rv-inputs.csv",ref)
    print("positions",len(ref),"token differences",sum(int(r["ggml"])!=r["token"] for r in ref),
          "score differences",sum(r["ggml_bits"]!=r["bits"] for r in ref),
          "max absolute",float(np.max(abs(score-best))))
if __name__=="__main__":
    tick=time.perf_counter()
    w=prepare()
    print("layout",time.perf_counter()-tick,peak(),flush=True)
    reference(w)
    print("full",time.perf_counter()-tick,peak(),flush=True)

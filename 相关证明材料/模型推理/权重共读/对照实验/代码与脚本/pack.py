"""Four independent rows per vector. Retain all scale bits using exact 16-bit byte offsets."""
from quantize import assets,out,here,gguf,np
import csv,resource,sys,time
parts=["attn_q","attn_k","attn_v","attn_output","ffn_gate","ffn_up","ffn_down"]
def pack(kind):
    start=time.monotonic()
    dest=out/kind
    dest.mkdir(exist_ok=True)
    gg=gguf.GGUFReader(out/("smol-"+kind+".gguf"))
    weights={x.name:x.data for x in gg.tensors}
    head=weights["token_embd.weight"].reshape(12288,4,18,34)
    q=head[:,:,:,2:].reshape(12288,4,18,8,4).transpose(0,2,3,1,4)
    d=head[:,:,:,:2].copy().view("<f2").astype("<f4").reshape(12288,4,18).transpose(0,2,1)
    for key,x in [("q",q),("d",d)]:
        data=np.memmap(assets/("gemwhu-final17/general/q8."+key),dtype=x.dtype,mode="r",shape=x.shape)
        if not np.array_equal(data,x):raise ValueError(("head",key))
    if not (out/"embedding.bin").exists():head.tofile(out/"embedding.bin")
    vocab=len(head)*4
    present=np.zeros(65536,dtype=np.bool_)
    with (dest/"row.bin").open("wb") as cpu,(dest/"code.bin").open("wb") as cf,(dest/"norm.bin").open("wb") as nf:
        blocks=0
        for l in range(30):
            for op in ("attn_norm","ffn_norm"):
                weights[f"blk.{l}.{op}.weight"].tofile(nf)
            for op in parts:
                a=weights[f"blk.{l}.{op}.weight"]
                a.tofile(cpu)
                r,b=a.shape[0]//4,a.shape[1]//18
                x=a.reshape(r,4,b,18)
                x[:,:,:,2:].reshape(r,4,b,4,4).transpose(0,2,3,1,4).copy().tofile(cf)
                present[x[:,:,:,:2].copy().view("<u2")]=True
                blocks+=r*4*b
        weights["output_norm.weight"].tofile(nf)
    lut=np.flatnonzero(present)
    print(kind,blocks,len(lut),flush=True)
    if len(lut)>16384:raise ValueError("use per-layer offsets")
    offsets=np.zeros(65536,dtype="<u2")
    offsets[lut]=4*np.arange(len(lut))
    scale=lut.astype("<u2").view("<f2").astype("<f4")
    scale.tofile(dest/"scale.bin")
    with (dest/"index.bin").open("wb") as sf:
        for l in range(30):
            for op in parts:
                a=weights[f"blk.{l}.{op}.weight"]
                refs=a.reshape(-1,4,a.shape[1]//18,18)[:,:,:,:2].copy().view("<u2")[:,:,:,0].transpose(0,2,1)
                offsets[refs].copy().tofile(sf)
    angles=np.outer(np.arange(256),100000.**(-np.arange(32)/32.))
    np.stack([np.cos(angles),np.sin(angles)],-1).astype("<f4").tofile(out/"phase.bin")
    return dict(kind=kind,verified_tied_rows=vocab,blocks=blocks,codes=16*blocks,index=2*blocks,
                distinct=len(scale),table_bytes=scale.nbytes,seconds=round(time.monotonic()-start,3),
                peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
if __name__=="__main__":
    report="packed-"+sys.argv[1]+".csv" if len(sys.argv)==2 else "packed.csv"
    with (here/report).open("w",newline="") as f:
        for kind in sys.argv[1:] or ["q4_0","iq4_nl"]:
            row=pack(kind)
            w=csv.DictWriter(f,fieldnames=list(row))
            if not f.tell():w.writeheader()
            w.writerow(row);f.flush()
            print(row,flush=True)

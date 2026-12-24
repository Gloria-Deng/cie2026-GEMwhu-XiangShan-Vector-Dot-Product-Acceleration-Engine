"""Bound checks for the x86 GGML kernels used by the two real CPU experiments."""
import csv,os,sys,struct
from pathlib import Path
import numpy as np

here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
study=base/"gemwhu-final27"
out=study/"projection-audit"
llama=base/"gemwhu-final23/qwen-release/build25"
sys.path[:0]=[str(llama/"source/gguf-py"),str(study/"openelm/tools")]
from qwen_basis import MatrixReader

def save(name,rows):
    with (here/(name+".csv")).open("w",newline="",encoding="utf8") as f:
        writer=csv.DictWriter(f,rows[0])
        writer.writeheader()
        writer.writerows(rows)

def inspect(model,part,a):
    blocks=a.reshape(-1,34)
    n=0
    lo,hi=128,-128
    smin,smax=float("inf"),float("-inf")
    for start in range(0,len(blocks),8192):
        one=blocks[start:start+8192]
        q=one[:,2:].view("i1")
        scale=one[:,:2].copy().view("<f2")
        if not np.isfinite(scale).all():
            raise ValueError(model,part,"nonfinite scales")
        n+=int(np.count_nonzero(q==-128))
        lo=min(lo,int(q.min()))
        hi=max(hi,int(q.max()))
        smin=min(smin,float(scale.min()))
        smax=max(smax,float(scale.max()))
    return dict(model=model,part=part,blocks=len(blocks),entries=len(blocks)*32,lowest=lo,highest=hi,
                negative128=n,min_scale=smin,max_scale=smax)

def main():
    ranges=[]
    result=[]
    training=study/"openelm"
    emb=next(t for t in MatrixReader(training/"openelm.gguf").tensors if t.name=="token_embd.weight")
    ranges.append(inspect("openelm","token_embd",emb.data))
    for model,src,index,sets in [
        ("openelm",training,training/"rotate4.idx",["train","arc"]),
        ("qwen",study/"transfer/qwen25",llama/"rotated.bin",["english","chinese","holdout"])]:
        with index.open("rb") as f:
            _,dim,vocab,_,fmt,_=struct.unpack("<6I",f.read(24))
        if fmt!=2:
            raise ValueError("use the transformed table")
        size=34*dim//32
        ranges.append(inspect(model,"origin",np.memmap(index,"u1","r",24,(size,))))
        ranges.append(inspect(model,"basis",np.memmap(index,"u1","r",24+size+8,(dim,size))))
        for name in sets:
            tag=model+"-"+name
            x=np.memmap(src/(name+".x"),"u1","r")
            z=np.memmap(out/(tag+".bin"),"u1","r")
            ranges.append(inspect(model,name,x))
            ranges.append(inspect(model,name+"-projected",z))
            count,d,worst,axis,ea,en=(out/(tag+".csv")).read_text().strip().split(",")
            if x.size!=z.size or x.size!=int(count)*size or int(d)!=dim:
                raise ValueError(model,name,"wrong input length")
            result.append(dict(model=model,source=name,positions=int(count),dim=dim,vocab=vocab,
                          dot_products=int(count)*dim,worst_query0=worst,worst_axis0=axis,
                          max_absolute_error=ea,max_norm_scaled_error=en,coefficient=8e-6))
    save("projection-ranges",ranges)
    save("projection-errors",result)
    print("Q8 entries",sum(r["entries"] for r in ranges),"negative 128",sum(r["negative128"] for r in ranges))
    print("projections",sum(r["dot_products"] for r in result),"largest norm-scaled error",
          max(float(r["max_norm_scaled_error"]) for r in result))

if __name__=="__main__":
    main()

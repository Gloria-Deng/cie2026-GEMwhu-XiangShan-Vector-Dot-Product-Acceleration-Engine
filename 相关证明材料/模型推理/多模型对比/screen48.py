"""Use all eight Q4 columns for Pythia's three exact screening stages."""
import os,sys,time,resource
from pathlib import Path
from center_rv import Axis,here,base,work,execute,read,save,N
origin=work/"weighted-pythia-u4-128-256-384-a4/rv"
dest=origin.parent/"rv-eight"
refname="p70-article-weighted-u4a4"
normal=here/(refname+".csv")
def pilot():
    rows=read(normal)
    total=int(next(v for v in read(here/"pythia-article-rv.csv") if v["index"]=="weighted")["instructions"])
    parts=[N*len(rows)]+[sum(int(v[s]) for v in rows) for s in ("second","third")]
    saved=4*sum(parts)+parts[0]//4
    rec=dict(positions=len(rows),first=parts[0],second=parts[1],third=parts[2],
             old=total,removed_dots=4*sum(parts),removed_zeros=parts[0]//4,
             predicted=total-saved,saved_pct=round(100*saved/total,5))
    save(here/"screen48-pilot.csv",[rec])
    print(rec,flush=True)
def pack():
    import numpy as np
    t=time.monotonic()
    dest.mkdir(exist_ok=True)
    for name in ("q8q","q8d","basisq","basisd","parameters","leading27","headm","partm","endm"):
        if not (dest/name).exists():os.link(origin/name,dest/name)
    for stage in ("headq","partq","endq"):
        with (origin/stage).open("rb") as src,(dest/stage).open("wb") as out:
            while block:=src.read(65536):
                raw=np.frombuffer(block,dtype="u1").reshape(-1,2,16)
                a,b=raw[:,0],raw[:,1]
                output=np.stack(((a>>4)|(b&240),(a&15)|(b<<4)),axis=1)
                x,y=output[:,0],output[:,1]
                if not np.array_equal(((x&15)<<4)|(y&15),a) or not np.array_equal((x&240)|(y>>4),b):
                    raise ValueError(stage)
                output.tofile(out)
    print("packing",round(time.monotonic()-t,3),resource.getrusage(resource.RUSAGE_SELF).ru_maxrss,flush=True)
class EightAxis(Axis):
    def stripe(self,op,x,first,ptr,b,hint):
        if hint:op(f"ori zero,{ptr},{hint//2+1}")
        op(f"vl4re8.v v0,({ptr})",f"addi {ptr},{ptr},64")
        for k in range(4):
            funct=49 if first and k==0 else 51 if k%2 else 53
            op(f".insn r 0x0b,2,{funct},x8,x{k},x{x+k//2}")
def run(case):
    raw=(origin/(refname+".x")).read_bytes()
    ref=read(here/"pythia-article-inputs.csv")
    n=1 if case=="first" else len(ref)
    lib=base/"gemwhu-final24/four-eight/NEMU/build/riscv64-nemu-interpreter-so"
    output=execute(case+"-eight",list(range(n)),"u4a4",dest,raw,ref,axis_class=EightAxis,emulator=lib)
    old=read(normal)[:n]
    new=read(here/(output["program"]+".csv"))
    for x,y in zip(old,new,strict=True):
        if any(x[k]!=y[k] for k in x if k!="instructions"):raise ValueError((x,y))
    output["exact_rows"]=sum(int(r["exact"]) for r in old)
    output["article_count"]=len(set(r["category"] for r in old))
    if n>1:
        cost=read(here/"screen48-pilot.csv")[0]
        output["delta_to_prediction"]=output["instructions"]-int(cost["predicted"])
    save(here/("screen48-"+case+".csv"),[output])
    print(output,flush=True)
if __name__=="__main__":
    for mode in sys.argv[1:] or ["pilot","pack","first","article"]:
        if mode=="pilot":pilot()
        elif mode=="pack":pack()
        else:run(mode)

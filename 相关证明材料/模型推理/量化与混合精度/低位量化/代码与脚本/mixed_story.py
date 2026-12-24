"""Greedy generation and real feedback using unmodified llama.cpp, then the packed exact selector."""
from pathlib import Path
import csv,os,subprocess,sys
src=Path(__file__).resolve().parent
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
models=base.parent/"gemwhu-final22"
target=sys.argv[1]
def run(tag,version,prompt):
    cmd=[]
    if target in ("rv","rv-fixed","rv-fixed256"):
        lib="rv-original" if version=="plain" else "rv-exact"
        override=str(base/"rv-mx-fixed/bin")+":" if target!="rv" else ""
        vlen=256 if target=="rv-fixed256" else 128
        cmd=[base/"rv/usr/bin/qemu-riscv64-static","-cpu",f"rv64,v=true,vlen={vlen},vext_spec=v1.0",
            "-L",base/"rv/usr/riscv64-linux-gnu","-E","LD_LIBRARY_PATH="+override+str(base/lib/"bin")+":"+str(base/"rv-shared/bin"),
            base/("rv-story" if version=="plain" else "rv-index")]
    else:
        cmd=[base/("stock" if version=="plain" else "story-index")]
    r=subprocess.check_output(cmd+[models/f"stories15M-{tag}.gguf",version,prompt,"32"],text=True)
    if version=="packed" and "screen=1" not in r:raise ValueError("packed selector disabled")
    data=list(csv.DictReader(line for line in r.splitlines() if not line.startswith("#")))
    return [(x["token"],x["score"]) for x in data],sum(int(x["rows"]) for x in data)
records=[]
for p in ("Once upon a time","The little bird","One day a girl"):
    for tag in ("q8_0","attn2-raw","attn2-tuned"):
        ref,_=run(tag,"plain",p)
        exact,rows=run(tag,"packed",p)
        if exact!=ref:raise ValueError((tag,p,ref,exact))
        if tag=="q8_0": original=ref
        diff=[i for i,(a,b) in enumerate(zip(original,ref)) if a[0]!=b[0]]
        common=diff[0] if diff else min(len(original),len(ref))
        r=dict(arch=target,prompt=p,model=tag,generated=len(ref),exact_matches=len(exact),
               prefix_equal_q8=common,rows=rows,ids=" ".join(a for a,b in ref),scores=" ".join(b for a,b in ref))
        records.append(r)
        print(tag,p,len(ref),common,rows,flush=True)
with (src/f"mixed-story-{target}.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(records[0]))
    w.writeheader()
    w.writerows(records)

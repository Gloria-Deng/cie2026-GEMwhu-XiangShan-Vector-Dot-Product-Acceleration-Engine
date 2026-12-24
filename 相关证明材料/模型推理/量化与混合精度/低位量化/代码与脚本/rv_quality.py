"""Evaluate all logits under the RISC-V runtime on the same held-out sequences, preserving the pre-fix runs."""
from pathlib import Path
import csv,subprocess,time,sys
src=Path(__file__).resolve().parent
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
models=base.parent/"gemwhu-final22"
windows=list(csv.DictReader((src/"heldout.csv").open()))
for arg in sys.argv[1:]:
    tag,lib=arg.split("/")
    version={"fixed":"rv-mx-fixed","original":"rv-original","both":"rv-both"}[lib]
    name=f"rv-ppl-{tag}-{lib}"
    result=src/(name+".csv")
    paths=":".join(str(base/p/"bin") for p in (version,"rv-original","rv-shared"))
    cmd=[base/"rv/usr/bin/qemu-riscv64-static","-cpu","rv64,v=true,vlen=128,vext_spec=v1.0",
         "-L",base/"rv/usr/riscv64-linux-gnu","-E","LD_LIBRARY_PATH="+paths,
         base/"mx-tail/rv-quality",models/f"stories15M-{tag}.gguf","1","1"]
    data=[]
    if result.exists():data=list(csv.DictReader(result.open()))
    if [r["doc"] for r in data]!=[w["doc"] for w in windows[:len(data)]]:raise ValueError(result)
    while len(data)<len(windows):
        part=windows[len(data):len(data)+8]
        inputs="".join(f'{r["doc"]} {r["tokens"]}\n' for r in part)
        start=time.monotonic()
        out=subprocess.check_output(cmd,input=inputs,text=True)
        elapsed=time.monotonic()-start
        for line,window in zip(out.splitlines(),part,strict=True):
            doc,nll,*ids=line.split()
            if doc!=window["doc"] or len(ids)!=64:raise ValueError(line)
            data.append(dict(model=tag,version=lib,doc=doc,nll=nll,ids=" ".join(ids),seconds_per_doc=round(elapsed/len(part),6)))
        with result.open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=list(data[0]))
            w.writeheader()
            w.writerows(data)
        print(name,len(data),round(elapsed,3),flush=True)

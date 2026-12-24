"""Fixed windows, all 32k logits, same stock CPU backend. Compare each request with its Q8 counterpart."""
from pathlib import Path
import csv,subprocess,time,sys
import numpy as np
src=Path(__file__).resolve().parent
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
models=base.parent/"gemwhu-final22"
exe=base/"stock-quality"
subprocess.run(["g++","-std=c++17","-O3","-ffp-contract=off","-march=native","-Ioriginclude","-Iclean/ggml/include",
    src/"llama_quality.cpp","-Loriginal",f"-Wl,-rpath,{base}/original","-lllama","-lggml-cpu","-lggml","-lggml-base","-o",exe],cwd=base,check=True)
windows=list(csv.DictReader((src/"heldout.csv").open()))
inputs="".join(f'{r["doc"]} {r["tokens"]}\n' for r in windows)
details=[]; report=[]
def save(name,rows):
    with (src/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
for width,threads in [(64,1),(1,1),(64,2),(64,4)]:
    for tag in ("q8_0","attn2-raw","attn2-tuned"):
        start=time.perf_counter()
        out=subprocess.check_output([exe,models/f"stories15M-{tag}.gguf",str(width),str(threads)],input=inputs,text=True)
        docs=[];top=[]
        for line,window in zip(out.splitlines(),windows,strict=True):
            idx,nll,*ids=line.split()
            if idx!=window["doc"] or len(ids)!=64:raise ValueError(line)
            docs.append(float(nll))
            top.append(list(map(int,ids)))
            details.append(dict(width=width,threads=threads,model=tag,doc=idx,nll=nll,ids=" ".join(ids)))
        nll=np.array(docs)
        ids=np.array(top)
        if tag=="q8_0":q=nll;gold=ids
        draw=np.random.default_rng(20261213).integers(len(q),size=(20000,len(q)))
        diff=np.exp(nll[draw].mean(axis=1))-np.exp(q[draw].mean(axis=1))
        stats=dict(width=width,threads=threads,model=tag,positions=ids.size,ppl=np.exp(nll.mean()),
                   q8_difference=np.exp(nll.mean())-np.exp(q.mean()),changes=(ids!=gold).sum(),
                   lower=np.percentile(diff,2.5),upper=np.percentile(diff,97.5),seconds=round(time.perf_counter()-start,3))
        print(width,threads,tag,stats["ppl"],stats["changes"],stats["seconds"],flush=True)
        report.append(stats)
    save("llama-quality.csv",report)
    save("llama-windows.csv",details)

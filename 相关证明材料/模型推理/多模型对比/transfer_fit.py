"""Build each table independently with the same code exported to the GGML example."""
from pathlib import Path
import csv,os,sys,time
os.environ["OPENBLAS_NUM_THREADS"]="1"
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
work=base/"gemwhu-final27/transfer"
sys.path[:0]=[str(work),str(here.parent/"23"),str(base/"gemwhu-final23/smol-demo-v2/out/source/gguf-py")]
from smol_release import compact_module
(work/"train.py").write_text(compact_module(),encoding="utf8")
from train import MatrixReader,export,layouts
import numpy as np

def inspect(name):
    gguf=work/(name+".gguf")
    reader=MatrixReader(gguf)
    ww={t.name:t for t in reader.tensors}
    a,b=ww["token_embd.weight"],ww["output.weight"]
    dim,rows=map(int,b.shape)
    tied=int(a.tensor_type==b.tensor_type and all(np.array_equal(a.data[i:i+1024],b.data[i:i+1024]) for i in range(0,rows,1024)))
    stats=dict(model=name,hidden=dim,vocab=rows,tied=tied,embedding=a.tensor_type.name,output=b.tensor_type.name,
               output_bias=int("output.bias" in ww),layer_count=sum(t.name.endswith(".attn_qkv.weight") for t in reader.tensors),
               widths=" ".join(str(k) for k in layouts[dim,rows]),tail_rows=rows%4)
    print(stats,flush=True)
    return stats

def fit(name):
    start=time.perf_counter()
    info=inspect(name)
    model=work/(name+".gguf")
    export(model,work/(name+"-calibration.bin"),None)
    dim=info["hidden"]
    n=info["vocab"]
    if os.name=="nt":
        import psutil
        peak=psutil.Process().memory_info().peak_wset//1024
    else:
        import resource
        peak=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss
    info.update(dense_bytes=dim//32*34*n,index_bytes=Path(str(model)+".dual").stat().st_size,
                work_bytes=n//4*20,seconds=round(time.perf_counter()-start,3),peak_kib=peak)
    with (here/(name+"-index.csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=info)
        w.writeheader()
        w.writerow(info)
    print(info,flush=True)
if __name__=="__main__":
    for name in sys.argv[1:]:
        if name=="inspect":
            for arch in ("pythia","gpt2"):inspect(arch)
        else: fit(name)

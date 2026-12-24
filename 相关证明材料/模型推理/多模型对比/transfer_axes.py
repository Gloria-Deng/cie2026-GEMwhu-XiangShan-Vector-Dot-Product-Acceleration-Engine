"""Diagnose shared output directions without inspecting any deployment test queries."""
from pathlib import Path
import os,csv,sys,time
os.environ["OPENBLAS_NUM_THREADS"]="1"
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
work=base/"gemwhu-final27/transfer"
demo=base/"gemwhu-final23"
sys.path[:0]=[str(work),str(here.parent/"23"),str(demo/"smol-demo-v2/out/source/gguf-py")]
from smol_release import compact_module
if not (work/"train.py").exists():(work/"train.py").write_text(compact_module(),encoding="utf8")
from train import MatrixReader,parts,decode,decode_blocks,blocks,norms,layouts,half_up,pack,rotate
import numpy as np
def model(name):
    file=demo/"lean/broad.gguf" if name=="smol" else work/(name+".gguf")
    directory=MatrixReader(file)
    names={t.name:t for t in directory.tensors}
    weights=names.get("output.weight",names["token_embd.weight"])
    dim,n=map(int,weights.shape)
    size=dim//32*34
    calibration=demo/"smol/calibration.bin" if name=="smol" else work/(name+"-calibration.bin")
    training=np.memmap(calibration,mode="r",dtype="u1").reshape(-1,size)
    return weights.data.reshape(n,size),training,layouts[dim,n]
def peak():
    if os.name=="nt":
        import psutil
        return int(psutil.Process().memory_info().peak_wset//1024)
    import resource
    return resource.getrusage(resource.RUSAGE_SELF).ru_maxrss
def moments(data,normalize):
    d=data.shape[1]//34*32
    a=np.zeros((d,d))
    s=np.zeros(d)
    for subset,encoded in parts(data):
        x=decode(encoded)
        if normalize:x/=np.sqrt(norms(x))[:,None]
        s+=np.sum(x,axis=0)
        a+=x.T@x
    return s/len(data),a/len(data)
def stats(name):
    tick=time.perf_counter()
    w,t,widths=model(name)
    for tag,x in (("weights",w),("calibration",t)):
        mu,a=moments(x,tag=="calibration")
        tr=np.trace(a)
        spectrum=np.linalg.eigvalsh(a)[::-1]/tr
        p=mu@mu/tr
        centered=a-np.outer(mu,mu)
        cs=np.linalg.eigvalsh(centered)[::-1]/np.trace(centered)
        pct=lambda v:round(100*v,5)
        row=dict(model=name,side=tag,samples=len(x),dim=len(mu),mean_pct=pct(p),axis1_pct=pct(spectrum[0]),
                 top8_pct=pct(spectrum[:8].sum()),max_channel_pct=pct(np.diag(a).max()/tr),
                 centered_axis1_pct=pct(cs[0]),centered_top8_pct=pct(cs[:8].sum()),
                 elapsed=round(time.perf_counter()-tick,3),peak_kib=peak())
        print(*row.values(),flush=True)
        yield row
def save(path,rows):
    with (here/path).open("w",newline="",encoding="utf8") as f:
        writer=csv.DictWriter(f,fieldnames=rows[0])
        writer.writeheader();writer.writerows(rows)
if __name__=="__main__":
    save("axes.csv",[r for name in ("smol","pythia","gpt2") for r in stats(name)])

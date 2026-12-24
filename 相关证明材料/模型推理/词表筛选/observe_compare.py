"""Compare complete target executions, including the input boundary and the committed cache."""
from pathlib import Path
import sys,csv,tempfile,os,subprocess as sp,time
from observe_pc import observe
initial=Path.cwd()
os.environ.pop("GEMWHU_OBSERVE",None)
from balanced_rv import source,apps
os.chdir(initial)
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20/smol"))
from infer import infer
root=(Path(__file__).resolve().parents[2]/"本机依赖")
h=root/"gemwhu-final20"
def run(name,live,tag,folder,code,prompt,count):
    executable=folder/tag
    sp.run(["gcc","-O3","-I",apps.parent/"results/vdot_full_core_20261102","-x","c","-","-ldl","-o",executable],
            text=True,input=code,check=True)
    stat=folder/(tag+"-cost")
    wrapper=folder/(tag+"-start")
    wrapper.write_text('#!/bin/bash\nexec /usr/bin/time -o '+str(stat)+' -f "%e %U %S %M" '+str(executable)+' "$@"\n')
    wrapper.chmod(0o700)
    lib=h/"nemu.so" if live["isa"]=="outer4" else root/"gemwhu-final24/NEMU/build/riscv64-nemu-interpreter-so"
    cache=folder/(tag+"-kv")
    token,detail=infer(live,prompt,count,wrapper,lib,[h/"smol/live"/name/(name+".bin")],cache)
    elapsed,user,system,peak=stat.read_text().split()
    desc={k:detail[k] for k in ("token_ids","first","continuation","instructions","stack")}
    info=dict(label=name,loader=tag,**desc,cache_bytes=cache.stat().st_size,seconds=elapsed,cpu_s=round(float(user)+float(system),3),peak_kib=peak)
    print(info,flush=True)
    return info,(token,desc,cache.read_bytes())
def compare():
    rows=[]
    for name in ("live-outer4-indexed-32-v3fit","live-direct-indexed-1024-kv8"):
        path=here.parent/"18/live"/(name+"-default-auto.csv") if name.endswith("v3fit") else here.parent/"21/live-kv.csv"
        with path.open() as f:opt=next(r for r in csv.DictReader(f) if r["label"]==name)
        with tempfile.TemporaryDirectory() as tmp:
            for tag,code in (("copy",source),("pc",observe(source))):
                report,result=run(name,opt,tag,Path(tmp),code,[0,6403],2)
                if tag=="copy":ref=result
                elif ref!=result:raise ValueError(name)
                rows.append(report)
        with (here/"observe-comparison.csv").open("w",newline="") as f:
            writer=csv.DictWriter(f,fieldnames=rows[0])
            writer.writeheader()
            writer.writerows(rows)
if __name__=="__main__":compare()

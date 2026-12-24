"""Count real operands in the same BOS applications which are compared in whole-core simulation."""
from pathlib import Path
import csv,subprocess,numpy as np,re,os,time
src=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"本机依赖")
work=root/"gemwhu-final25"
runner=root/"gemwhu-selection-202612/delivery-09/runtime/run_image"
nemu=work/"operands-nemu/build/riscv64-nemu-interpreter-so"
import sys
methods=[("dense","first20-hint666soft"),("dict17","dict17-first"),("radius17","radius17-first"),("ellipsoid","ellipsoid-first")]
stage="--prefix160" in sys.argv
if stage:
    sys.argv.remove("--prefix160")
    methods=[(tag,tag+"-first") for tag in ("prefix160","prefix160_four","prefix160_four_packet","prefix160_sections_four_packet","prefix160_route_four_packet")]
stem="prefix160-" if stage else ""
def previous(name):
    if not sys.argv[1:] or not (src/(stem+name)).exists():return []
    return [r for r in csv.DictReader((src/(stem+name)).open()) if r["layout"] not in sys.argv[1:]]
results=previous("ordered-model.csv")
details=previous("ordered-functions.csv")
for method,tag in methods:
    if sys.argv[1:] and method not in sys.argv[1:]:continue
    folder=root/"gemwhu-final20"/tag
    original=folder.parent/(tag+"-verified")
    meta=next(csv.DictReader((folder/"programs.csv").open()))
    ref=next(csv.DictReader((original/"execution.csv").open()))
    path=work/(method+".u32")
    name=work/(method+".answer")
    t=time.monotonic()
    reply=subprocess.check_output([runner,nemu,folder/meta["image"],meta["ok_pc"],meta["bad_pc"],"0","20000000",
         meta["dump_address"],"24",name],env=dict(os.environ,VDOT_IMAGE_STACK_TOP=meta["stack_top"],GEMWHU_OPERANDS=str(path)),text=True)
    elapsed=time.monotonic()-t
    token=int(np.fromfile(name,"<u4")[5])
    n=int(re.search(r"instructions=(\d+)",reply)[1])
    if n!=int(ref["nemu_instructions"]) or token!=9038:raise ValueError(tag,reply,token)
    data=np.memmap(path,mode="r",dtype="<u4").reshape(-1,18)
    names=subprocess.check_output(["riscv64-unknown-elf-nm","-n",folder/"f32_dot.elf"],text=True)
    names=[s.split() for s in names.splitlines() if len(s.split())==3 and s.split()[1] in ("t","T") and not s.split()[2].startswith(".")]
    addrs=[int(x[0],16) for x in names]
    section=np.searchsorted(addrs,data[:,0],side="right")-1
    ops=data[:,1]
    if not np.all((ops>=256)&(ops<=260)):raise ValueError(method)
    for j,ncalls in zip(*np.unique(section,return_counts=True)):
        details.append(dict(layout=method,function=names[j][2],calls=ncalls))
    words=(data[:,14:18]).copy()
    for j in range(4):
        v=data[:,2+j].copy().view("i1").reshape(-1,4).astype("i4")
        ai=data[np.arange(len(data)),(ops%4+6)].copy().view("i1").reshape(-1,4).astype("i4")
        expected=np.sum(v*ai,axis=1,dtype="i4").view("u4")+data[:,10+j]
        if not np.array_equal(expected,words[:,j]):raise ValueError(method,j)
    r=dict(layout=method,program=tag,token=token,instructions=n,issues=len(data),
           initialized=int((ops==260).sum()),checked=words.size,bytes=path.stat().st_size,seconds=round(elapsed,3))
    results.append(r)
    print(r,flush=True)
for name,rows in (("ordered-model.csv",results),("ordered-functions.csv",details)):
    with (src/(stem+name)).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)

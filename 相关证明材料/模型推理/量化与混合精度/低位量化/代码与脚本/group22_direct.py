"""Run the batched projections with a Verilated XiangShan dot decoder and execution unit."""
import csv,os,re,sys,time
import subprocess as sp
from pair22 import folder,src,work,prefix,runtime,run,base,save
from mx48_direct import build,library

def execute(row,variant="mxpacked"):
    name=row["name"]
    decoder=build/("direct-"+variant)
    stats=decoder/(name+"-counts.csv")
    syms={n:"0x"+a for a,t,n in (s.split() for s in run(prefix+"nm",name+".elf").splitlines() if len(s.split())==3)}
    env=dict(os.environ,LD_LIBRARY_PATH=str(decoder),GEMWHU_STREAM="1",GEMWHU_WORDS=str(stats),
             VDOT_IMAGE_STACK_TOP=syms["_compact_stack_top"])
    dest=decoder/(name+".out")
    lib=library if variant=="mxpacked" else build/"pair-connected/NEMU/build/riscv64-nemu-interpreter-so"
    size=4*int(row["matched"])
    t=time.monotonic()
    report=sp.check_output([runtime/"run_image",lib,name+".image",syms["done22"],syms["bad22"],"0",
                            "5000000",syms["output"],str(size),dest],env=env,text=True)
    if "RTL decoder" not in report or dest.read_bytes()!=(work/("batch"+row["doc"])/"ref.bin").read_bytes():
        raise ValueError((name,report))
    instructions=int(re.search(r"instructions=(\d+)",report)[1])
    with stats.open() as f:ops=list(csv.DictReader(f))
    totals={k:sum(int(op[k]) for op in ops) for k in
            ("instructions","words","depends_old","continuous","configuration_errors")}
    paired=row["mode"]=="split"
    count=int(row["pair_dots" if paired else "single_dots"])
    expected=[0x133,0x134] if paired else [0x130,0x131,0x132]
    if sorted(int(op["op"],16) for op in ops)!=expected:raise ValueError((name,ops))
    if instructions!=int(row["instructions"]) or totals["instructions"]!=count:raise ValueError((name,totals))
    if totals["continuous"]!=count or totals["words"]!=4*count:raise ValueError((name,totals))
    return dict(variant=variant,doc=row["doc"],width=row["width"],mode=row["mode"],preload=row["preload"],
        program=name,instructions=instructions,outputs=row["matched"],pc=syms["done22"],
        dots=totals.pop("instructions"),**totals,seconds=round(time.monotonic()-t,4))

if __name__=="__main__":
    os.chdir(folder)
    variant=sys.argv[1] if len(sys.argv)>1 else "mxpacked"
    with (src/"group22-full.csv").open() as f:ref=list(csv.DictReader(f))
    result=[]
    for row in ref:
        if variant=="mxpacked" and row["mode"]=="split":continue
        entry=execute(row,variant)
        print(entry["program"],entry["instructions"],entry["words"],flush=True)
        result.append(entry)
    save("group22-direct-"+variant,result)

"""Execute original projection binaries through the matched decoder and compare every writeback."""
import csv
import os
import re
import subprocess as sp
from pathlib import Path
from mx48_rv import work,base,data,src,runtime,prefix,run


build=base/"gemwhu-final24/mx48"
library=build/"connected/NEMU/build/riscv64-nemu-interpreter-so"


def check(variant,row):
    name=row["mode"]
    decoder=build/("direct-"+variant)
    stats=decoder/(name+"-counts.csv")
    syms={n:"0x"+a for a,t,n in (s.split() for s in run(prefix+"nm",name+".elf").splitlines() if len(s.split())==3)}
    env=dict(os.environ,LD_LIBRARY_PATH=str(decoder),GEMWHU_STREAM="1",GEMWHU_WORDS=str(stats),
             VDOT_IMAGE_STACK_TOP=syms["_compact_stack_top"])
    dest=decoder/(name+".out")
    report=sp.check_output([runtime/"run_image",library,name+".image",syms["done22"],syms["bad22"],"0",
                            "5000000",syms["output"],"3456",dest],env=env,text=True)
    if "RTL decoder" not in report or dest.read_bytes()!=(data/"tuned/rv-y.bin").read_bytes():
        raise ValueError((name,report))
    instructions=int(re.search(r"instructions=(\d+)",report)[1])
    with stats.open() as f:
        ops=list(csv.DictReader(f))
    totals={k:sum(int(op[k]) for op in ops) for k in
            ("instructions","words","depends_old","continuous","configuration_errors")}
    if instructions!=int(row["instructions"]) or totals["instructions"]!=int(row["dots"]) or len(ops)!=3:
        raise ValueError((name,instructions,ops))
    expected=[0x110,0x111,0x112] if name.startswith("q4") else [0x130,0x131,0x132]
    if sorted(int(op["op"],16) for op in ops)!=expected:
        raise ValueError((variant,name,ops))
    return dict(variant=variant,mode=name,instructions=instructions,outputs=864,ok_pc=syms["done22"],
                dots=totals.pop("instructions"),**totals),[dict(variant=variant,mode=name,**op) for op in ops]


def save(name,rows):
    with (src/name).open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=rows[0])
        out.writeheader()
        out.writerows(rows)


if __name__=="__main__":
    os.chdir(work)
    with (src/"mx48-rv.csv").open() as f:
        reference=list(csv.DictReader(f))
    rows=[]
    ops=[]
    for variant,code in (("mxpacked","mxs48"),("mxshift","mx48")):
        for row in reference:
            if row["mode"].split("-")[0] in (code,"q4twice"):
                value,detail=check(variant,row)
                rows.append(value)
                ops.extend(detail)
                print(variant,row["mode"],value["words"],value["outputs"],flush=True)
    save("mx48-direct.csv",rows)
    save("mx48-direct-ops.csv",ops)

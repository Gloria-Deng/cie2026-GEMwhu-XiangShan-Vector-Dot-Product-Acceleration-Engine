"""Measure the third-layer QKV projection with the same nine activation scales and the same FP32 order."""
import csv
import os
import re
import resource
import time
from pathlib import Path
from four22 import prefix,run,runtime,apps,src
from mx48_host import work,base,data


def program(direct, ahead, biased, recoded=False):
    e8 = "vsetivli zero,16,e8,m1,ta,ma"
    e32 = "vsetivli zero,4,e32,m1,ta,ma"
    ops = [".text",".globl four22","four22:", "li a6,216"]
    for b in range(9):
        ops += [f"addi t0,a2,{32*b}", f"vl2re8.v v{14+2*b},(t0)", f"flw ft{b},{4*b}(a3)"]
    ops += [e32,"1:","vmv.v.i v13,0"]
    for b in range(9):
        if ahead:
            ops += ["ori zero,a0,769"]
            if not direct:ops += ["ori zero,a0,833"]
        n=4 if direct else 8
        ops += [f"vl{n}re8.v v0,(a0)",f"addi a0,a0,{16*n}",e8]
        for j in range(n):
            fn = (65 if recoded else 59 if direct else 49) + (0 if j==0 else 2 if j%2 else 4)
            ops += [f".insn r 0x0b,2,{fn},x8,x{j},x{14+2*b+(j%4)//2}"]
        ops += [e32,"vle8.v v5,(a1)","addi a1,a1,4","vzext.vf4 v6,v5"]
        if not biased:ops += ["vadd.vi v6,v6,-1"]
        ops += ["vsll.vi v6,v6,23",f"vfmul.vf v6,v6,ft{b}","vfcvt.f.x.v v7,v8",
                "vfmul.vv v7,v7,v6","vfadd.vv v13,v13,v7"]
    ops += ["vse32.v v13,(a4)","addi a4,a4,16","addi a6,a6,-1","bnez a6,1b","ret"]
    return "\n".join(ops)+"\n"


def evaluate(direct,ahead,biased,recoded=False):
    mode = ("mxs48" if recoded else "mx48" if direct else "q4twice")+("-ahead" if ahead else "")+("-biased" if biased else "")
    files=dict(weights=work/("packed.bin" if recoded else "mx.bin" if direct else "both.bin"),powers=work/("scale.bin" if biased else "exp.bin"),
               activation=data/"tuned/rv-x.bin",dx=data/"tuned/rv-dx.bin",expected=data/"tuned/rv-y.bin")
    asm = program(direct,ahead,biased,recoded)+'.section .weights,"a",@progbits\n'
    for sym,path in files.items():asm += f'.balign 64\n.global {sym}\n{sym}: .incbin "{path}"\n'
    Path(mode+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",
        src/"four22.c",mode+".S","-o",mode+".elf")
    image=mode+".image"
    run(prefix+"objcopy","-O","binary",mode+".elf",image)
    sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",mode+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    nemu=work/"NEMU" if direct else base/"gemwhu-final24/four-eight/NEMU"
    library=nemu/"build/riscv64-nemu-interpreter-so"
    text=run(runtime/"run_image",library,image,sym["done22"],sym["bad22"],"0","5000000",sym["output"],"3456",mode+".out")
    if Path(mode+".out").read_bytes()!=files["expected"].read_bytes():raise ValueError(mode)
    return dict(mode=mode,rows=864,blocks=7776,weights=sum(files[k].stat().st_size for k in ("weights","powers")),
                prefetch=768 if ahead else 0,fp_scales=7776,dots=(4 if direct else 8)*1944,
                instructions=int(re.search(r"instructions=(\d+)",text)[1]),stack=re.search(r"low=.* bytes=(\d+)",text)[1],
                ok_pc=sym["done22"],image=Path(image).stat().st_size,matched=864)


if __name__=="__main__":
    t=time.monotonic()
    os.chdir(work)
    powers=Path("exp.bin").read_bytes()
    if min(powers)<2 or max(powers)>254:raise ValueError("normal E8M0 exponents required")
    Path("scale.bin").write_bytes(bytes(i-1 for i in powers))
    rows=[]
    for direct,recoded in ((False,False),(True,False),(True,True)):
        for ahead in (False,True):
            for biased in (False,True):
                row=evaluate(direct,ahead,biased,recoded)
                rows.append(row)
                print(row["mode"],row["weights"],row["instructions"],flush=True)
    with (src/"mx48-rv.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
    print("seconds",time.monotonic()-t,"peak",resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)

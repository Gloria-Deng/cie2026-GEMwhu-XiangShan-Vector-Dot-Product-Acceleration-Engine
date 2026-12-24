"""Interleave 2..4 activation stripes. All four weight rows are loaded only once per group."""
from pathlib import Path
import sys
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"17"))
from balanced_kernel import e8,e32,emit,exact
from late_kernel import walk

def shared(width,groups=12288,hint=768):
    lines,op=emit("prefix20")
    ub=["a3","t1","a6","t3"]
    saved=["a5","t2","a7","t6"]
    stride=64 if width==2 else 128
    op(e32,"li t4,0",f"li t5,{groups}","li t0,0xff800000")
    for p in range(width):
        op(f"vmv.v.x v{12+p},t0",f"vmv.v.i v{16+p},0")
        for j in range(3):
            op(f"flw ft{3*p+j},{12*p+4*j}(a6)")
    for p in range(1,width):
        op(f"li t0,{49152*p}",f"add {ub[p]},a3,t0",f"li t0,{196608*p}",f"add {saved[p]},a5,t0")
    op("1:",e8)
    for b in range(8):
        if hint:op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
        op("vl8re8.v v0,(a0)","addi a0,a0,128",f"vl{stride//16}re8.v v24,(a1)",f"addi a1,a1,{stride}")
        for j in range(8):
            f=25 if not b and not j else 17+2*(j%4)
            for p in range(width):
                op(f".insn r 0x0b,2,{f},x{8+p},x{j},x{24+p*2+j//4}")
    op(f"addi a1,a1,-{8*stride}",e32,"vle32.v v20,(a2)","addi t0,a2,16","vle32.v v21,(t0)")
    for p in range(width):
        op(f"vse32.v v{p+8},({saved[p]})",f"addi {saved[p]},{saved[p]},16",
           f"vfcvt.f.x.v v22,v{8+p}",f"vfmul.vf v23,v20,ft{3*p}","vfmul.vv v22,v22,v23",
           f"vfmul.vf v23,v21,ft{3*p+1}","vfadd.vv v23,v22,v23",f"vfadd.vf v23,v23,ft{3*p+2}",
           "vfredmax.vs v24,v23,v23","vfmv.f.s fa0,v24",f"fsw fa0,0({ub[p]})",f"addi {ub[p]},{ub[p]},4",
           f"vmflt.vv v0,v{p+12},v22",f"vmerge.vxm v{p+16},v{p+16},t4,v0",f"vfmax.vv v{p+12},v{p+12},v22")
    op("addi a2,a2,32","addi t4,t4,1","bltu t4,t5,1b")
    for p in range(width):
        op(f"vse32.v v{p+12},(a4)","addi a4,a4,16",f"vse32.v v{p+16},(a4)","addi a4,a4,16")
    op("ret")
    return "\n".join(lines)+"\n"

def program(width,remap=False):
    return exact("full17","dense",0)+exact("axes17","basis",0)+shared(width)+walk(remap)

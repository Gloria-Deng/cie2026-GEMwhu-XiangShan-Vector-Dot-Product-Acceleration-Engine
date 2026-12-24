"""Block the first pass in 16 rows. Keep the old on-disk format and every original four-row upper bound."""
from balanced_kernel import emit,e32,e8

def reduction(op,mode):
    block="vsetivli zero,16,e32,m4,ta,ma"
    op("vl8re32.v v0,(a2)","vmv2r.v v12,v2","vmv2r.v v2,v4","vmv2r.v v4,v12",block,
       "vse32.v v8,(a5)","vfcvt.f.x.v v8,v8","vfmul.vf v0,v0,fa0","vfmul.vv v8,v8,v0",
       "vfmul.vf v4,v4,fa1","vfadd.vv v4,v8,v4","vfadd.vf v4,v4,fa2",
       "vmflt.vv v0,v24,v8","vmerge.vxm v28,v28,a6,v0","vfmax.vv v24,v24,v8")
    if mode=="compact":
        op("vslidedown.vi v8,v4,1","vfmax.vv v4,v4,v8","vslidedown.vi v8,v4,2",
           "vfmax.vv v4,v4,v8","li t0,0x1111","vmv.s.x v0,t0","vcompress.vm v8,v4,v0",
           e32,"vse32.v v8,(a3)")
    else:
        op(e32)
        for i in range(4):op(f"vfredmax.vs v{12+i},v{4+i},v{4+i}")
    if mode=="slide":
        for i in range(1,4):op(f"vslideup.vi v12,v{12+i},{i}")
        op("vse32.v v12,(a3)")
    elif mode=="gather":
        op(block,"vid.v v0","vsll.vi v0,v0,2","vrgather.vv v8,v12,v0",e32,"vse32.v v8,(a3)")
    elif mode=="segment":
        op("vsetivli zero,1,e32,m1,ta,ma","vsseg4e32.v v12,(a3)")
    elif mode=="scalar":
        for i in range(4):op(f"vfmv.f.s ft{i},v{12+i}")
        for i in range(4):op(f"fsw ft{i},{4*i}(a3)")
    elif mode!="compact":raise ValueError(mode)
    op("addi a5,a5,64","addi a2,a2,128","addi a3,a3,16","addi a6,a6,4","bltu a6,a7,1b")

def finish(op):
    op("vsetivli zero,16,e32,m4,ta,ma","vid.v v8","vsrl.vi v8,v8,2","vadd.vv v28,v28,v8",e32)
    for j in (1,2,3):
        op(f"vmflt.vv v1,v24,v{24+j}",f"vmfeq.vv v2,v24,v{24+j}",f"vmsltu.vv v3,v{28+j},v28",
           "vmand.mm v0,v2,v3","vmor.mm v0,v0,v1",f"vmerge.vvm v28,v28,v{28+j},v0",f"vfmax.vv v24,v24,v{24+j}")
    op("vse32.v v24,(a4)","addi a4,a4,16","vse32.v v28,(a4)","li a0,0","ret")

def screen(mode,groups=12288,hint=768,only_sums=False):
    lines,op=emit("screen17")
    op("vsetivli zero,16,e32,m4,ta,ma","li t0,0xff800000","vmv.v.x v24,t0","vmv.v.i v28,0",
       "li a6,0",f"li a7,{groups}","addi t1,a1,64","addi t2,a1,192","addi t3,a1,256","1:",e8)
    if only_sums:op("vl4re32.v v8,(a0)","addi a0,a0,64")
    else:
        for j in range(48):
            if j%24==0:
                f,s=("a1","t1") if j==0 else ("t2","t3")
                op(f"vl4re8.v v12,({f})",f"vl8re8.v v16,({s})")
            if j%2==0:
                if hint:op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
                op("vl8re8.v v0,(a0)","addi a0,a0,128")
            fn=49 if j==0 else 51 if j%2 else 53
            for g in range(4):
                op(f".insn r 0x0b,2,{fn},x{8+g},x{4*(j%2)+g},x{12+(j%24)//2}")
    reduction(op,mode)
    finish(op)
    return "\n".join(lines)+"\n"

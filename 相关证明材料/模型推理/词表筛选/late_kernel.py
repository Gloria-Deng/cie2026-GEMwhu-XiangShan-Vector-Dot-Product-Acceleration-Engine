"""Continue each 256-entry integer dot twice. Refine survivors in the same pass."""
from balanced_kernel import e8,e32,emit,block,exact,scan
def walk(remap=False,blocks=18,groups=12288,axis=None,refine=False,prefix=256,masked=False,scalar_bits=False,split=False):
    lines,op=emit("walk_long17" if split else "walk17")
    saved=12 if masked else 10 if refine else 8
    op(f"addi sp,sp,-{8*saved}")
    for i in range(saved):op(f"sd s{i},{i*8}(sp)")
    op("ld s0,40(a4)","la s1,q8q","la s2,q8d","la s5,dx17",f"li s6,{128*blocks}",f"li s7,{16*blocks}",
       "li t2,0",f"li t3,{groups}","li t4,0","li t5,0","li t6,0",e32,
       "li t0,0xff800000","vmv.v.x v11,t0","vmv.v.i v30,0")
    for j in range((prefix-256)//32,8):
        op(f"addi t0,a1,{32*j}",f"vl2re8.v v{12+2*j},(t0)")
    if refine:op("la s8,tail64q","la s9,tail64d","addi a1,a1,256")
    if axis:op(*axis.init())
    if axis and axis.width and remap:op("li a1,0")
    if masked:
        wide="vsetvli t0,zero,e32,m8,ta,ma"
        op("li s10,0","1:",wide,"vle32.v v0,(a3)","vmfge.vf v31,v0,fa3")
        if scalar_bits:
            op("vmv.x.s s11,v31","4:","beqz s11,5f",".option push",".option arch,+zbb",
               "ctzw t0,s11",".option pop","addiw t1,s11,-1","and s11,s11,t1")
        else:
            op("4:","vfirst.m t0,v31","bltz t0,5f","vmsof.m v12,v31","vmandn.mm v31,v31,v12")
        op("add t2,s10,t0","slli t1,t2,4","add t1,t1,a5",e32,"vle32.v v8,(t1)")
    else:
        op("1:","flw ft1,0(a3)","flt.s t0,ft1,fa3","bnez t0,3f",
           *(["vle32.v v8,(a5)"] if prefix<576 else []))
    for stage in range((prefix-256)//128,2):
        if axis and axis.bits in (5,6):
            op("slli t0,t2,8",f"slli s4,t2,{axis.bits+1}","add t0,t0,s4")
        else:op("slli t0,t2,8" if axis and axis.bits==4 else "slli t0,t2,9")
        op("add s3,t0,"+("a0" if not stage else "a6"),
           "slli t0,t2,5","add s4,t0,"+("a2" if not stage else "a7"),e8)
        for j in range(4):
            if axis:
                axis.stripe(op,12+8*stage+2*j,False,"s3",j,256 if j<2 else 0)
                continue
            if j<2:op("ori zero,s3,257","ori zero,s3,321")
            op("vl8re8.v v0,(s3)","addi s3,s3,128")
            block(op,12+8*stage+2*j,False)
        op(e32,"vle32.v v1,(s4)","addi s4,s4,16","vle32.v v2,(s4)",
           "vfcvt.f.x.v v10,v8","vfmul.vf v1,v1,fa0","vfmul.vv v10,v10,v1",
           *(axis.adjust("fa5",stage) if axis else []),
           "vfmul.vf v2,v2,"+("fa1" if not stage else "fa4"),
           "vfadd.vv v2,v10,v2","vfadd.vf v2,v2,fa2","vfredmax.vs v3,v2,v2",
           "vfmv.f.s ft0,v3","flt.s t0,ft0,fa3","addi t5,t5,4" if stage else "addi t4,t4,4","bnez t0,3f")
    if refine:
        if prefix>256:op("addi t4,t4,4")
        if prefix==512:
            if split:
                op("slli t0,t2,5","add t0,a7,t0","vle32.v v9,(t0)","vfmul.vf v9,v9,fa0",
                   "slli t0,t2,4","add s4,s9,t0")
            else:op("slli t0,t2,5","add s4,s9,t0","vle32.v v9,(s4)","vfmul.vf v9,v9,fa0","addi s4,s4,16")
            op("slli t0,t2,7","add s3,s8,t0")
        else:
            op("vmv.v.v v9,v1","slli t0,t2,7","add s3,s8,t0","slli t0,t2,4","add s4,s9,t0")
        op(e8,"vl4re8.v v4,(a1)")
        for j in range(2):
            axis.stripe(op,4+2*j,False,"s3",j,0)
        op(e32,"vle32.v v2,(s4)","vfcvt.f.x.v v10,v8","vfmul.vv v10,v10,v9",
           "vfmul.vf v2,v2,fa5","vfadd.vv v2,v10,v2","vfadd.vf v2,v2,fa2",
           "vfredmax.vs v3,v2,v2","vfmv.f.s ft0,v3","flt.s t0,ft0,fa3","bnez t0,3f")
    op("mul s3,t2,s6","mul s4,t2,s7","add s3,s3,s1","add s4,s4,s2","vmv.v.i v10,0")
    for b in range(blocks):
        if b<blocks-6:op("ori zero,s3,769","ori zero,s3,833")
        op(f"addi t0,s0,{34*b+2}",f"flw ft0,{4*b}(s5)","vl2re8.v v28,(t0)",
           "vle32.v v9,(s4)","addi s4,s4,16","vl8re8.v v0,(s3)","addi s3,s3,128",e8)
        block(op,28)
        op(e32,"vfmul.vf v9,v9,ft0","vfcvt.f.x.v v8,v8","vfmul.vv v8,v8,v9","vfadd.vv v10,v10,v8")
    if remap:
        op("vfredmax.vs v3,v10,v10","vfmv.f.s ft0,v3","flt.s t0,ft0,fa3","bnez t0,2f",
           "la t0,logical17",
           *(["slli s3,t2,3","add t0,t0,s3","addi a1,a1,1"] if axis and axis.width else ["slli t1,t2,3","add t0,t0,t1"]),
           "vle16.v v28,(t0)","vzext.vf2 v29,v28",
           "vmflt.vv v1,v11,v10","vmfeq.vv v2,v11,v10","vmsltu.vv v3,v29,v30",
           "vmand.mm v0,v2,v3","vmor.mm v0,v0,v1","vmerge.vvm v30,v30,v29,v0","vmerge.vvm v11,v11,v10,v0",
           "fmax.s fa3,fa3,ft0")
        if masked:
            op(wide,"vle32.v v0,(a3)","vmfge.vf v12,v0,fa3")
            if scalar_bits:op("vmv.x.s t0,v12","and s11,s11,t0")
            else:op("vmand.mm v31,v31,v12")
        op("2:")
    else:
        op("vmflt.vv v0,v11,v10","vmerge.vxm v30,v30,t2,v0","vfmax.vv v11,v11,v10",
           "vfredmax.vs v3,v10,v10","vfmv.f.s ft0,v3","fmax.s fa3,fa3,ft0")
    op("addi t6,t6,4","3:")
    if masked:
        if not scalar_bits:op(wide)
        op("j 4b","5:","addi a3,a3,128","addi s10,s10,32","bltu s10,t3,1b",e32)
    else:
        op(*([f"addi t1,t1,{axis.width*16}"] if axis and axis.width else []),"addi t2,t2,1","addi a3,a3,4",*(["addi a5,a5,16"] if prefix<576 else []),"bltu t2,t3,1b")
    op(*(["sw a1,48(a4)"] if axis and axis.width and remap else []),
       "sw t4,32(a4)","sw t5,36(a4)","vse32.v v11,(a4)","addi a4,a4,16","vse32.v v30,(a4)","mv a0,t6")
    for i in range(saved):op(f"ld s{i},{i*8}(sp)")
    op(f"addi sp,sp,{8*saved}","ret")
    return "\n".join(lines)+"\n"
def program(remap=False):
    return exact("full17","dense",0)+exact("axes17","basis",0)+scan(256,False,768,True)+walk(remap)

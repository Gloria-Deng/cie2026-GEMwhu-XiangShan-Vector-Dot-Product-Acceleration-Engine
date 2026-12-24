"""Different dependence patterns for the same 256-term projected scores and four-row bounds."""
from balanced_kernel import scan,emit,e32,e8
def screen(mode,groups=12288,hint=768):
    if mode=="original":return scan(256,False,hint,True,groups)
    lines,op=emit("screen17")
    merged=mode=="merged2"
    ways=int(mode[-1])
    parallel=mode.startswith("groups") or merged
    dotregs=[8,9] if merged else [8,10,28,29]
    bases=["a0","t1","t2","t3"]
    compute="vsetivli zero,8,e32,m2,ta,ma" if merged else e32
    op(compute,"li t0,0xff800000","vmv.v.x v10,t0" if merged else "vmv.v.x v11,t0",
       "vmv.v.i v28,0" if merged else "vmv.v.i v9,0","li a6,0",f"li a7,{groups}","li t4,0")
    if merged:op("vid.v v30","vsrl.vi v30,v30,2")
    for b in range(8):op(f"addi t0,a1,{32*b}",f"vl2re8.v v{12+2*b},(t0)")
    op("1:")
    if parallel:
        for j in range(1,ways):op(f"addi {bases[j]},{bases[j-1]},1024")
    if mode.startswith("lanes"):
        for i in range(1,ways):op(f"vmv.v.i v{dotregs[i]},0")
    op(e8)
    for b in range(8):
        for j in range(ways if parallel else 1):
            base=bases[j]
            if hint:
                op(f"ori zero,{base},{hint+1}",f"ori zero,{base},{hint+65}")
            op(f"vl8re8.v v0,({base})",f"addi {base},{base},128")
            for k in range(8):
                lane=j if parallel else k%ways if mode.startswith("lanes") else b%ways
                start=k==0 and (b==0 or mode.startswith("blocks") and b<ways)
                fn=25 if start else 17+2*(k%4)
                op(f".insn r 0x0b,2,{fn},x{dotregs[lane]},x{k},x{12+2*b+k//4}")
    op(compute)
    if parallel:op("mv a0,"+bases[ways-1])
    else:
        if ways==4:op("vadd.vv v28,v28,v29")
        op("vadd.vv v8,v8,v10")
        if ways==4:op("vadd.vv v8,v8,v28")
    if merged:
        op("vse32.v v8,(a5)","vl4re32.v v0,(a2)","vmv1r.v v4,v0","vmv1r.v v5,v2","vmv1r.v v2,v1",
           "vfcvt.f.x.v v8,v8","vfmul.vf v4,v4,fa0","vfmul.vv v6,v8,v4","vfmul.vf v2,v2,fa1",
           "vfadd.vv v2,v6,v2","vfadd.vf v2,v2,fa2","vmflt.vv v0,v10,v6","vmerge.vvm v28,v28,v30,v0",
           "vfmax.vv v10,v10,v6","vadd.vi v30,v30,2",e32,
           "vfredmax.vs v4,v2,v2","vfredmax.vs v5,v3,v3","vfmv.f.s ft0,v4","vfmv.f.s ft1,v5",
           "fsw ft0,0(a3)","fsw ft1,4(a3)","addi a5,a5,32","addi a2,a2,64","addi a3,a3,8","addi a6,a6,2")
    else:
        for reg in dotregs[:ways if parallel else 1]:
            op(f"vse32.v v{reg},(a5)","vle32.v v1,(a2)","addi t0,a2,16","vle32.v v2,(t0)",
               f"vfcvt.f.x.v v4,v{reg}","vfmul.vf v1,v1,fa0","vfmul.vv v4,v4,v1","vfmul.vf v2,v2,fa1",
               "vfadd.vv v2,v4,v2","vfadd.vf v2,v2,fa2","vfredmax.vs v3,v2,v2","vfmv.f.s ft0,v3","fsw ft0,0(a3)",
               "vmflt.vv v0,v11,v4","vmerge.vxm v9,v9,a6,v0","vfmax.vv v11,v11,v4","addi a5,a5,16","addi a2,a2,32",
               "addi a3,a3,4","addi a6,a6,1")
    op("bltu a6,a7,1b")
    if merged:
        op("vmflt.vv v1,v10,v11","vmfeq.vv v2,v10,v11","vmsltu.vv v3,v29,v28","vmand.mm v0,v2,v3","vmor.mm v0,v0,v1",
           "vmerge.vvm v9,v28,v29,v0","vfmax.vv v11,v11,v10")
    op("vse32.v v11,(a4)","addi a4,a4,16","vse32.v v9,(a4)","mv a0,t4","ret")
    return "\n".join(lines)+"\n"

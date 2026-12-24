"""Emit RV64 code for 4x576 exact scoring and prefix screening. VLEN=128."""
e8="vsetivli zero,16,e8,m1,ta,ma"
e32="vsetivli zero,4,e32,m1,ta,ma"
def emit(name):
    seq=[".text",".balign 4",".global "+name,name+":"]
    return seq,lambda *items:seq.extend(items)
def block(op,x,initial=True):
    for k in range(8):
        f=25 if not k and initial else 17+2*(k%4)
        op(f".insn r 0x0b,2,{f},x8,x{k},x{x+k//4}")
def winner(op):
    op("vmflt.vv v0,v11,v10","vmerge.vxm v12,v12,a6,v0","vfmax.vv v11,v11,v10")
def finish(op,dest):
    op(f"vse32.v v11,({dest})",f"addi {dest},{dest},16",f"vse32.v v12,({dest})")
def exact(label,kind,hint,blocks=18):
    lines,op=emit(label)
    fp=[f"ft{i}" for i in range(12)]+[f"fa{i}" for i in range(1,7)]
    op(e32,"li t0,0xff800000","vmv.v.x v11,t0","vmv.v.i v12,0","mv t3,a6","li a6,0","li t4,0")
    if kind=="filtered":op(f"li t5,{128*blocks}")
    for b in range(blocks):
        op(f"flw {fp[b]},{4*b}(a3)")
        if b<8:op(f"addi t0,a1,{34*b+2}",f"vl2re8.v v{14+2*b},(t0)")
    op("1:")
    if kind=="filtered":
        op("flw fa7,0(t3)","addi t3,t3,4","flt.s t1,fa7,fa0","bnez t1,3f")
    op("vmv.v.i v10,0")
    for b in range(blocks):
        if hint and kind=="dense":
            op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
        elif hint and kind=="filtered" and 128*b+hint<128*blocks:
            op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
        if b>=8:op(f"addi t0,a1,{34*b+2}","vl2re8.v v30,(t0)")
        op("vle32.v v9,(a2)","addi a2,a2,16","vl8re8.v v0,(a0)","addi a0,a0,128",e8)
        block(op,14+2*b if b<8 else 30)
        op(e32,f"vfmul.vf v9,v9,{fp[b]}","vfcvt.f.x.v v8,v8","vfmul.vv v8,v8,v9","vfadd.vv v10,v10,v8")
    if kind=="basis":
        op("vse32.v v10,(a4)","addi a4,a4,16")
    else:winner(op)
    op("addi t4,t4,4")
    if kind=="filtered":
        op("j 2f","3:","add a0,a0,t5",f"addi a2,a2,{16*blocks}","2:")
    op("addi a6,a6,1","bltu a6,a5,1b")
    if kind!="basis":finish(op,"a4")
    op("mv a0,t4","ret")
    return "\n".join(lines)+"\n"
def scan(width,second,hint,save,groups=12288,axis=None):
    lines,op=emit("extend17" if second else "screen17")
    op(e32,"li t0,0xff800000","vmv.v.x v11,t0","vmv.v.i v12,0","li a6,0",f"li a7,{groups}","li t4,0")
    for b in range(width//32):
        op(f"addi t0,a1,{32*b}",f"vl2re8.v v{12+2*b},(t0)")
    if axis:op(*axis.init())
    op("vmv.v.i v9,0","1:")
    if second:
        op("flw ft1,0(a3)","flt.s t1,ft1,fa3","bnez t1,3f","vle32.v v8,(a5)")
    op(e8)
    for b in range(width//32):
        if axis:
            axis.stripe(op,12+2*b,b==0,"a0",b,hint)
            continue
        if hint and not second:op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
        op("vl8re8.v v0,(a0)","addi a0,a0,128")
        block(op,12+2*b,not second and b==0)
    op(e32)
    if save:op("vse32.v v8,(a5)")
    op("vle32.v v1,(a2)","addi t0,a2,16","vle32.v v2,(t0)",
       "vfcvt.f.x.v v8,v8","vfmul.vf v1,v1,fa0","vfmul.vv v10,v8,v1",
       *(axis.adjust("fa4") if axis else []),
       "vfmul.vf v2,v2,fa1","vfadd.vv v2,v10,v2","vfadd.vf v2,v2,fa2",
       "vfredmax.vs v3,v2,v2","vfmv.f.s ft0,v3","fsw ft0,0(a3)")
    if not second:
        op("vmflt.vv v0,v11,v10","vmerge.vxm v9,v9,a6,v0","vfmax.vv v11,v11,v10")
    else:
        op("addi t4,t4,4","j 2f","3:",f"addi a0,a0,{4*width}","2:")
    if axis and axis.width:op(f"addi t1,t1,{axis.width*16}")
    if second or save:op("addi a5,a5,16")
    op("addi a2,a2,32","addi a3,a3,4","addi a6,a6,1","bltu a6,a7,1b")
    if not second:op("vse32.v v11,(a4)","addi a4,a4,16","vse32.v v9,(a4)")
    op("mv a0,t4","ret")
    return "\n".join(lines)+"\n"
def program(mode,hint):
    if mode=="dense":return exact("full17","dense",hint)
    result=exact("full17","filtered",hint)+exact("axes17","basis",0)
    result+=scan(320 if mode=="single" else 256,False,hint,mode=="two")
    if mode=="two":result+=scan(128,True,0,False)
    return result

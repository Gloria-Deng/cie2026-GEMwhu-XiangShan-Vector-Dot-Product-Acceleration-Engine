"""Generate one group kernel for each real batch width. VLEN=128."""
def multi(groups=8000,ahead=0,variable=False,clients=False):
    """Hold four lane maxima per position while streaming shared dense weights."""
    lines=[".text"]
    def op(*items): lines.extend(items)
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    fp=[f"ft{i}" for i in range(12)]+[f"fa{i}" for i in range(8)]
    for n in ((2,) if variable and not clients else (2,3,4)):
        name=f"range{n}_17" if variable else f"multi{n}"
        op(f".globl {name}",f"{name}:",e32,"li t0,0xff800000","li a6,0","mv a7,a5" if variable else f"li a7,{groups}")
        for j in range(n):
            op(f"vmv.v.x v{16+j},t0",f"vmv.v.i v{20+j},0")
        for k in range(min(n*9,19)):
            op(f"flw {fp[k]},{32*(k//n)+8*(k%n)}(a3)")
        op("1:")
        for j in range(n): op(f"vmv.v.i v{12+j},0")
        for b in range(9):
            if ahead:
                op(f"ori zero,a0,{128*ahead+1}",f"ori zero,a0,{128*ahead+65}")
            op("vl8re8.v v0,(a0)","addi a0,a0,128")
            for j in range(n):
                op(f"addi t0,a1,{306*j+34*b+2}",f"vl2re8.v v{24+2*j},(t0)")
            op(e8)
            for k,f in enumerate((25,19,21,23,17,19,21,23)):
                for j in range(n):
                    op(f".insn r 0x0b,2,{f},x{8+j},x{k},x{24+2*j+k//4}")
            op(e32,"vle32.v v24,(a2)","addi a2,a2,16")
            for j in range(n):
                k=b*n+j
                if k>=19: op(f"flw fa7,{32*b+8*j}(a3)")
                op(f"vfmul.vf v25,v24,{fp[min(k,19)]}",f"vfcvt.f.x.v v{8+j},v{8+j}",
                   f"vfmul.vv v{8+j},v{8+j},v25",f"vfadd.vv v{12+j},v{12+j},v{8+j}")
        for j in range(n):
            op(f"vmflt.vv v0,v{16+j},v{12+j}",f"vmerge.vxm v{20+j},v{20+j},a6,v0",
               f"vfmax.vv v{16+j},v{16+j},v{12+j}")
        op("addi a6,a6,1","bltu a6,a7,1b")
        for j in range(n):
            for v in (16+j,20+j): op(f"vse32.v v{v},(a4)","addi a4,a4,16")
        op("ret")
    return "\n".join(lines)+"\n"

def emit(method):
    lines=[".text"]
    def op(*args):
        lines.extend(args)
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    for n in range(1,5):
        op(f".globl tile{n}",f"tile{n}:",e32)
        for j in range(n):
            op(f"vmv.v.i v{24+j},0")
        op("li t6,9","1:")
        if method=="q4":
            op("vl4re8.v v0,(a0)")
            for j in range(n):
                op(f"addi t0,a1,{306*j+2}", "vl2re8.v v4,(t0)",f"lw t1,{8*j+4}(a3)")
                for k in range(4):
                    op(f"vmv.s.x v{8+k},t1")
                op(e8)
                for half in range(2):
                    for k in range(4):
                        op(f".insn r 0x0b,2,{1+2*half},x{8+k},x{k},x{4+half}")
                op(e32)
                for k in range(4):
                    op(f"vmv.x.s t{k},v{8+k}")
                for k in range(4):
                    op(f"vslide1down.vx v12,v12,t{k}")
                op(f"vmv.v.v v{16+j},v12")
        else:
            if method=="segment":
                op("vlseg4e32.v v16,(a0)")
            elif method=="packed":
                op("vl4re8.v v16,(a0)")
            else:
                op("vl8re8.v v16,(a0)")
            if method in ("segment","packed"):
                op("li t0,64","vsetvli zero,t0,e8,m4,ta,ma",
                   "vsrl.vi v20,v16,4","vand.vi v16,v16,15",
                   "vadd.vi v16,v16,-8","vadd.vi v20,v20,-8")
            for j in range(n):
                op(f"addi t0,a1,{306*j+2}",f"vl2re8.v v{2*j},(t0)")
            op(e8)
            for step,funct in enumerate((25,19,21,23,17,19,21,23)):
                for j in range(n):
                    op(f".insn r 0x0b,2,{funct},x{8+j},x{16+step},x{2*j+step//4}")
            op(e32)
        op("vle32.v v28,(a2)")
        for j in range(n):
            d=16+j if method=="q4" else 8+j
            if method not in ("q4","full"):
                op(f"lw t1,{8*j+4}(a3)",f"vadd.vx v{d},v{d},t1")
            op(f"flw ft0,{8*j}(a3)", "vfmul.vf v29,v28,ft0",
               f"vfcvt.f.x.v v30,v{d}","vfmul.vv v30,v30,v29",f"vfadd.vv v{24+j},v{24+j},v30")
        step=128 if method in ("expanded","full") else 64
        op(f"addi a0,a0,{step}","addi a1,a1,34","addi a2,a2,16","addi a3,a3,32",
           "addi t6,t6,-1","bnez t6,1b")
        for j in range(n):
            op(f"vse32.v v{24+j},(a4)","addi a4,a4,16")
        op("ret")
    return "\n".join(lines)+"\n"


def stream(method,offset=False,preload=False,nibble=False,paired=False,compact=False,groups=8000,short=False,shift=False,ahead=0,variable=False,expanded=False,store_max=True,emit_scores=False):
    assert method in ("segment","packed","full")
    name="emit27" if emit_scores else "range17" if variable else "stream20"
    code=[".text",f".globl {name}",f"{name}:"]
    def op(*args): code.extend(args)
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    op(e32,"li t0,0xff800000","vmv.v.x v11,t0","vmv.v.i v12,0",
       "li a6,0","mv a7,a5" if variable else f"li a7,{groups}","li t2,64")
    fp=["ft"+str(i) for i in range(9)]
    if paired:
        order=[0,4,1,5,6,2,7,3]
        ix=",".join(str(4*g+j) for g in order for j in range(4))
        op(".pushsection .rodata",".balign 32","gather20:",".byte "+ix,".popsection",
           "la t0,gather20","vl2re8.v v2,(t0)","vsetvli zero,t2,e8,m2,ta,ma")
    for b in range(9):
        op(f"addi t0,a1,{34*b+2}",f"flw {fp[b]},{(4 if short else 32)*b}(a3)")
        if paired: op("vl2re8.v v0,(t0)",f"vrgather.vv v{14+2*b},v0,v2")
        else: op(f"vl2re8.v v{14+2*b},(t0)")
    if paired: op(e32)
    if shift: op("li t1,0x38000000")
    bias=["t0","t1","t3","t4","t5","t6","a1","s0","a3"]
    if preload:
        op("addi sp,sp,-16","sd s0,0(sp)")
        for b,reg in enumerate(bias):
            op(f"lw {reg},{32*b+4}(a3)")
    op("1:","vmv.v.i v10,0")
    for b in range(9):
        if shift:
            op("vle16.v v13,(a2)","addi a2,a2,8","vzext.vf2 v9,v13","vsll.vi v9,v9,11","vadd.vx v9,v9,t1")
        elif short:
            op("vle16.v v13,(a2)","addi a2,a2,8","vluxei16.v v9,(a5),v13")
        else:
            op("vle32.v v9,(a2)","addi a2,a2,16")
        if method!="full":
            if ahead:
                op(f"ori zero,a0,{128*ahead+1}")
            if expanded:
                op("vl8re8.v v0,(a0)","addi a0,a0,128")
            else:
                op("vl4re8.v v0,(a0)" if method=="packed" else "vlseg4e32.v v0,(a0)","addi a0,a0,64")
            if not preload: op(f"lw t1,{32*b+4}(a3)")
            if not nibble and not expanded:
                op("vsetvli zero,t2,e8,m4,ta,ma","vsrl.vi v4,v0,4","vand.vi v0,v0,15")
                if not offset: op("vadd.vi v0,v0,-8","vadd.vi v4,v4,-8")
        else:
            if ahead:
                op(f"ori zero,a0,{128*ahead+1}",f"ori zero,a0,{128*ahead+65}")
            op("vl8re8.v v0,(a0)","addi a0,a0,128")
        op(e8)
        for k,f in enumerate((25,19,21,23,17,19,21,23)):
            if paired:
                selector=(0,5,2,7,1,4,3,6)[k]
                op(f".insn r 0x0b,2,{33+2*selector},x8,x{k//2},x{14+2*b+k//4}")
                continue
            if nibble:
                f=33+2*k
            op(f".insn r 0x0b,2,{f},x8,x{k%4 if nibble else k},x{14+2*b+k//4}")
        op(e32)
        if method!="full": op("vadd.vx v8,v8,"+(bias[b] if preload else "t1"))
        op(f"vfmul.vf v9,v9,{fp[b]}","vfcvt.f.x.v v8,v8","vfmul.vv v8,v8,v9","vfadd.vv v10,v10,v8")
    if method!="full" and store_max:
        op("vfredmax.vs v13,v10,v10","vfmv.f.s ft9,v13","fsw ft9,0(a5)","addi a5,a5,4" if compact else "addi a5,a5,16")
    if emit_scores:
        op("vse32.v v10,(a4)","addi a4,a4,16","addi a6,a6,1","bltu a6,a7,1b")
    else:
        op("vmflt.vv v0,v11,v10","vmerge.vxm v12,v12,a6,v0","vfmax.vv v11,v11,v10",
           "addi a6,a6,1","bltu a6,a7,1b","vse32.v v11,(a4)","addi a4,a4,16","vse32.v v12,(a4)")
    if preload: op("ld s0,0(sp)","addi sp,sp,16")
    op("ret")
    return "\n".join(code)+"\n"


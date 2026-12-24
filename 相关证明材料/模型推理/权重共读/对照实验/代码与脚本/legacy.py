"""Q4_0 on the existing XiangShan executable with grouped INT8 dot, no new instruction."""
def expand(shifted):
    if shifted:
        return ["vand.vi v4,v0,-16","vsll.vi v0,v0,4"]
    return ["vsrl.vi v4,v0,4","vand.vi v0,v0,15","vadd.vi v0,v0,-8","vadd.vi v4,v4,-8"]
def load_pair(dst):
    return ["vsetivli zero,8,e16,m1,ta,ma","vle16.v v0,(a1)","addi a1,a1,16",f"vfwcvt.f.f.v v{dst},v0"]

def unpack(width,hint=8,shifted=False,half_pairs=False):
    lines=[".text",".balign 4",f".global four{width}",f"four{width}:"]
    def put(*ops):lines.extend(ops)
    fregs=[f"ft{i}" for i in range(12)]+[f"fa{i}" for i in range(6)]
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    put(e32,"li t2,64")
    for b in range(min(18,width)):
        put(f"flw {fregs[b]},{4*b}(a4)")
    for b in range(9):
        put(f"addi t0,a3,{34*b+2}",f"vl2re8.v v{12+2*b},(t0)")
    out=9 if half_pairs else 10
    put("1:",f"vmv.v.i v{out},0")
    for b in range(width):
        if hint:put(f"ori zero,a0,{64*hint+1}")
        if b<9:x=12+2*b
        else:
            x=30
            put(f"addi t0,a3,{34*b+2}","vl2re8.v v30,(t0)")
        if b<18:scale=fregs[b]
        else:
            scale="fa6"
            put(f"flw fa6,{4*b}(a4)")
        if half_pairs:
            if b%2==0:put(*load_pair(10))
            d=10+b%2
        else:
            put("vle16.v v11,(a1)","addi a1,a1,8")
            d=9
        put("vl4re8.v v0,(a0)","addi a0,a0,64")
        if not half_pairs:put("vluxei16.v v9,(a2),v11")
        put("vsetvli zero,t2,e8,m4,ta,ma",*expand(shifted),e8)
        for k,f in enumerate([25,19,21,23,17,19,21,23]):
            put(f".insn r 0x0b,2,{f},x8,x{k},x{x+k//4}")
        put(e32,f"vfmul.vf v{d},v{d},{scale}","vfcvt.f.x.v v8,v8",f"vfmul.vv v8,v8,v{d}",f"vfadd.vv v{out},v{out},v8")
    put(f"vse32.v v{out},(a5)","addi a5,a5,16","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(lines)+"\n"

"""One vector holds four independent outputs. Use exactly the Q4 order from item 24."""
def dot(width,hint=8):
    name=f"four{width}"
    lines=[".text",".balign 4",".global "+name,name+":"]
    def put(*ops):lines.extend(ops)
    fregs=[f"ft{i}" for i in range(12)]+[f"fa{i}" for i in range(6)]
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    put(e32)
    for b in range(min(18,width)):
        put(f"flw {fregs[b]},{4*b}(a4)")
    for b in range(10):
        put(f"addi t0,a3,{34*b+2}",f"vl2re8.v v{10+2*b},(t0)")
    put("1:","vmv.v.i v6,0")
    for b in range(width):
        if hint:put(f"ori zero,a0,{64*hint+1}")
        if b<10:x=10+2*b
        else:
            x=30
            put(f"addi t0,a3,{34*b+2}","vl2re8.v v30,(t0)")
        if b<18:scale=fregs[b]
        else:
            scale="fa6"
            put(f"flw fa6,{4*b}(a4)")
        put("vle16.v v5,(a1)","addi a1,a1,8","vl4re8.v v0,(a0)","addi a0,a0,64",
            "vluxei16.v v4,(a2),v5",e8)
        for k in range(8):
            put(f".insn r 0x0b,2,{33+2*k},x8,x{k%4},x{x+k//4}")
        put(e32,f"vfmul.vf v4,v4,{scale}","vfcvt.f.x.v v8,v8","vfmul.vv v8,v8,v4","vfadd.vv v6,v6,v8")
    put("vse32.v v6,(a5)","addi a5,a5,16","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(lines)+"\n"

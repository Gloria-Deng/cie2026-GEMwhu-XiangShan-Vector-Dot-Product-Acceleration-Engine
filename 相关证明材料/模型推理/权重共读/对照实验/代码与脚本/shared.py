"""Reuse a tile across 2/4 causal positions, with four rows per destination register."""
from legacy import expand,load_pair
def shared(width,lanes,direct,hint,shifted=False,half_pairs=False):
    name=f"share{width}"
    lines=[".text",".balign 4",".global "+name,name+":"]
    def put(*ops):lines.extend(ops)
    e8="vsetivli zero,16,e8,m1,ta,ma"
    e32="vsetivli zero,4,e32,m1,ta,ma"
    put(e32,"li t2,64","li t3,6144","1:","mv t0,a3")
    for p in range(lanes):put(f"vmv.v.i v{12+p},0")
    for b in range(width):
        if hint:put(f"ori zero,a0,{hint*64+1}")
        if half_pairs:
            if b%2==0:put(*load_pair(24))
            d=24+b%2
        else:
            put("vle16.v v25,(a1)","addi a1,a1,8")
            d=24
        put("vl4re8.v v0,(a0)","addi a0,a0,64",f"vl{2*lanes}re8.v v16,(t0)",f"addi t0,t0,{32*lanes}")
        if not half_pairs:put("vluxei16.v v24,(a2),v25")
        for p in range(lanes):put(f"flw ft{p},{4*(b*lanes+p)}(a4)")
        if not direct:
            put("vsetvli zero,t2,e8,m4,ta,ma",*expand(shifted))
        put(e8)
        for k in range(8):
            fn=(33+2*k) if direct else [25,19,21,23,17,19,21,23][k]
            for p in range(lanes):
                put(f".insn r 0x0b,2,{fn},x{8+p},x{k%4 if direct else k},x{16+2*p+k//4}")
        put(e32)
        for p in range(lanes):put(f"vfmul.vf v{26+p},v{d},ft{p}")
        for p in range(lanes):put(f"vfcvt.f.x.v v{8+p},v{8+p}")
        for p in range(lanes):put(f"vfmul.vv v{8+p},v{8+p},v{26+p}")
        for p in range(lanes):put(f"vfadd.vv v{12+p},v{12+p},v{8+p}")
    put("vse32.v v12,(a5)")
    for p in range(1,lanes):put("add t1,"+("a5" if p==1 else "t1")+",t3",f"vse32.v v{12+p},(t1)")
    put("addi a5,a5,16","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(lines)+"\n"

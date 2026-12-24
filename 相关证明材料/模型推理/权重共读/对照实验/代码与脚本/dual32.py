"""Two positions with a shared 16-row tile. Reuse the original activation format."""
def shared16(width,hint=8,step=1):
    name="share"+str(width)
    asm=[".text",".balign 4",".global "+name,name+":"]
    def out(*ops):asm.extend(ops)
    def dot(d,w,x,j):
        fn=25 if j==0 else 17+2*(j%4)
        out(f".insn r 0x0b,2,{fn},x{d},x{w},x{x}")
    e8="vsetivli zero,16,e8,m1,ta,ma"
    e32="vsetivli zero,16,e32,m4,ta,ma"
    m8="vsetvli zero,t2,e8,m8,ta,ma"
    out("srli a6,a6,2","li t2,128","li t3,6144","li t6,32")
    if step>1:out(f"li t5,{256-width*512}",f"li a2,{32-width*64}")
    out("1:","mv t0,a3","vsetvli zero,t6,e32,m8,ta,ma","vmv.v.i v24,0")
    for b in range(width):
        out("vl4re8.v v20,(t0)",f"flw ft0,{8*b}(a4)",f"flw ft1,{8*b+4}(a4)")
        def load():
            if hint:out(f"ori zero,a0,{64*hint+1}",f"ori zero,a0,{64*hint+65}")
            out("vl8re8.v v0,(a0)","addi a0,a0,128",m8,"vand.vi v8,v0,-16","vsll.vi v0,v0,4",e8)
        load()
        for j in range(8):
            for p in range(2):
                for i in range(2):dot(16+2*p+i,8*(j//4)+4*i+j%4,20+2*p+j//4,j)
        load()
        if step>1:out("addi a0,a0,256")
        dot(21,0,22,0);dot(0,0,20,0);dot(23,4,22,0)
        dot(21,1,22,1);dot(0,1,20,1);dot(1,4,20,0);dot(23,5,22,1);dot(1,5,20,1)
        for j in (2,3):
            for i in range(2):
                dot(21+2*i,4*i+j,22,j)
                dot(i,4*i+j,20,j)
        out("vl4re8.v v4,(t0)","addi t0,t0,64")
        for j in range(4,8):
            for i in range(2):
                dot(21+2*i,8+4*i+j%4,7,j)
                dot(i,8+4*i+j%4,5,j)
        out("vmv1r.v v22,v21","vmv2r.v v20,v18","vmv2r.v v18,v0",
            "vsetivli zero,16,e16,m2,ta,ma","vle16.v v0,(a1)",f"addi a1,a1,{32*step}",
            "vfwcvt.f.f.v v4,v0",e32,"vfmul.vf v8,v4,ft0","vfmul.vf v12,v4,ft1",
            "vsetvli zero,t6,e32,m8,ta,ma","vfcvt.f.x.v v16,v16","vfmul.vv v16,v16,v8","vfadd.vv v24,v24,v16")
    out(e32,"vse32.v v24,(a5)","add t4,a5,t3","vse32.v v28,(t4)")
    if step>1:
        out("andi t0,a6,1","bnez t0,2f","add a0,a0,t5","add a1,a1,a2","j 3f",
            "2:","addi a0,a0,-256","addi a1,a1,-32","3:")
    out("addi a5,a5,64","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(asm)+"\n"

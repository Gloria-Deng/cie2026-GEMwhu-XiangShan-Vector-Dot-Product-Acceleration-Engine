"""Overlap the next packed load with dot products still using the previous high half."""
def kernel(width,batch=1,hint=8,rows=16,style="flow"):
    if batch>1:
        if rows==16:from sixteen import kernel as existing
        else:from tile32 import kernel as existing
        return existing(width,batch,hint,merge=True)
    if style=="long":
        if rows==16:from sixteen import kernel as existing
        else:from tile32 import kernel as existing
        return existing(width,batch,16)
    if rows not in (16,32):raise ValueError(rows)
    size=rows//4
    name="four"+str(width)
    asm=[".text",".balign 4",".global "+name,name+":"]
    def out(*args):asm.extend(args)
    fp=["ft"+str(i) for i in range(12)]+["fa"+str(i) for i in range(6)]
    length="vsetivli zero,16," if rows==16 else "vsetvli zero,t3,"
    e32=length+f"e32,m{size},ta,ma"
    e16=length+f"e16,m{size//2},ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    bytes8="vsetvli zero,t2,e8,m8,ta,ma"
    def weight():
        if hint:out(f"ori zero,a0,{64*hint+1}",f"ori zero,a0,{64*hint+65}")
        out("vl8re8.v v0,(a0)","addi a0,a0,128")
    def fetch(b):
        if rows==32 or b>=3:
            out(f"addi t0,a3,{34*b+2}",f"vl2re8.v v{22 if rows==32 else 30},(t0)")
        if b>=18:out(f"flw fa6,{4*b}(a4)")
    out("srli a6,a6,"+str(2 if rows==16 else 3),"li t2,128")
    if rows==32:out("li t3,32")
    out(e32)
    for j in range(18):out(f"flw {fp[j]},{j*4}(a4)")
    if rows==16:
        for j,v in enumerate((20,22,28)):out(f"addi t0,a3,{34*j+2}",f"vl2re8.v v{v},(t0)")
    out("1:","vmv.v.i v24,0")
    weight()
    fetch(0)
    for b in range(width):
        x=22 if rows==32 else (20,22,28)[b] if b<3 else 30
        factor=fp[b] if b<18 else "fa6"
        for pair in range(0,size,2):
            last=pair==size-2
            out(bytes8,"vand.vi v8,v0,-16","vsll.vi v0,v0,4",e8)
            def dot(i,j):
                dest=(pair+16+i) if pair!=6 else i
                code=25 if j==0 else 17+2*(j%4)
                out(f".insn r 0x0b,2,{code},x{dest},x{8*(j//4)+4*i+j%4},x{x+j//4}")
            if pair==6:
                dot(0,0);dot(0,1);dot(1,0);dot(1,1)
                for j in (2,3):
                    for i in (0,1):dot(i,j)
            else:
                for j in range(4):
                    for i in (0,1):dot(i,j)
            if not last:weight()
            else:
                if style=="scales" and (rows==32 or not b%2):out("ori zero,a1,257")
                out(f"vl{size//2}re16.v v4,(a1)",f"addi a1,a1,{2*rows}")
            for j in range(4,8):
                for i in (0,1):dot(i,j)
            if pair==6:out("vmv2r.v v22,v0")
        out(e16,"vfwcvt.f.f.v v8,v4")
        more=b+1<width
        if more:weight()
        out(e32,f"vfmul.vf v8,v8,{factor}","vfcvt.f.x.v v16,v16","vfmul.vv v8,v16,v8")
        if more:fetch(b+1)
        out("vfadd.vv v24,v24,v8")
    out("vse32.v v24,(a5)",f"addi a5,a5,{4*rows}","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(asm)+"\n"

def aligned(asm,width):
    for b in range(width):
        asm=asm.replace(f"addi t0,a3,{34*b+2}\n",f"addi t0,a3,{32*b}\n")
    return asm

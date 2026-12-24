"""Share a 4x8 weight tile across two positions using eight independent signed 16-bit accumulators."""
from pathlib import Path
lib=((Path(__file__).resolve().parents[3]/"本机依赖")/"gemwhu-final24/paired-eight/NEMU/build/riscv64-nemu-interpreter-so")

def arrange(batch,raw):
    values=bytearray()
    for start in range(0,4,batch):
        for block in range(18):
            for pair in range(start,start+batch,2):
                for j in range(4):
                    base=34*block+2+8*j
                    for i in (pair,pair+1):
                        pos=1452*i+base
                        values+=raw[pos:pos+8]
    return values

def kernel(width,batch=2,hint=8):
    if batch==1:
        from dot48 import kernel as single
        return single(width,1,hint)
    name="share"+str(width)
    label=f".Lpair48_{width}_{batch}"
    r=32//batch
    reg=r//4
    permutation=[(p//2*reg+j//4)*8+4*(p%2)+j%4 for p in range(batch) for j in range(r)]
    lines=[".pushsection .rodata",".balign 64",label+": .half "+",".join(map(str,permutation)),
           ".popsection",".text",".balign 4",".global "+name,name+":"]
    def emit(*values):lines.extend(values)
    e32="vsetvli zero,t6,e32,m8,ta,ma"
    e16="vsetvli zero,t6,e16,m4,ta,ma"
    lane=f"vsetivli zero,{r},e32,m{reg},ta,ma"
    half=f"vsetivli zero,{r},e16,m{reg//2},ta,ma"
    emit(f"la t1,{label}","vl4re16.v v20,(t1)","li t6,32",f"srli a6,a6,{2 if batch==2 else 1}",
         "li t3,6144",f"li t5,{r*16-width*512}",f"li a2,{r*2-width*64}")
    emit("1:",e32,"vmv.v.i v24,0","mv t0,a3")
    for b in range(width):
        for p in range(batch):emit(f"flw ft{p},{(b*batch+p)*4}(a4)")
        emit(f"vl{batch*2}re8.v v8,(t0)",f"addi t0,t0,{32*batch}","vsetivli zero,16,e8,m1,ta,ma")
        for pair in range(0,reg,2):
            if hint:emit(f"ori zero,a0,{hint*64+1}",f"ori zero,a0,{hint*64+65}")
            jump=128+(32-r)*16*(pair==reg-2)
            emit("vl8re8.v v0,(a0)",f"addi a0,a0,{jump}")
            for j in range(4):
                for p in range(batch//2):
                    for row in (0,1):
                        d=16+p*reg+pair+row
                        emit(f".insn r 0x0b,2,{55 if j==0 else 57},x{d},x{4*row+j},x{8+4*p+j}")
        emit(e16,"vrgather.vv v0,v16,v20","vfwcvt.f.x.v v8,v0",
             half,"vle16.v v0,(a1)","addi a1,a1,64","vfwcvt.f.f.v v16,v0",lane)
        for p in range(batch):emit(f"vfmul.vf v{reg*p},v16,ft{p}")
        emit(e32,"vfmul.vv v8,v8,v0","vfadd.vv v24,v24,v8")
    emit(lane,"vse32.v v24,(a5)")
    for p in range(1,batch):
        emit("add t4,"+("a5" if p==1 else "t4")+",t3",f"vse32.v v{24+reg*p},(t4)")
    emit(f"andi t0,a6,{batch-1}","xori t0,t0,1","beqz t0,2f","add a0,a0,t5","add a1,a1,a2","j 3f",
         "2:",f"addi a0,a0,{-16*(32-r)}",f"addi a1,a1,{-2*(32-r)}","3:",
         f"addi a5,a5,{4*r}","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(lines)+"\n"

if __name__=="__main__":
    import os
    from prefix_layer import model,work,here
    from eight import save
    os.chdir(work)
    rows=[]
    for b in (1,2,4):
        r=model(14,True,b,False,True,True,True,True,wide32="pair48")
        print(r["name"],r["instructions"],r["seconds"],flush=True)
        rows.append(r)
        save(here/"pair48-layer.csv",rows)

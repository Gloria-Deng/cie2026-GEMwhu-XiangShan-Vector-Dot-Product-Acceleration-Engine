"""Overlap memory operations for two and four positions. Use 32 simultaneous FP32 sums."""
def kernel(width,batch,hint=8,rows=16):
    if batch==1:
        from overlap import kernel as one
        return one(width,1,hint,rows)
    name="share"+str(width)
    asm=[".text",".balign 4",".global "+name,name+":"]
    def emit(*values):asm.extend(values)
    def dot(d,w,x,j):
        f=25 if j==0 else 17+2*(j%4)
        emit(f".insn r 0x0b,2,{f},x{d},x{w},x{x}")
    count=32//batch
    step=rows//count
    f32=f"vsetivli zero,{count},e32,m{count//4},ta,ma"
    f16=f"vsetivli zero,{count},e16,m{count//8},ta,ma"
    full="vsetvli zero,t6,e32,m8,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    m8="vsetvli zero,t2,e8,m8,ta,ma"
    m4="vsetvli zero,t1,e8,m4,ta,ma"
    def load(last=False):
        if hint:emit(f"ori zero,a0,{hint*64+1}",f"ori zero,a0,{hint*64+65}")
        advance=128*step if batch==4 else 128+(rows-16)*16*int(last)
        emit("vl8re8.v v0,(a0)",f"addi a0,a0,{advance}")
    def weights8():
        emit(m8,"vand.vi v8,v0,-16","vsll.vi v0,v0,4",e8)
    def factors(b):
        for j in range(batch):emit(f"flw ft{j},{(batch*b+j)*4}(a4)")
    def x(reg):
        emit(f"vl4re8.v v{reg},(t0)","addi t0,t0,64")
    emit("srli a6,a6,"+str(1 if batch==4 else 2),"li t1,64","li t2,128","li t3,6144","li t6,32")
    if step>1:emit(f"li t5,{count*16-width*rows*16}",f"li a2,{count*2-width*rows*2}")
    emit("1:","mv t0,a3",full,"vmv.v.i v24,0")
    load()
    factors(0)
    if batch==4:x(12)
    for b in range(width):
        more=b+1<width
        if batch==4:
            for row in (0,1):
                emit(m4,f"vsll.vi v8,v{4*row},4",e8)
                for j in range(4):
                    for p in range(4):dot(16+2*p+row,8+j,12+p,j)
            x(12)
            emit(m8,"vand.vi v0,v0,-16",e8,"vl1re16.v v8,(a1)",f"addi a1,a1,{2*rows}")
            for j in range(4):
                for p in range(4):
                    for i in range(2):dot(16+2*p+i,4*i+j,12+p,j+4)
            emit(f16,"vfwcvt.f.f.v v10,v8")
            if more:load()
            emit(f32)
            for p in (0,2,3,1):emit(f"vfmul.vf v{8+p*2},v10,ft{p}")
        else:
            emit("vl4re8.v v20,(t0)")
            weights8()
            for j in range(8):
                for p in (0,1):
                    for i in (0,1):dot(16+2*p+i,8*(j//4)+4*i+j%4,20+2*p+j//4,j)
                if j==3:load(last=True)
            weights8()
            dot(21,0,22,0);dot(0,0,20,0);dot(23,4,22,0)
            dot(21,1,22,1);dot(0,1,20,1);dot(1,4,20,0);dot(23,5,22,1);dot(1,5,20,1)
            for j in (2,3):
                for i in (0,1):
                    dot(21+2*i,4*i+j,22,j)
                    dot(i,4*i+j,20,j)
            x(4)
            emit("vl2re16.v v2,(a1)",f"addi a1,a1,{2*rows}")
            for j in range(4,8):
                for i in (0,1):
                    dot(21+2*i,8+4*i+j%4,7,j)
                    dot(i,8+4*i+j%4,5,j)
            emit("vmv1r.v v22,v21","vmv2r.v v20,v18","vmv2r.v v18,v0",f16,"vfwcvt.f.f.v v8,v2")
            if more:load()
            emit(f32,"vfmul.vf v12,v8,ft1","vfmul.vf v8,v8,ft0")
        if more:factors(b+1)
        emit(full,"vfcvt.f.x.v v16,v16","vfmul.vv v16,v16,v8")
        if batch==4 and more:x(12)
        emit("vfadd.vv v24,v24,v16")
    emit(f32,"vse32.v v24,(a5)")
    for p in range(1,batch):
        emit("add t4,"+("a5" if p==1 else "t4")+",t3",f"vse32.v v{24+count//4*p},(t4)")
    if step>1:
        emit(f"andi t0,a6,{step-1}","xori t0,t0,1","beqz t0,2f","add a0,a0,t5","add a1,a1,a2","j 3f",
             "2:",f"addi a0,a0,{(count-rows)*16}",f"addi a1,a1,{(count-rows)*2}","3:")
    emit(f"addi a5,a5,{count*4}","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(asm)+"\n"

def complete():
    from prefix_layer import model,here,work
    from eight import save
    import os
    os.chdir(work)
    for name in ("pipe16","pipe32"):
        rows=[]
        for b in (4,2):
            r=model(14,False,b,True,True,True,True,True,wide32=name)
            print(r["name"],r["instructions"],r["seconds"],flush=True)
            rows.append(r)
            save(here/(name+"-layer.csv"),rows)
if __name__=="__main__":complete()

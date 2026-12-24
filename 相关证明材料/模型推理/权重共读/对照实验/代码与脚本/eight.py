"""Two adjacent 4-row dot results feed an 8-row RVV conversion/scale/accumulate step."""
import os,time,csv
from pathlib import Path
shapes=[(576,18),(192,18),(192,18),(576,18),(1536,18),(1536,18),(576,48)]
def weave(raw,unit):
    out=bytearray(len(raw))
    src=memoryview(raw)
    base=0
    for rows,width in shapes:
        span=unit*width
        for _ in range(rows//8):
            for j in range(width):
                pos=base+j*unit
                new=base+2*j*unit
                out[new:new+unit]=src[pos:pos+unit]
                out[new+unit:new+2*unit]=src[pos+span:pos+span+unit]
            base+=span*2
    if base!=len(raw):raise ValueError((base,len(raw)))
    return bytes(out)
def pack(folder):
    import resource
    start=time.perf_counter()
    length=0
    for tag,unit in [("signed",64),("paired",8)]:
        size=sum(r*w for r,w in shapes)*unit//4
        with (folder/(tag+".bin")).open("rb") as source,(folder/("eight-"+tag+".bin")).open("wb") as out:
            for _ in range(30):
                out.write(weave(source.read(size),unit))
                length+=size
            if source.read(1):raise ValueError(tag)
    return dict(layers=30,bytes=length,seconds=round(time.perf_counter()-start,3),
                peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)

def kernel(width,batch=1,hint=8,step=1,merge=False):
    name=("four" if batch==1 else "share")+str(width)
    lines=[".text",".balign 4",".global "+name,name+":"]
    def emit(*instr):lines.extend(instr)
    def dot(dest,block,x,idx):
        fn=[25,19,21,23,17,19,21,23][idx]
        emit(f".insn r 0x0b,2,{fn},x{dest},x{block},x{x}")
    e32="vsetivli zero,8,e32,m2,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    m4="vsetvli zero,t1,e8,m4,ta,ma"
    m8="vsetvli zero,t2,e8,m8,ta,ma"
    integer,scale,acc={1:(16,18,20),2:(20,24,26),4:(16,2,24)}[batch]
    emit(e32,"srli a6,a6,1","li t2,128")
    if merge and batch==2:acc=28
    if merge and batch==4:emit("li t6,32")
    if batch>1:emit("li t3,6144")
    if batch==4:emit("li t1,64")
    if step==2:emit(f"li t5,{128-width*256}")
    if step==4:emit(f"li t5,{128-width*512}",f"li a2,{16-width*64}")
    if batch==1:
        fregs=["ft"+str(j) for j in range(12)]+["fa"+str(j) for j in range(6)]
        for j in range(18):emit(f"flw {fregs[j]},{4*j}(a4)")
        for j in range(4):emit(f"addi t0,a3,{34*j+2}",f"vl2re8.v v{22+2*j},(t0)")
    def dload():
        emit("vsetivli zero,8,e16,m1,ta,ma","vle16.v v0,(a1)",f"addi a1,a1,{16*step}",
             f"vfwcvt.f.f.v v{scale},v0")
    emit("1:")
    if batch>1:emit("mv t0,a3")
    for p in range(batch):emit(f"vmv.v.i v{acc+2*p},0")
    for b in range(width):
        if hint:emit(f"ori zero,a0,{hint*64+1}",f"ori zero,a0,{hint*64+65}")
        if batch!=4:dload()
        emit("vl8re8.v v0,(a0)",f"addi a0,a0,{128*step}")
        if batch==1:
            x=22+b*2 if b<4 else 30
            if b>=4:emit(f"addi t0,a3,{34*b+2}","vl2re8.v v30,(t0)")
            factors=[fregs[b] if b<18 else "fa6"]
            if b>=18:emit(f"flw fa6,{4*b}(a4)")
        else:
            if batch==2:emit("vl4re8.v v16,(t0)","addi t0,t0,64")
            factors=["ft"+str(p) for p in range(batch)]
            for p in range(batch):emit(f"flw ft{p},{4*(b*batch+p)}(a4)")
        if batch<4:
            emit(m8,"vand.vi v8,v0,-16","vsll.vi v0,v0,4",e8)
            for j in range(8):
                for p in range(batch):
                    reg=x if batch==1 else 16+2*p
                    for i in range(2):
                        dot(integer+2*p+i,8*(j//4)+i*4+j%4,reg+j//4,j)
        else:
            emit("vl4re8.v v12,(t0)","addi t0,t0,64")
            for i in range(2):
                emit(m4,f"vsll.vi v8,v{i*4},4",e8)
                for j in range(4):
                    for p in range(4):dot(integer+2*p+i,8+j,12+p,j)
            emit("vl4re8.v v12,(t0)","addi t0,t0,64",m8,"vand.vi v0,v0,-16",e8)
            for j in range(4):
                for p in range(4):
                    for i in range(2):dot(integer+2*p+i,4*i+j,12+p,j+4)
            dload()
        emit(e32)
        start=8 if merge and batch==4 else 4
        for p in range(batch):emit(f"vfmul.vf v{start+2*p},v{scale},{factors[p]}")
        if merge and batch>1:
            emit("vsetvli zero,t6,e32,m8,ta,ma" if batch==4 else "vsetivli zero,16,e32,m4,ta,ma")
        positions=range(1 if merge else batch)
        for p in positions:emit(f"vfcvt.f.x.v v{integer+2*p},v{integer+2*p}")
        for p in positions:emit(f"vfmul.vv v{integer+2*p},v{integer+2*p},v{start+2*p}")
        for p in positions:emit(f"vfadd.vv v{acc+2*p},v{acc+2*p},v{integer+2*p}")
    if merge and batch>1:emit(e32)
    emit(f"vse32.v v{acc},(a5)")
    for p in range(1,batch):emit("add t4,"+("a5" if p==1 else "t4")+",t3",f"vse32.v v{acc+2*p},(t4)")
    if step==2:
        emit("andi t0,a6,1","bnez t0,2f","add a0,a0,t5",f"addi a1,a1,{16-width*32}","j 3f",
             "2:","addi a0,a0,-128","addi a1,a1,-16","3:")
    if step==4:
        emit("andi t0,a6,3","xori t0,t0,1","beqz t0,2f","add a0,a0,t5","add a1,a1,a2","j 3f",
             "2:","addi a0,a0,-384","addi a1,a1,-48","3:")
    emit("addi a5,a5,32","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(lines)+"\n"

def save(file,rows):
    with file.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)
if __name__=="__main__":
    from prefix_layer import folder,work,here,model
    import sys
    if "--pack" in sys.argv:
        r=pack(folder)
        save(here/"eight-pack.csv",[r]);print(r)
    else:
        os.chdir(work)
        results=[]
        for b in (1,2,4):
            r=model(14,False,b,True,True,True,True)
            results.append(r)
            print(r,flush=True)
            save(here/"eight-layer.csv",results)

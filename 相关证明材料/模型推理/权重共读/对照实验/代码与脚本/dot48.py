"""Schedule four rows by eight Q4 values with one 128-bit read per input vector."""
from pathlib import Path
from struct import Struct
import os
lib=((Path(__file__).resolve().parents[3]/"本机依赖")/"gemwhu-final24/four-eight/NEMU/build/riscv64-nemu-interpreter-so")
def adjacent(raw):
    word=Struct("<QQQQQQQQ")
    lo=0x0f0f0f0f0f0f0f0f
    hi=lo<<4
    dst=bytearray(len(raw))
    for n,(a,b,c,d,e,f,g,h) in enumerate(word.iter_unpack(raw)):
        word.pack_into(dst,n*64,(a&lo)|((c&lo)<<4),(b&lo)|((d&lo)<<4),
                       (e&lo)|((g&lo)<<4),(f&lo)|((h&lo)<<4),
                       ((a&hi)>>4)|(c&hi),((b&hi)>>4)|(d&hi),
                       ((e&hi)>>4)|(g&hi),((f&hi)>>4)|(h&hi))
    return dst

def kernel(width,batch=1,hint=8):
    name=("four" if batch==1 else "share")+str(width)
    lines=[".text",".balign 4",".global "+name,name+":"]
    def emit(*values):lines.extend(values)
    r=32//batch
    reg=r//4
    e32="vsetvli zero,t6,e32,m8,ta,ma"
    lane=e32 if batch==1 else f"vsetivli zero,{r},e32,m{reg},ta,ma"
    half="vsetvli zero,t6,e16,m4,ta,ma" if batch==1 else f"vsetivli zero,{r},e16,m{reg//2},ta,ma"
    emit("li t6,32",f"srli a6,a6,{dict(zip((1,2,4),(3,2,1)))[batch]}")
    if batch>1:
        emit("li t3,6144",f"li t5,{r*16-width*512}",f"li a2,{r*2-width*64}")
    fp=["ft"+str(i) for i in range(12)]+["fa"+str(i) for i in range(6)]
    if batch==1:
        for b,regfp in enumerate(fp):emit(f"flw {regfp},{b*4}(a4)")
    emit("1:",e32,"vmv.v.i v24,0")
    if batch>1:emit("mv t0,a3")
    for b in range(width):
        if batch==1:
            if b>=18:emit(f"flw fa6,{b*4}(a4)")
            emit(f"addi t0,a3,{b*34+2}")
        else:
            for p in range(batch):emit(f"flw ft{p},{(b*batch+p)*4}(a4)")
        emit(f"vl{batch*2}re8.v v8,(t0)")
        if batch>1:emit(f"addi t0,t0,{32*batch}")
        emit("vsetivli zero,16,e8,m1,ta,ma")
        for pair in range(0,reg,2):
            if hint:emit(f"ori zero,a0,{hint*64+1}",f"ori zero,a0,{hint*64+65}")
            jump=128+(32-r)*16*(pair==reg-2)
            emit("vl8re8.v v0,(a0)",f"addi a0,a0,{jump}")
            for j,func in enumerate((49,51,53,51)):
                for p in range(batch):
                    x=8+(p*2+j//2 if batch<4 else p+4*(j//2))
                    for pairrow in (0,1):
                        d=16+p*reg+pair+pairrow
                        emit(f".insn r 0x0b,2,{func},x{d},x{4*pairrow+j},x{x}")
        factor=8 if batch==1 else 4
        emit(half,"vle16.v v0,(a1)","addi a1,a1,64",f"vfwcvt.f.f.v v{factor},v0",lane)
        for p in range(batch):
            scale=(fp[b] if b<18 else "fa6") if batch==1 else f"ft{p}"
            emit(f"vfmul.vf v{8+reg*p},v{factor},{scale}")
        if batch>1:emit(e32)
        emit("vfcvt.f.x.v v16,v16","vfmul.vv v16,v16,v8","vfadd.vv v24,v24,v16")
    if batch>1:emit(lane)
    emit("vse32.v v24,(a5)")
    for p in range(1,batch):
        emit("add t4,"+("a5" if p==1 else "t4")+",t3",f"vse32.v v{24+reg*p},(t4)")
    if batch>1:
        emit(f"andi t0,a6,{batch-1}","xori t0,t0,1","beqz t0,2f","add a0,a0,t5","add a1,a1,a2","j 3f",
             "2:",f"addi a0,a0,{-16*(32-r)}",f"addi a1,a1,{-2*(32-r)}","3:")
    emit(f"addi a5,a5,{4*r}","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(lines)+"\n"

def complete():
    from prefix_layer import model,work,here
    from eight import save
    os.chdir(work)
    rows=[]
    for b in (1,2,4):
        r=model(14,True,b,False,True,True,True,True,wide32="dot48")
        print(r["name"],r["instructions"],r["seconds"],flush=True)
        rows.append(r)
        save(here/"dot48-layer.csv",rows)
def pack():
    import resource,time
    from partition import folder,here,blocks_per_layer
    from eight import save
    started=time.monotonic()
    size=blocks_per_layer*16
    with (folder/"direct32-signed.bin").open("rb") as src,(folder/"dot48-signed.bin").open("wb") as dst:
        for i in range(30):
            chunk=src.read(size)
            if len(chunk)!=size:raise ValueError(i)
            dst.write(adjacent(chunk))
    data=dict(layers=30,weights=size*30,scales=(folder/"direct32-paired.bin").stat().st_size,
              seconds=round(time.monotonic()-started,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    save(here/"dot48-pack.csv",[data])
    print(data,flush=True)

if __name__=="__main__":
    import sys
    if "--pack" in sys.argv:pack()
    else:complete()

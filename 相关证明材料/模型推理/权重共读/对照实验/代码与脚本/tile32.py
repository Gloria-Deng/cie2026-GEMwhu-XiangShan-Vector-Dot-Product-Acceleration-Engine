"""32-row single-query Q4 projection. Keep the preceding 16-row format as a second option."""
from eight import shapes,save
import struct,os
def weave(raw,unit):
    src=memoryview(raw)
    dst=bytearray(len(raw))
    base=0
    for rows,blocks in shapes:
        for _ in range(rows//32):
            for b in range(blocks):
                for i in range(8):
                    new=base+(b*8+i)*unit
                    existing=base+(i*blocks+b)*unit
                    dst[new:new+unit]=src[existing:existing+unit]
            base+=blocks*8*unit
    if base!=len(src):raise ValueError(base)
    return bytes(dst)
def unscaled(data):
    return b"".join(struct.pack("<e",value*16) for (value,) in struct.iter_unpack("<e",data))
def kernel(width,batch=1,hint=8,merge=True,split=False,direct=False,reuse=True,order=None):
    if batch>1:
        if direct:raise ValueError("packed direct kernel uses one position")
        if batch==2:
            from dual32 import shared16
            return shared16(width,hint,1 if split else 2)
        from eight import kernel as other
        return other(width,4,hint,step=2 if split else 4,merge=merge)
    name="four"+str(width)
    asm=[".text",".balign 4",".global "+name,name+":"]
    def out(*ops):asm.extend(ops)
    fp=["ft"+str(i) for i in range(12)]+["fa"+str(i) for i in range(6)]
    e32="vsetvli zero,t3,e32,m8,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    vm8="vsetvli zero,t2,e8,m8,ta,ma"
    vm4="vsetvli zero,t1,e8,m4,ta,ma"
    def dot(d,w,x,j):
        fn=(33+2*j if direct else 25 if j==0 else 17+2*(j%4))
        out(f".insn r 0x0b,2,{fn},x{d},x{w},x{x+j//4}")
    out("srli a6,a6,3","li t2,128","li t3,32",e32)
    if not reuse:out("li t1,64")
    if split:out(f"li t4,{width*256}",f"li t5,{width*32}")
    for j in range(18):out(f"flw {fp[j]},{j*4}(a4)")
    out("1:","vmv.v.i v24,0")
    if split:out("add a7,a0,t4","add t6,a1,t5")
    for b in range(width):
        x=12 if direct or not reuse else 22
        scale=fp[b] if b<18 else "fa6"
        if b>=18:out(f"flw fa6,{b*4}(a4)")
        out(f"addi t0,a3,{34*b+2}",f"vl2re8.v v{x},(t0)")
        if direct:out(e8)
        for pair in (0,2,4,6):
            ptr="a7" if split and pair>=4 else "a0"
            if hint:out(f"ori zero,{ptr},{64*hint+1}",f"ori zero,{ptr},{64*hint+65}")
            out(f"vl8re8.v v0,({ptr})",f"addi {ptr},{ptr},128")
            if direct and order:
                from pair_columns import emit_group
                emit_group(out,order,pair,x)
            elif direct:
                for j in range(8):
                    for i in range(2):dot(16+pair+i,i*4+j%4,x,j)
            elif not reuse:
                for i in range(2):
                    out(vm4,f"vsll.vi v8,v{4*i},4",e8)
                    for j in range(4):dot(16+pair+i,8+j,x,j)
                out(vm8,"vand.vi v0,v0,-16",e8)
                for j in range(4,8):
                    for i in range(2):dot(16+pair+i,4*i+j%4,x,j)
            else:
                out(vm8,"vand.vi v8,v0,-16","vsll.vi v0,v0,4",e8)
                if order=="row":
                    for i in range(2):
                        for j in range(8):
                            dot(16+pair+i if pair<6 else i,8*(j//4)+4*i+j%4,x,j)
                    if pair==6:out("vmv2r.v v22,v0")
                elif pair<6:
                    for j in range(8):
                        for i in range(2):dot(16+pair+i,8*(j//4)+4*i+j%4,x,j)
                else:
                    dot(0,0,22,0);dot(0,1,22,1);dot(1,4,22,0);dot(1,5,22,1)
                    for j in range(2,8):
                        for i in range(2):dot(i,8*(j//4)+4*i+j%4,x,j)
                    out("vmv2r.v v22,v0")
        out("vsetvli zero,t3,e16,m4,ta,ma")
        if split:out("vl2re16.v v0,(a1)","vl2re16.v v2,(t6)","addi a1,a1,32","addi t6,t6,32")
        else:out("vle16.v v0,(a1)","addi a1,a1,64")
        out("vfwcvt.f.f.v v8,v0",e32,f"vfmul.vf v0,v8,{scale}",
            "vfcvt.f.x.v v16,v16","vfmul.vv v16,v16,v0","vfadd.vv v24,v24,v16")
    if split:out("mv a0,a7","mv a1,t6")
    out("vse32.v v24,(a5)","addi a5,a5,128","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(asm)+"\n"

def pack(folder,direct=False):
    import time,resource
    start=time.monotonic()
    size=0
    name="direct32" if direct else "tile32"
    for kind,unit in (("signed",64),("paired",8)):
        source="code" if direct and unit==64 else kind
        per=sum(r*b for r,b in shapes)*unit//4
        with (folder/(source+".bin")).open("rb") as f,(folder/(name+"-"+kind+".bin")).open("wb") as g:
            for _ in range(30):
                data=weave(f.read(per),unit)
                if direct and unit==8:data=unscaled(data)
                g.write(data)
                size+=len(data)
            if f.read(1):raise ValueError(kind)
    return dict(layers=30,bytes=size,seconds=round(time.monotonic()-start,3),
                peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)

if __name__=="__main__":
    from prefix_layer import work,model,here
    import sys
    if "--pack" in sys.argv:
        from prefix_layer import folder
        direct="--direct" in sys.argv
        item=pack(folder,direct)
        save(here/("direct32-pack.csv" if direct else "tile32-pack.csv"),[item])
        print(item,flush=True)
        raise SystemExit(0)
    os.chdir(work)
    results=[]
    for key in ("tile32","split32","narrow32","direct32"):
        direct=key=="direct32"
        r=model(14,direct,1,not direct,True,True,True,True,wide32=key)
        results.append(r)
        print(r["name"],r["instructions"],r["seconds"],flush=True)
        save(here/"tile32-layer.csv",results)

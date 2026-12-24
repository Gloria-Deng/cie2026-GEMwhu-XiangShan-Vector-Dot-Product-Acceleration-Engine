"""FP32 conversion and scaling across 16 output rows. Use the original four-row instructions."""
import os,sys,time,resource
from eight import shapes,save
def weave(raw,unit):
    src=memoryview(raw)
    dst=bytearray(len(raw))
    base=0
    for rows,blocks in shapes:
        for _ in range(rows//16):
            for j in range(blocks):
                for tile in range(4):
                    pos=base+(tile*blocks+j)*unit
                    new=base+(4*j+tile)*unit
                    dst[new:new+unit]=src[pos:pos+unit]
            base+=blocks*4*unit
    if base!=len(raw):raise ValueError(base)
    return bytes(dst)
def pack(folder):
    tick=time.monotonic()
    size=0
    for tag,unit in (("signed",64),("paired",8)):
        per=sum(r*c for r,c in shapes)*unit//4
        with (folder/(tag+".bin")).open("rb") as f,(folder/("sixteen-"+tag+".bin")).open("wb") as dest:
            for layer in range(30):
                data=weave(f.read(per),unit)
                dest.write(data);size+=len(data)
            if f.read(1):raise ValueError(tag)
    return dict(layers=30,bytes=size,seconds=round(time.monotonic()-tick,3),
        peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
def kernel(width,batch=1,hint=8,merge=False):
    if batch==4:
        from eight import kernel as narrow
        return narrow(width,4,hint,step=2,merge=merge)
    name=("four" if batch==1 else "share")+str(width)
    asm=[".text",".balign 4",".global "+name,name+":"]
    def out(*lines):asm.extend(lines)
    def dot(p,reg,row,j):
        fn=25 if not j else 17+2*(j%4)
        out(f".insn r 0x0b,2,{fn},x{16+4*p+row},x{reg},x{activation[p]+j//4}")
    vm8="vsetvli zero,t2,e8,m8,ta,ma"
    vm4="vsetvli zero,t1,e8,m4,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    e32="vsetivli zero,16,e32,m4,ta,ma"
    out(e32,"srli a6,a6,2","li t2,128")
    if batch==2:out("li t1,64","li t3,6144")
    if batch==2 and merge:out("li t6,32")
    if batch==1:
        scale=["ft"+str(i) for i in range(12)]+["fa"+str(i) for i in range(6)]
        for j in range(18):out(f"flw {scale[j]},{j*4}(a4)")
        for j in range(3):out(f"addi t0,a3,{34*j+2}",f"vl2re8.v v{20+2*j if j<2 else 28+2*(j-2)},(t0)")
    out("1:")
    if batch==2:out("mv t0,a3")
    for p in range(batch):out(f"vmv.v.i v{24+4*p},0")
    for b in range(width):
        if batch==1:
            activation=[20+2*b if b<2 else 28+2*(b-2) if b<3 else 30]
            if b>=3:out(f"addi t0,a3,{34*b+2}","vl2re8.v v30,(t0)")
            factors=[scale[b] if b<18 else "fa6"]
            if b>=18:out(f"flw fa6,{4*b}(a4)")
        else:
            activation=[12,14]
            out("vl4re8.v v12,(t0)","addi t0,t0,64",f"flw ft0,{8*b}(a4)",f"flw ft1,{8*b+4}(a4)")
            factors=["ft0","ft1"]
        for pair in (0,2):
            if hint:out(f"ori zero,a0,{64*hint+1}",f"ori zero,a0,{64*hint+65}")
            out("vl8re8.v v0,(a0)","addi a0,a0,128")
            if batch==1:
                out(vm8,"vand.vi v8,v0,-16","vsll.vi v0,v0,4",e8)
                for j in range(8):
                    for i in range(2):dot(0,8*(j//4)+4*i+j%4,pair+i,j)
            else:
                for i in range(2):
                    out(vm4,f"vsll.vi v8,v{i*4},4",e8)
                    for j in range(4):
                        for p in range(2):dot(p,8+j,pair+i,j)
                out(vm8,"vand.vi v0,v0,-16",e8)
                for j in range(4):
                    for p in range(2):
                        for i in range(2):dot(p,4*i+j,pair+i,j+4)
        out("vsetivli zero,16,e16,m2,ta,ma","vle16.v v0,(a1)","addi a1,a1,32","vfwcvt.f.f.v v4,v0",e32)
        for p in range(batch):out(f"vfmul.vf v{8+4*p},v4,{factors[p]}")
        if merge and batch==2:out("vsetvli zero,t6,e32,m8,ta,ma")
        positions=range(1 if merge else batch)
        for p in positions:out(f"vfcvt.f.x.v v{16+4*p},v{16+4*p}")
        for p in positions:out(f"vfmul.vv v{16+4*p},v{16+4*p},v{8+4*p}")
        for p in positions:out(f"vfadd.vv v{24+4*p},v{24+4*p},v{16+4*p}")
    if merge and batch==2:out(e32)
    out("vse32.v v24,(a5)")
    if batch==2:out("add t4,a5,t3","vse32.v v28,(t4)")
    out("addi a5,a5,64","addi a6,a6,-1","bnez a6,1b","ret")
    return "\n".join(asm)+"\n"
if __name__=="__main__":
    from prefix_layer import model,folder,here,work
    if "--pack" in sys.argv:
        data=pack(folder);save(here/"sixteen-pack.csv",[data]);print(data)
    else:
        os.chdir(work)
        rows=[]
        for batch in (1,2,4):
            row=model(14,False,batch,True,True,True,True,True)
            rows.append(row);save(here/"sixteen-layer.csv",rows);print(row,flush=True)

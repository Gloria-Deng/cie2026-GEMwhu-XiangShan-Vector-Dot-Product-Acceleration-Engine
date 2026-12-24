"""Interleave independent group accumulators at 16-byte register boundaries in the prefix alone."""
import csv,time,os,sys
from pathlib import Path
from balanced_kernel import emit,e32,e8
here=Path(__file__).resolve().parent
parent=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final17/lane-order"
def settings(mode):
    mode=mode.removeprefix('linear48-').split("-")[0]
    ways=int(mode[5])
    steps={"":1,"b":2,"c":4,"d":8}[mode[6:]]
    return ways,steps
def pack(mode,source=None):
    import numpy as np
    import resource
    t=time.monotonic()
    ways,steps=settings(mode)
    compact=mode.startswith("linear48-")
    src=source or parent/("linear48" if compact else "rotated")
    dest=parent/mode
    dest.mkdir(exist_ok=True)
    for name in ("basis.q","basis.d","q8.q","q8.d","part.q","part.meta","end.q","end.meta",
                 "logical.bin","physical.bin","parameters"):
        if not (dest/name).exists():(dest/name).hardlink_to(src/name)
    cols=steps*16
    q=np.memmap(src/"head.q",mode="r",dtype="i1").reshape(-1,ways,(512 if compact else 1024)//cols,cols)
    q.transpose(0,2,1,3).tofile(dest/"head.q")
    m=np.fromfile(src/"head.meta","<f4").reshape(-1,2,2,4)
    m.transpose(0,2,1,3).tofile(dest/"head.meta")
    check=np.memmap(dest/"head.q",mode="r",dtype="i1").reshape(len(q),-1,ways,cols)
    sm=np.fromfile(dest/"head.meta","<f4").reshape(m.shape)
    if not np.array_equal(check.transpose(0,2,1,3),q) or not np.array_equal(sm.transpose(0,2,1,3),m):
        raise ValueError(mode)
    return dict(mode=mode,parallel=ways,stride_bytes=cols,codes=q.nbytes,scales_radii=m.nbytes,
                seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
def screen(mode,groups=12288,hint=768,prefix=256):
    ways,steps=settings(mode)
    lines,op=emit("screen17")
    wide="vsetivli zero,8,e32,m2,ta,ma"
    op(wide,"li t0,0xff800000","vmv.v.x v28,t0","vmv.v.i v30,0","li a6,0",f"li a7,{groups}","li t4,0")
    blocks={}
    if prefix==256:
        for b in range(8):op(f"addi t0,a1,{32*b}",f"vl2re8.v v{12+2*b},(t0)")
    else:
        ptr=0
        for start in range(0,prefix,256):
            regs=[]
            for offset,vl,v in ((0,4,12),(64,8,16),(192,4,24)):
                size=min(vl,(prefix-start-offset)//16)
                if size<=0:continue
                address="a1"
                if start+offset:
                    address=f"t{ptr}"
                    ptr+=1
                    op(f"addi {address},a1,{start+offset}")
                regs.append(f"vl{size}re8.v v{v},({address})")
            blocks[start//8*ways]=regs
    op("1:",e8)
    compact=mode.startswith("linear48-")
    for step in range((prefix//8 if compact else 64)*ways):
        if step in blocks:op(*blocks[step])
        block=step%8
        if not block:
            if hint:op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
            op("vl8re8.v v0,(a0)","addi a0,a0,128")
        lane=(step//steps)%ways
        idx=(step//(ways*steps))*steps+(step%steps)
        fn=25 if not idx else 17+2*(idx%4)
        if compact:fn=49 if not idx else 51 if idx%2 else 53
        reg=12+(idx//(2 if compact else 4))%16
        op(f".insn r 0x0b,2,{fn},x{8+lane},x{block},x{reg}")
    for v in range(8,8+ways,2):
        op(wide,*([f"vse32.v v{v},(a5)"] if prefix<576 else []),"vl4re32.v v0,(a2)",f"vfcvt.f.x.v v{v},v{v}",
           "vfmul.vf v0,v0,fa0",f"vfmul.vv v6,v{v},v0","vfmul.vf v2,v2,fa1",
           "vfadd.vv v2,v6,v2","vfadd.vf v2,v2,fa2","vid.v v4","vsrl.vi v4,v4,2","vadd.vx v4,v4,a6",
           "vmflt.vv v0,v28,v6","vmerge.vvm v30,v30,v4,v0","vfmax.vv v28,v28,v6",
           e32,"vfredmax.vs v4,v2,v2","vfredmax.vs v5,v3,v3","vfmv.f.s ft0,v4","vfmv.f.s ft1,v5",
           "fsw ft0,0(a3)","fsw ft1,4(a3)",*(["addi a5,a5,32"] if prefix<576 else []),"addi a2,a2,64","addi a3,a3,8","addi a6,a6,2")
    op("bltu a6,a7,1b","vmflt.vv v1,v28,v29","vmfeq.vv v2,v28,v29","vmsltu.vv v3,v31,v30",
       "vmand.mm v0,v2,v3","vmor.mm v0,v0,v1","vmerge.vvm v9,v30,v31,v0","vfmax.vv v11,v29,v28",
       "vse32.v v11,(a4)","addi a4,a4,16","vse32.v v9,(a4)","mv a0,t4" if prefix==256 else "li a0,0","ret")
    return "\n".join(lines)+"\n"
def program(mode):
    from late_kernel import walk
    from balanced_kernel import exact
    return exact("full17","dense",0)+exact("axes17","basis",0)+screen(mode)+walk(True)
def bench(xs,modes):
    import issue_bench as test
    test.screen=screen
    file=here/("weave-core.csv" if xs else "weave-screen.csv")
    rows=list(csv.DictReader(file.open())) if file.is_file() else []
    for mode in modes:
        r=(test.core if xs else test.nemu)(mode)
        print(r,flush=True)
        rows=[z for z in rows if z["mode"]!=mode]+[r]
        with file.open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
if __name__=="__main__":
    modes=sys.argv[2:] or ["weave2","weave4","weave2b","weave4b","weave4d"]
    if sys.argv[1]=="pack":
        rows=[pack(m) for m in modes]
        dest="linear48-weave-pack.csv" if modes[0].startswith("linear48-") else "weave-pack.csv"
        with (here/dest).open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
    else:bench(sys.argv[1]=="xs",modes)

"""Exact 128-column partials, widened before combining, with the existing 4 x 8 pair instruction."""
from balanced_kernel import emit, e8, e32
from pathlib import Path

def thresholds(folder,columns=256,thirds=False):
    import numpy as np
    mat=np.memmap(Path(folder)/"head.q",mode="r",dtype="u1").reshape(-1,columns//8,4,4,4)
    high=np.zeros(3 if thirds else columns//128,dtype="i4")
    for i in range(0,len(mat),128):
        q=mat[i:i+128].astype("i2")
        ss=((q&15)-8)**2+((q>>4)-8)**2
        if thirds:
            energy=np.stack([ss[:,k::3].sum(axis=(1,4)) for k in range(3)],axis=1)
        else:
            energy=ss.reshape(-1,columns//128,16,4,4,4).sum(axis=(2,5))
        high=np.maximum(high,energy.max(axis=(0,2,3)))
    return tuple((32768**2-1)//max(1,int(s)) for s in high)

def flags(folder,columns=256,thirds=False):
    names=("FIRST","SECOND","THIRD","FOURTH")
    return ("-DTWIN17",*(["-DSTRIPE17"] if thirds else []),*(f"-D{key}_L2_LIMIT17={value}" for key,value in zip(names,thresholds(folder,columns,thirds))))

def append128(op,pointers,hint):
    active=None
    for half in range(2):
        for group in range(4):
            if hint:op(f"ori zero,s10,{hint+1}",f"ori zero,s10,{hint+65}")
            advance=256 if group<3 else -640 if half==0 else 128
            op("vl8re8.v v0,(s10)",f"addi s10,s10,{advance}")
            for part in ((1,0) if group%2 else (0,1)):
                first=48+8*half+4*part
                if active!=first:
                    op(f"vl4re8.v v20,({pointers[first//4]})")
                    active=first
                for j in range(4):
                    op(f".insn r 0x0b,2,57,x{8+group+4*((first+j)%3)},x{4*part+j},x{20+j}")

def kernel(hint=768,columns=256,thirds=False,split=False):
    lines,op=emit("pair_long17" if split else "pair_screen17")
    wide="vsetivli zero,8,e32,m2,ta,ma"
    if thirds:
        slots=columns//32
        pointers=["a1","t2","t3","t4","t5","t6"]+[f"s{k}" for k in range(slots-6)]
        save=pointers[6:]+(["s10"] if split else [])
        frame=((len(save)+1)//2)*16
        op(f"addi sp,sp,-{frame}")
        for i,r in enumerate(save):op(f"sd {r},{8*i}(sp)")
        op(wide,"li t2,0xff800000","vmv.v.x v24,t2","vmv.v.x v26,t2","vmv.v.i v28,0","vmv.v.i v30,0",
           "li t0,0","li t1,12288")
        for i,r in enumerate(pointers[1:],1):op(f"addi {r},a1,{64*i}")
        if split:op("la s10,endq")
        op("1:",e8)
        for j in range(48 if split else columns//8):
            if not j%4:op(f"vl4re8.v v20,({pointers[j//4]})")
            if not j%2:
                if hint:op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
                op("vl8re8.v v0,(a0)","addi a0,a0,128")
            for group in range(4):
                op(f".insn r 0x0b,2,{55 if j<3 else 57},x{8+group+4*(j%3)},x{4*(j%2)+group},x{20+j%4}")
        if split:append128(op,pointers,hint)
        op("vsetivli zero,16,e16,m2,ta,ma","vwadd.vv v0,v8,v12","vwadd.vv v4,v10,v14",
           "vwadd.wv v0,v0,v16","vwadd.wv v4,v4,v18")
    else:
        op(wide,"li t2,0xff800000","vmv.v.x v24,t2","vmv.v.x v26,t2","vmv.v.i v28,0","vmv.v.i v30,0",
           "li t0,0","li t1,12288","addi t2,a1,128","addi t3,a1,256","addi t4,a1,384","1:",e8)
        for j in range(32):
            if j%8==0:
                op(f"vl8re8.v v16,({('a1','t2','t3','t4')[j//8]})")
            if j%2==0:
                if hint:op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
                op("vl8re8.v v0,(a0)","addi a0,a0,128")
            for group in range(4):
                op(f".insn r 0x0b,2,{55 if j%16==0 else 57},x{8+group+4*(j//16)},x{4*(j%2)+group},x{16+j%8}")
        halfwide="vsetivli zero,16,e16,m2,ta,ma"
        wordwide="vsetivli zero,16,e32,m4,ta,ma"
        op(halfwide,"vwadd.vv v0,v8,v12","vwadd.vv v4,v10,v14")
        if columns>256:
            op("addi t5,a1,512")
            for _ in range((columns-256)//128):
                op(wordwide,"vmv.v.v v8,v0","vmv.v.v v12,v4",e8)
                for j in range(16):
                    if j%4==0:op("vl4re8.v v20,(t5)","addi t5,t5,64")
                    if j%2==0:
                        if hint:op(f"ori zero,a0,{hint+1}",f"ori zero,a0,{hint+65}")
                        op("vl8re8.v v0,(a0)","addi a0,a0,128")
                    for group in range(4):
                        op(f".insn r 0x0b,2,{55 if not j else 57},x{16+group},x{4*(j%2)+group},x{20+j%4}")
                op(halfwide,"vwadd.wv v0,v8,v16","vwadd.wv v4,v12,v18")
    op(e32)
    for j in range(4):
        op(f"vmv.v.v v{8+j},v{2*j}",f"vmv.v.v v{12+j},v{2*j+1}")
    op("vl8re32.v v16,(a2)","addi a2,a2,128")
    if split:
        for v in (17,21):
            op(f"vmv.v.v v0,v{v}",f"vmv.v.v v{v},v{v+1}",f"vmv.v.v v{v+1},v0")
    op("vsetivli zero,16,e32,m4,ta,ma")
    for p in range(2):
        v=8+4*p
        op(f"vse32.v v{v},(a{3+p})",f"addi a{3+p},a{3+p},64",f"vfcvt.f.x.v v{v},v{v}")
    op(wide,"vid.v v4","vsrl.vi v4,v4,2","vadd.vx v4,v4,t0")
    for half in range(2):
        if half:op(wide,"vadd.vi v4,v4,2")
        for p in range(2):
            v=8+4*p+2*half
            top,idx=24+2*p,28+2*p
            op(wide,f"vfmul.vf v6,v{16+4*half},fa{3*p}",f"vfmul.vv v{v},v{v},v6",
               f"vmflt.vv v0,v{top},v{v}",f"vmerge.vvm v{idx},v{idx},v4,v0",f"vfmax.vv v{top},v{top},v{v}",
               f"vfmul.vf v6,v{18+4*half},fa{3*p+1}",f"vfadd.vv v6,v{v},v6",f"vfadd.vf v6,v6,fa{3*p+2}",
               e32,"vfredmax.vs v2,v6,v6","vfredmax.vs v3,v7,v7","vfmv.f.s ft0,v2","vfmv.f.s ft1,v3",
               f"fsw ft0,{8*half}(a{5+p})",f"fsw ft1,{8*half+4}(a{5+p})")
    op("addi a5,a5,16","addi a6,a6,16","addi t0,t0,4","bltu t0,t1,1b")
    for v,r in [(24,28),(26,30)]:
        op(f"vmflt.vv v1,v{v},v{v+1}",f"vmfeq.vv v2,v{v},v{v+1}",f"vmsltu.vv v3,v{r+1},v{r}",
           "vmand.mm v0,v2,v3","vmor.mm v0,v0,v1",f"vmerge.vvm v9,v{r},v{r+1},v0",f"vfmax.vv v11,v{v},v{v+1}",
           "vse32.v v11,(a7)","addi a7,a7,16","vse32.v v9,(a7)","addi a7,a7,16")
    if thirds:
        for i,r in enumerate(save):op(f"ld {r},{8*i}(sp)")
        op(f"addi sp,sp,{frame}")
    op("ret")
    return "\n".join(lines)+"\n"

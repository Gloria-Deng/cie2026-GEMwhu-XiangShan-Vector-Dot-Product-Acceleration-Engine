"""Run MXFP4 four rows at a time. The 16-entry code book lives in the low bytes of v12."""
from pathlib import Path
import sys,csv,os,re,numpy as np
src=Path(__file__).resolve().parent
sys.path.insert(0,str(src.parent/"17"))
from nemu import apps,out,run,prefix,runtime
root=out.parent/"gemwhu-final22"

def program(packed,hint=False,lookup=4):
    e8="vsetivli zero,16,e8,m1,ta,ma"
    e32="vsetivli zero,4,e32,m1,ta,ma"
    ops=[".text",".globl four22","four22:","li a6,216"]
    if packed: ops+=[e8,"vle8.v v12,(a5)","li t1,64"]
    if packed and lookup==2:ops+=["li t2,32"]
    for b in range(9):
        ops+=[f"addi t0,a2,{32*b}",f"vl2re8.v v{14+2*b},(t0)",f"flw ft{b},{4*b}(a3)"]
    ops+=[e32,"1:","vmv.v.i v13,0"]
    for b in range(9):
        if hint:
            ops+=["ori zero,a0,769"]
            if not packed:ops+=["ori zero,a0,833"]
        if packed:
            ops+=["vl4re8.v v0,(a0)","addi a0,a0,64","vsetvli zero,t1,e8,m4,ta,ma",
                  "vsrl.vi v4,v0,4","vand.vi v0,v0,15"]
            if lookup==1:ops.append(e8)
            if lookup==2:ops.append("vsetvli zero,t2,e8,m2,ta,ma")
            for low,source in ((8,0),(0,4)):
                for reg in range(0,4,lookup):
                    ops.append(f"vrgather.vv v{low+reg},v12,v{source+reg}")
            if lookup!=1:ops.append(e8)
            weights=(8,9,10,11,0,1,2,3)
            acc=4
        else:
            ops+=["vl8re8.v v0,(a0)","addi a0,a0,128",e8]
            weights=tuple(range(8))
            acc=8
        for k,op in enumerate((25,19,21,23,17,19,21,23)):
            ops.append(f".insn r 0x0b,2,{op},x{acc},x{weights[k]},x{14+2*b+k//4}")
        ops+=[e32,"vle8.v v5,(a1)","addi a1,a1,4","vzext.vf4 v6,v5","vadd.vi v6,v6,-1","vsll.vi v6,v6,23",
              f"vfmul.vf v6,v6,ft{b}",f"vfcvt.f.x.v v7,v{acc}","vfmul.vv v7,v7,v6","vfadd.vv v13,v13,v7"]
    ops+=["vse32.v v13,(a4)","addi a4,a4,16","addi a6,a6,-1","bnez a6,1b","ret"]
    return "\n".join(ops)+"\n"

def prepare():
    e=np.fromfile("rv-exp.bin","u1").reshape(216,4,9)
    if e.min()<2 or e.max()>254:raise ValueError("E8M0 outside the normal FP32 range for this packing")
    e.transpose(0,2,1).tofile("quad-exp.bin")
    for name,n in [("expanded",8),("nibbles",4)]:
        data=np.fromfile("rv-"+name+".bin","u1").reshape(216,4,9,n,4)
        data.transpose(0,2,3,1,4).tofile("quad-"+name+".bin")

def evaluate(packed,hint,lookup=4):
    source="nibbles" if packed else "expanded"
    name="quad-"+source+(f"-m{lookup}" if lookup!=4 else "")+("-ahead" if hint else "")
    paths=dict(weights="quad-"+source,powers="quad-exp",activation="rv-x",dx="rv-dx",expected="rv-y")
    assembly=program(packed,hint,lookup)+'.section .weights,"a",@progbits\n'
    for sym,file in paths.items():assembly+=f'.balign 64\n.global {sym}\n{sym}: .incbin "{file}.bin"\n'
    Path(name+".S").write_text(assembly)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",
        src/"four22.c",name+".S","-o",name+".elf")
    image=name+".image"
    run(prefix+"objcopy","-O","binary",name+".elf",image)
    sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    text=run(runtime/"run_image",out.parent/"gemwhu-final20/nemu.so",image,sym["done22"],sym["bad22"],"0","5000000",sym["output"],"3456",name+".out")
    if Path(name+".out").read_bytes()!=Path("rv-y.bin").read_bytes():raise ValueError(name)
    return dict(mode=name,rows=864,blocks=7776,weights=Path(paths["weights"]+".bin").stat().st_size+7776,
        table_B=16 if packed else 0,ahead_B=int(hint)*768,instructions=re.search(r"instructions=(\d+)",text)[1],
        stack=re.search(r"low=.* bytes=(\d+)",text)[1],ok_pc=sym["done22"])
if __name__=="__main__":
    os.chdir(root)
    prepare()
    rows=[evaluate(p,h) for h in (False,True) for p in (False,True)]
    with (src/"four22.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
    for r in rows: print(r,flush=True)

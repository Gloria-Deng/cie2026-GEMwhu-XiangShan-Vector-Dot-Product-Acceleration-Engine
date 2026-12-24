"""Use a bit per weight for 2:4 and expand the four-row format in RVV registers."""
import csv,os,re,sys
from pathlib import Path
import numpy as np
here=Path(__file__).resolve().parent
sys.path[:0]=[str(here.parent/"17"),str(here.parent/"20")]
from nemu import apps,run,runtime,out,prefix
from stripe import generate,stripe
work=out.parent/"gemwhu-final27"

def pack():
    raw=np.fromfile("blk.1.ffn_down-wanda.bin","u1").reshape(288,24,34)
    ix=np.fromfile("blk.1.ffn_down-wanda.idx","u1").reshape(288,24,8,2)
    mask=np.zeros((288,24,8,4),bool)
    np.put_along_axis(mask,ix,True,axis=3)
    def ordered(a):
        return a.reshape(72,4,6,4,8,4).transpose(2,0,3,4,1,5).reshape(-1,128)
    bits=ordered(mask)
    groups=ordered(raw[:,:,2:])
    selected=groups[bits].reshape(-1,64)
    tag=np.packbits(bits,axis=1,bitorder="little")
    back=np.zeros_like(groups)
    back[np.unpackbits(tag,axis=1,bitorder="little").astype(bool)]=selected.ravel()
    if not np.array_equal(back,groups):raise ValueError("coefficient order")
    scales=raw[:,:,:2].reshape(72,4,6,4,2).transpose(2,0,3,1,4).copy()
    with open("sp4.bin","wb") as f:
        np.concatenate((selected,tag),axis=1).tofile(f)
        scales.tofile(f)
    stripe(raw.reshape(288,-1)).tofile("sp4-zero.bin")
    print(len(bits),int(np.sum(selected==0)),Path("sp4.bin").stat().st_size,flush=True)

def assemble(ahead):
    e32="vsetivli zero,4,e32,m1,ta,ma"
    e8="vsetivli zero,16,e8,m1,ta,ma"
    x=[2,6,20,22]
    ops=[".text",".globl sparse4","sparse4:",e32,"li t1,0x38000000"]
    for b,v in enumerate(x):
        ops+=[f"addi t0,a1,{34*b+2}",f"vl2re8.v v{v},(t0)",f"flw ft{b},{4*b}(a3)"]
    ops+=["1:","vmv.v.i v5,0","beqz a6,2f","vle32.v v5,(a4)","2:"]
    for b,v in enumerate(x):
        if ahead:
            ops+=["ori zero,a0,641"]
            if b==3:ops+=["ori zero,a0,705"]
        ops+=["vl4re8.v v16,(a0)","addi t0,a0,64","vl1re8.v v0,(t0)","addi a0,a0,80",
              "vsetvli t0,zero,e8,m8,ta,mu","viota.m v24,v0","vmv.v.i v8,0",
              "vrgather.vv v8,v16,v24,v0.t",e8]
        for i,fn in enumerate((25,19,21,23,17,19,21,23)):
            ops+=[f".insn r 0x0b,2,{fn},x4,x{8+i},x{v+i//4}"]
        ops+=[e32,"vle16.v v1,(a2)","addi a2,a2,8","vzext.vf2 v8,v1","vsll.vi v8,v8,13",
              "vadd.vx v8,v8,t1",f"vfmul.vf v8,v8,ft{b}","vfcvt.f.x.v v4,v4","vfmul.vv v4,v4,v8","vfadd.vv v5,v5,v4"]
    ops+=["vse32.v v5,(a4)","addi a4,a4,16","addi a5,a5,-4","bnez a5,1b","ret"]
    return "\n".join(ops)+"\n"

def measure(zero,ahead):
    tag=("sp4zero" if zero else "sp4mask")+("ahead" if ahead else "")
    weights="sp4-zero.bin" if zero else "sp4.bin"
    program=generate(6 if ahead else 0) if zero else assemble(ahead)
    Path(tag+".S").write_text(program+f""".section .weights,"a",@progbits
.balign 64
.global x,lut,weights,reference
lut: .incbin "../gemwhu-final17/scales.bin"
weights: .incbin "{weights}"
x: .incbin "x.bin"
reference: .incbin "pruned.out"
""")
    run(prefix+"gcc",f"-DMODE27={3 if zero else 4}","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany",
        "-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off","-ffixed-v10","-ffixed-v11",
        "-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld","-I",apps/"q8_gemv",here/"sparse.c",
        tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin.rv")
    sym={n:"0x"+a for a,t,n in (s.split() for s in run(prefix+"nm",tag+".elf").splitlines() if len(s.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    report=run(runtime/"run_image",out.parent/"gemwhu-final20/nemu.so",tag+".bin.rv",sym["done27"],sym["bad27"],
               "0","10000000",sym["output"],"1152",tag+".rvout")
    if Path(tag+".rvout").read_bytes()!=Path("pruned.out").read_bytes():raise ValueError(tag)
    row=dict(name=tag,instructions=int(re.search("instructions=([0-9]+)",report)[1]),
        stack=int(re.search("low=.* bytes=([0-9]+)",report)[1]),bytes=Path(weights).stat().st_size,outputs=288,
        ok_pc=sym["done27"],ram=int(sym["_compact_stack_top"],16)-0x80000000)
    print(row,flush=True)
    return row

if __name__=="__main__":
    os.chdir(work)
    pack()
    rows=[measure(zero,hint) for hint in (False,True) for zero in (True,False)]
    with (here/"sparse-four.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)

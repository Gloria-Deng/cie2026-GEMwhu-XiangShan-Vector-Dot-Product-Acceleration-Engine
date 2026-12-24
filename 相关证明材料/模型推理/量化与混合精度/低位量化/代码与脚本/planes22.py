"""Exact five-bit-plane RVV comparison on the same tuned MXFP4 rows."""
import os,sys,re,csv,time,resource
from pathlib import Path
from mx48_rv import prefix,apps,run,src,work,base
from balanced_rv import runner

def program(hint):
    h="vsetivli zero,16,e16,m2,ta,ma"
    p="vsetivli zero,16,e32,m4,ta,ma"
    short="vsetivli zero,8,e8,m1,ta,ma"
    full="vsetivli zero,16,e8,m1,ta,ma"
    q=[".text",".globl planes22","planes22:","li a6,54","li a7,15","1:",p,"vmv.v.i v28,0","mv t3,a2","mv t4,a3","li t5,9","2:"]
    for group in range(8):
        if hint and group in (0,2,3,5,6):q+=["ori zero,a0,769"]
        q+=["vl2re16.v v6,(t3)","addi t3,t3,32"]
        for bit in range(5):
            q+=[short,"vle8.v v0,(a0)","addi a0,a0,8","vsrl.vi v1,v0,4","vand.vx v0,v0,a7",
                full,"vslideup.vi v0,v1,8",h,"vzext.vf2 v4,v0"]
            t=16+2*bit
            if not group:q+=[f"vrgather.vv v{t},v6,v4"]
            else:q+=["vrgather.vv v2,v6,v4",f"vadd.vv v{t},v{t},v2"]
    for bit in range(1,5):
        t=16+2*bit
        ins="vsub" if bit==4 else "vadd"
        q+=[f"vsll.vi v{t},v{t},{bit}",f"{ins}.vv v16,v16,v{t}"]
    q+=[p,"vsext.vf2 v20,v16","vfcvt.f.x.v v20,v20","vle8.v v0,(a1)","addi a1,a1,16",
        "vzext.vf4 v4,v0","vadd.vi v4,v4,-1","vsll.vi v4,v4,23","flw ft0,0(t4)","addi t4,t4,4",
        "vfmul.vf v4,v4,ft0","vfmul.vv v20,v20,v4","vfadd.vv v28,v28,v20",
        "addi t5,t5,-1","bnez t5,2b","vse32.v v28,(a4)","addi a4,a4,64","addi a6,a6,-1","bnez a6,1b","ret"]
    return "\n".join(q)+"\n"

def test(hint):
    tag="planes22"+("-ahead" if hint else "")
    syms={"weights":"planes.bin","powers":"plane-exp.bin","activation":"batch21000/inputs.bin",
          "dx":"batch21000/scales.bin","expected":"batch21000/ref.bin"}
    asm=program(hint)+'.section .weights,"a",@progbits\n'
    for name,path in syms.items():
        size={"activation":288,"dx":36,"expected":3456}.get(name)
        tail=f",{3*size},{size}" if size else ""
        asm+=f'.balign 64\n.global {name}\n{name}: .incbin "{path}"{tail}\n'
    Path(tag+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",
        src/"planes22.c",tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".image")
    s={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=s["_compact_stack_top"]
    os.environ["BALANCE_PC"]=s["begin_planes22"]
    lib=base/"gemwhu-final24/four-eight/NEMU/build/riscv64-nemu-interpreter-so"
    report=run(runner,lib,tag+".image",s["done22"],s["bad22"],"0","3000000",s["output"],"3456",tag+".out")
    count=int(re.search(r"instructions=(\d+)",report)[1])
    begin=int(re.search(r"QUERY (\d+)",report)[1])
    if Path(tag+".out").read_bytes()!=Path("batch21000/ref.bin").read_bytes()[-3456:]:raise ValueError(tag)
    return dict(mode=tag,rows=864,matched=864,weights=163296,table=2304,lookup_values=311040,scale_ops=7776,
                table_loads=3888,table_bytes=124416,vector_gathers=19440,build_with_start=begin,
                projection_with_check=count-begin,instructions=count,image=Path(tag+".image").stat().st_size)

if __name__=="__main__":
    t=time.monotonic()
    os.chdir(work)
    result=[test(x) for x in (False,True)]
    for r in result:print(r)
    with (src/"planes22.csv").open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=result[0])
        writer.writeheader()
        writer.writerows(result)
    print(round(time.monotonic()-t,4),resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)

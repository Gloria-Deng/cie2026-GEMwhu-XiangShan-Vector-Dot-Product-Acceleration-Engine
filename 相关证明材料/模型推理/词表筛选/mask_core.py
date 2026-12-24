"""Freeze the 512-coordinate screen, run the actual remaining 64 coordinates and Q8 rescoring."""
from pathlib import Path
import os,sys,re,time,resource,struct,subprocess
import numpy as np
from compat48 import Compatible,load,home,oldlib
from linear48_rv import capture,save,src,run,prefix,runner,apps,base
from linear48 import program
from late_kernel import walk
from twin_rv import lib

layout="linear48-weave4-f512-tail64"
folder=home/layout
target=home/"mask-core"
target.mkdir(exist_ok=True)
xs=next(p for parent in src.parents[1:3] for p in parent.glob("本机依赖/共用工具/codex-gemwhu-07/kunshan-portable"))
def symbols(tag):
    return {n:"0x"+a for a,t,n in (s.split() for s in run(prefix+"nm",tag+".elf").splitlines() if len(s.split())==3)}

def record(label):
    code=program(label,prefix=512)
    start=code.index("walk17:\n")+len("walk17:\n")
    end=code.index("ret\n",start)
    setup="la t0,initial17\nfsw fa0,0(t0)\nfsw fa2,4(t0)\nfsw fa3,8(t0)\nfsw fa5,12(t0)\n"
    after="la t0,expected_walk17\n"
    for i in range(10):after+=f"lw t1,{4*i-16}(a4)\nsw t1,{4*i}(t0)\n"
    after+="sw a0,40(t0)\n"
    return code[:start]+setup+code[start:end]+after+code[end:]+"""
.section .bss
.balign 64
.global initial17
initial17: .zero 16
.global expected_walk17
expected_walk17: .zero 44
"""

def prepare(pos):
    os.chdir(folder)
    tag=f"tracewalk-{pos}"
    raw=(home/"rotated/late-rotate-all.x").read_bytes()
    truth=load(layout+"-all-positions")
    r=truth[pos]
    capture(tag,[pos],truth,raw,layout=layout,program=record,library=lib,defines=("-DPREFIX48=512",))
    got=struct.unpack("<6I",Path(tag+".out").read_bytes())
    if got!=tuple(int(r[k]) for k in ("token","bits","seeds","last","middle","exact")):raise ValueError((pos,r,got))
    sym=symbols(tag)
    sizes=dict(saved=49152*4,bounds=12288*4,dx17=72,compact=576,initial17=16,expected_walk17=44)
    first=min(int(sym[k],16) for k in sizes)
    end=max(int(sym[k],16)+n for k,n in sizes.items())
    run(runner,lib,tag+".bin",sym["done17"],sym["bad17"],"0","14000000",hex(first),str(end-first),tag+".raw")
    blob=Path(tag+".raw").read_bytes()
    def data(k):
        j=int(sym[k],16)-first
        return blob[j:j+sizes[k]]
    packed=target/str(pos)
    packed.mkdir(exist_ok=True)
    for name,k in (("before","initial17"),("reference","expected_walk17"),("bounds","bounds"),("dx17","dx17"),("compact","compact")):
        (packed/name).write_bytes(data(k))
    (packed/"query").write_bytes(raw[612*pos:612*(pos+1)])
    sums=np.frombuffer(data("saved"),"<i4")
    (16*sums).tofile(packed/"sums")
    (np.fromfile(folder/"tail64.q","u1")^np.uint8(0x88)).tofile(packed/"tail64q")
    values=struct.unpack("<11I",data("expected_walk17"))
    if (values[8],values[9],values[10]+4*got[2])!=(got[3],got[4],got[5]):raise ValueError(values)
    first_score=struct.unpack("<4f",data("initial17"))[2]
    return dict(position=pos,token=got[0],bits=got[1],seeds=got[2],initial=first_score,
                groups_before=int((np.frombuffer(data("bounds"),"<f4")>=first_score).sum()),
                groups_visited=got[3]//4,q8_rows=values[10])

def build(pos,masked,core,scalar_bits=False):
    os.chdir(target/str(pos))
    tag=("bits" if scalar_bits else "vector" if masked else "scalar")+("-xs" if core else "")
    code=walk(True,axis=Compatible("packed"),refine=True,prefix=512,masked=masked,scalar_bits=scalar_bits)
    if any(int(k)>25 for k in re.findall(r"\.insn r 0x0b,2,(\d+)",code)):raise ValueError("extension")
    files={k:k for k in ("query","compact","before","bounds","sums","dx17","reference","tail64q")}
    files.update(q8q=folder/"q8.q",q8d=folder/"q8.d",tail64d=folder/"tail64.d",logical17=folder/"logical.bin")
    code+='\n.section .weights,"a",@progbits\n'
    for k,v in files.items():code+=f'.balign 64\n.global {k}\n{k}: .incbin "{v}"\n'
    Path(tag+".S").write_text(code)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax",*(["-DXS17"] if core else []),
        "-T",apps/"q8_gemv/transformer_layer/link.ld",src/"mask_core.c",tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    return tag,symbols(tag)

def test(pos,masked,core,scalar_bits=False):
    tag,sym=build(pos,masked,False,scalar_bits)
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]="0"
    answer=run(runner,oldlib,tag+".bin",sym["done17"],sym["bad17"],"0","14000000",sym["reference"],"44",tag+".out")
    inst=int(re.search(r"instructions=(\d+)",answer)[1])
    row=dict(method="bits" if scalar_bits else "mask" if masked else "scalar",nemu=inst,image=Path(tag+".bin").stat().st_size)
    if not core:return row
    tag,sym=build(pos,masked,True,scalar_bits)
    row["image"]=Path(tag+".bin").stat().st_size
    output=Path(tag+".txt")
    print("XiangShan",pos,tag,inst,flush=True)
    if not output.exists() or "HIT GOOD TRAP" not in output.read_text(errors="replace"):
        with output.open("w") as f:
            subprocess.run(["/usr/bin/time","-f","%e %M","-o",tag+".usage","stdbuf","-oL","-eL",xs/"emu",
                 "--ram-size=128MB","--diff="+str(xs/"nemu.so"),"-i",str(Path(tag+".bin").resolve())],
                 stdout=f,stderr=subprocess.STDOUT,check=True)
    text=output.read_text(errors="replace")
    if "HIT GOOD TRAP" not in text or "Difftest enabled" not in text:raise ValueError(text[-900:])
    cycles=int(re.search(r"M17=([a-f0-9]{8})",text)[1],16)
    ins,total=re.search(r"Core-0 .*instrCnt\s*=\s*([\d,]+).*cycleCnt\s*=\s*([\d,]+)",text).groups()
    sec,mem=Path(tag+".usage").read_text().split()
    row.update(cycles=cycles,full_instructions=ins.replace(",",""),full_cycles=total.replace(",",""),seconds=sec,peak_kib=mem)
    (src/f"mask17-p{pos}-{tag}.txt").write_text(text)
    return row

if __name__=="__main__":
    core="--xs" in sys.argv
    scalar_bits="--scalar-bits" in sys.argv
    for pos in [int(a) for a in sys.argv[1:] if a not in ("--xs","--scalar-bits")]:
        begin=time.monotonic()
        meta=prepare(pos)
        print(meta,flush=True)
        rows=[]
        for use_mask in ((True,) if scalar_bits else (True,False)):
            row=meta|test(pos,use_mask,core,scalar_bits)
            if not core:
                row.update(seconds=round(time.monotonic()-begin,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
            print(row,flush=True)
            rows.append(row)
            save(src/(("bits17-p" if scalar_bits else "mask17-p")+str(pos)+("-xs" if core else "-nemu")+".csv"),rows)

"""Run from WSL after prepare.py. Check individual winners, score bits and all 8,000 masks."""
import csv
import os
import re
import struct
import subprocess as sp
import sys
from itertools import groupby
from pathlib import Path
from assembly import emit,stream,multi

src=Path(__file__).resolve().parent
sys.path.insert(0,str(src.parent/"17"))
from nemu import out as prev,apps,prefix,run,runtime
out=prev.parent/"gemwhu-final20"
files={"q4":prev/"wide.weights","segment":prev/"wide.weights",
       "packed":out/"packed.bin","expanded":out/"expanded.bin","full":out/"full.bin"}
lut=prev/"scales.bin"
def read(path):
    with path.open() as f: return list(csv.DictReader(f))

def cases():
    rows=read(src.parent/"18/lanes.csv")
    raw=(out/"lanes.bin").read_bytes()
    acts=iter(raw[i:i+306] for i in range(0,len(raw),306))
    for key,rs in groupby(rows,lambda r:(r["case"],r["policy"],r["start"])):
        rs=list(rs)
        yield key,rs,b"".join(next(acts) for r in rs)
    raw=(prev/"inputs.bin").read_bytes()
    for i in range(0,128,4):
        rs=read(src.parent/"17/positions.csv")[i:i+4]
        for r in rs: r.update(winner=r["full_id"],score_bits=r["full_bits"],kept="1")
        yield ("text"+rs[0]["case"],"forced",rs[0]["context"]),rs,raw[i*306:(i+4)*306]

def check(method,case,data):
    key,rs,_=case
    masks=bytearray(8000)
    for j,r in enumerate(rs):
        groups=r["groups"].split()
        for g in groups: masks[int(g)]|=1<<j
        result=struct.unpack_from("<III",data,j*12)
        expect=(int(r["winner"]),int(r["score_bits"]),8000 if method=="full" else len(groups))
        if result!=expect: raise ValueError((method,key,j,result,expect))
    union=sum(bool(m) for m in masks)
    if method!="full" and (data[52:]!=masks or struct.unpack_from("<I",data,48)[0]!=union):
        raise ValueError((method,key,"mask mismatch"))
    return union

def host(method,all_cases):
    name="host-"+method
    run("gcc","-O3","-march=native","-ffp-contract=off","-DMODE="+str(list(files).index(method)+1),src/"main.c","-o",name)
    buf=b"".join(struct.pack("<I",len(rs))+a for _,rs,a in all_cases)
    raw=sp.check_output(["./"+name,files[method],lut],input=buf)
    for i,case in enumerate(all_cases): check(method,case,raw[i*8052:(i+1)*8052])
    print(method,len(all_cases),"batches checked",flush=True)

def build(method, streamed=False, expect=None, offset=False,preload=False,nibble=False,paired=False,compact=False,groups=8000,shared=False,ahead=0):
    Path(method+".S").write_text(emit(method)+(multi(groups,ahead) if shared else "")+(stream(method,offset,preload,nibble,paired,compact,groups,ahead=ahead) if streamed else "")+f"""
.section .weights,"a",@progbits
.balign 64
.global weights,scales,activations,width
weights: .incbin "{files[method]}"
scales: .incbin "{lut}"
width: .word 0
activations: .space 1224
""")
    flags=["-DSCALAR_RESTORE"] if os.environ.get("SCALAR_RESTORE") else []
    if expect:
        flags.extend(f"-D{k}20={v}" for k,v in zip(("EXPECT","BITS","GROUPS"),expect))
        if "," in str(expect[0]):
            flags.append(f"-DLANES20={len(expect[0].split(','))}")
            if not shared: flags.append("-DSERIAL20")
    if groups!=8000: flags.append(f"-DLIMIT20={groups}")
    if compact: flags.append("-DCOMPACT20")
    if offset: flags.append("-DOFFSET20")
    if streamed: flags.append("-DSTREAM20")
    if shared: flags.append("-DMULTI20")
    run(prefix+"gcc",*flags,"-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany",
        "-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off",
        "-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",
        "-I",apps/"q8_gemv","-DMODE="+str(list(files).index(method)+1),
        src/"main.c",method+".S","-o",method+".elf")
    run(prefix+"objcopy","-O","binary",method+".elf",method+".img")
    symbols={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",method+".elf").splitlines() if len(line.split())==3)}
    return symbols

def target(method,case,sym,library=out/"nemu.so"):
    key,rs,a=case
    with open(method+".img","r+b") as f:
        f.seek(int(sym["width"],16)-0x80000000)
        f.write(struct.pack("<I",len(rs))+a)
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    log=run(runtime/"run_image",library,method+".img",sym["done20"],sym["bad20"],
            "0","100000000",sym["answer"],"8052",method+".out")
    data=Path(method+".out").read_bytes()
    union=check(method,case,data)
    instructions=int(re.search(r"instructions=(\d+)",log)[1])
    stack=int(re.search(r"low=.* bytes=(\d+)",log)[1])
    print(method,key,len(rs),instructions,flush=True)
    return [method,*key,len(rs),sum(int(r["kept"]) for r in rs),instructions,stack,
            0 if method=="full" else union," ".join(r["winner"] for r in rs),
            " ".join(r["score_bits"] for r in rs)]

if __name__=="__main__":
    os.chdir(out)
    all_cases=list(cases())
    selected={("bos16","1"),("bos16","3"),("bos16","13"),("story65","74"),("story65","79"),("story65","82")}
    for method in sys.argv[1:] or list(files):
        if method=="host":
            for tag in files: host(tag,all_cases)
            (src/"host.txt").write_text(f"{len(files)} modes, {len(all_cases)} batches, {sum(len(rs) for k,rs,a in all_cases)} positions per mode. All IDs, FP32 score bits, group counts and screening masks match.\n")
            continue
        sym=build(method)
        suffix="-scalar" if os.environ.get("SCALAR_RESTORE") else ""
        with (src/(method+suffix+".csv")).open("w",newline="") as f:
            writer=csv.writer(f)
            writer.writerow("method case policy start width kept instructions stack union tokens score_bits".split())
            for case in all_cases:
                k=case[0]
                if k[1]=="adaptive" and (k[0],k[2]) in selected:
                    writer.writerow(target(method,case,sym))
                    f.flush()

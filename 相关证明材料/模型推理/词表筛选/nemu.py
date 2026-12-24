"""WSL: compare one vocabulary projection per NEMU invocation."""
import csv
from pathlib import Path
import re
import struct
import subprocess
import os
import sys

src=Path(__file__).resolve().parent
apps=src.parents[1]/"赛题工程/applications"
out=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
runtime=out.parent/"gemwhu-selection-202612/delivery-09/runtime"
prefix="riscv64-unknown-elf-"
names=["scalar","rvv","zero","initial","q8","shared_init","shared_zero","q8four","rvvfull","tile4","wide","fullwide","rvvwide"]
rows=list(csv.DictReader((src/"positions.csv").open()))


def run(*args):
    return subprocess.check_output(args,text=True)

def build(method, expected=None, extra=()):
    tag=names[method]
    blob="original.bin" if method in (4,7,8) else "vocab.bin"
    if method in (5,6,9,10):
        with open(blob,"rb") as model:
            if any(b & 128 for b in model.read(576000)[1::2]):
                raise ValueError("Use zero or initial for signed weight scales")
    if method==9:
        blob="tile4.weights"
        with open(blob,"rb") as packed, open("vocab.bin","rb") as raw:
            if packed.read(576000)!=raw.read(576000):
                raise ValueError("Scale tables differ")
    if method in (10,11,12):
        blob="wide.weights" if method==10 else "fullwide.weights"
    Path("data.S").write_text(f""".section .weights,"a",@progbits
.balign 64
.global weights, scales17, input17
weights: .incbin "{blob}"
scales17: .incbin "scales.bin"
input17: .space 306
""")
    flags=[]
    if expected:
        flags=["-DEXPECT_ID="+str(expected[0]),"-DEXPECT_SCORE="+str(expected[1]),
               "-DEXPECT_GROUPS="+str(expected[2])]
    run(prefix+"gcc",*flags,*extra,"-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany",
        "-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off",
        "-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",
        "-I",apps/"q4_gemv","-I",apps/"q8_gemv","-DMETHOD="+str(method),
        src/"kernel.c","data.S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    ((out if expected else src)/(tag+".dis")).write_text(run(prefix+"objdump","-d","-M","no-aliases",tag+".elf"))
    return {n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}

def measure(method, sym, index):
    tag=names[method]
    row=rows[index]
    with open(tag+".bin","r+b") as f,open("inputs.bin","rb") as a:
        a.seek(index*306)
        f.seek(int(sym["input17"],16)-0x80000000)
        f.write(a.read(306))
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    log=run(runtime/"run_image",runtime/"riscv64-nemu.so",tag+".bin",sym["done17"],sym["bad17"],
            "0","500000000",sym["answer"],"12","answer.bin")
    token,bits,groups=struct.unpack("<III",Path("answer.bin").read_bytes())
    print(tag,row["case"],row["context"],token,bits,groups,log.strip(),flush=True)
    expected=(int(row["full_id"]),int(row["full_bits"]),8000 if method in (4,7,8,11,12) else int(row["rows"])//4)
    if (token,bits,groups)!=expected:
        raise ValueError(expected)
    return [tag,row["case"],row["context"],token,bits,groups,
            int(re.search(r"instructions=(\d+)",log)[1]),int(re.search(r"low=.* bytes=(\d+)",log)[1])]

if __name__=="__main__":
    os.chdir(out)
    chosen=[i for i,r in enumerate(rows) if (r["case"],r["context"]) in
            [("bos16","1"),("story65","110"),("story65","124")]]
    methods=list(map(int,sys.argv[1:])) or [4,2,3,1,0,5,6,7,8,9,10,11,12]
    for method in methods:
        sym=build(method)
        data=[measure(method,sym,i) for i in chosen]
        with (src/(names[method]+".csv")).open("w",newline="") as f:
            w=csv.writer(f)
            w.writerow("method case context id score_bits groups instructions stack".split())
            w.writerows(data)


import csv, subprocess as sp, re, os
from pathlib import Path
src=Path(__file__).resolve().parent
d=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
os.chdir(d)
v=d.parent/"gemwhu-final17"
rt=d.parent/"gemwhu-selection-202612/delivery-09/runtime"
run=lambda *cmd:sp.check_output(cmd,text=True)
rows=list(csv.DictReader((src.parent/"17/positions.csv").open()))
with (src/"llvm.csv").open("w",newline="") as f:
 out=csv.writer(f)
 out.writerow(["mode","case","context","instructions","equal_scores","static_dots"])
 for m in ["rvv","competition8","competition16","general8","general16"]:
    sym={n:"0x"+a for a,t,n in (s.split() for s in run("riscv64-unknown-elf-nm",m+".elf").splitlines() if len(s.split())==3)}
    raw=run("riscv64-unknown-elf-objdump","-d",m+".elf")
    dis=sp.check_output(["python3",src.parents[1]/"赛题工程/llvm/projection/disassemble.py",m],input=raw,text=True)
    (src/(m+".dis")).write_text(dis)
    dots=dis.split("<project4>:")[-1].count("vdot")
    if m.startswith("general"): continue
    for i,r in enumerate(rows):
        if (r["case"],r["context"]) not in {("bos16","1"),("story65","110"),("story65","124")}:continue
        with open(m+".bin","r+b") as file:
            file.seek(int(sym["input17"],16)-0x80000000)
            file.write((v/"inputs.bin").read_bytes()[306*i:306*(i+1)])
        report=run(rt/"run_image",rt/"riscv64-nemu.so",m+".bin",sym["done23"],sym["bad23"],"0","500000000",sym["output"],"128000","actual.bin")
        with (v/"expected.bin").open("rb") as ref:
            ref.seek(128000*i)
            if ref.read(128000)!=Path("actual.bin").read_bytes(): raise ValueError(m,i)
        row=[m,r["case"],r["context"],re.search(r"instructions=(\d+)",report)[1],32000,dots]
        out.writerow(row)
        print(row,flush=True)

"""Run the contest programs with the model's Kunminghu V2 and NEMU pair."""
import argparse
import csv
import json
import os
from pathlib import Path
import re
import subprocess
import tempfile
import time

here = Path(__file__).resolve().parent
assets = here.parents[1] / "赛题工程"
portable = (here/"runtime/contest").is_dir()
sources = here/"runtime/contest" if portable else assets / "programs"
prefix = "riscv64-unknown-elf-"


def assemble(name,work):
    source = sources / (name+".S")
    subprocess.run([prefix+"as", "-march=rv64gcv", "-mabi=lp64d", "-o", name+".o", source], cwd=work, check=True)
    subprocess.run([prefix+"ld", "-m", "elf64lriscv", "-Ttext=0x80000000", "-Tdata=0x80100000",
                    "--no-relax", "-e", "_start", "-o", name+".elf", name+".o"], cwd=work, check=True)
    subprocess.run([prefix+"objcopy", "-O", "binary", name+".elf", name+".bin"], cwd=work, check=True)
    image = (work/(name+".bin")).read_bytes()
    if image != (sources/(name+".bin")).read_bytes():
        raise ValueError(name,"current binary differs")
    symbols = subprocess.check_output([prefix+"nm","-n",name+".elf"],cwd=work,text=True)
    pc = int(next(s.split()[0] for s in symbols.splitlines() if s.endswith(" OK")),16)
    count = re.search(r"li\s+s3,\s*(\d+)",source.read_text())
    return pc, len(image), int(count[1]) if count else 1


def execute(row,kit,work,output_dir):
    import resource
    name = row["name"]
    if portable:
        binary = sources/(name+".bin")
        pc, size, count = int(row["pc"],16), binary.stat().st_size, int(row["cases"])
        if size != int(row["bytes"]):raise ValueError(name,size,row["bytes"])
        cycles = int(row["cycles"])
    else:
        pc, size, count = assemble(name,work)
        if pc != int(row["pc"],16):raise ValueError(name,hex(pc),row["pc"])
        binary = work/(name+".bin")
        cycles = int(row["command"][row["command"].index("-C")+1])
    report = work/(name+".txt")
    ref=Path(os.environ.get("GEMWHU_REFERENCE",kit)).resolve() if portable else kit
    command = [kit/"emu","-i",binary,
               "--diff="+str(ref/"nemu.so"),"--ram-size=128MB","--no-squash","-s","1","-C",str(cycles)]
    print(f"执行 {name}，预计成功地址 {pc:#x}，观察至 {cycles:,} 周期",flush=True)
    start=time.monotonic()
    with report.open("wb") as output:
        proc = subprocess.run(command,cwd=work,stdout=output,stderr=subprocess.STDOUT)
    sec=f"{time.monotonic()-start:.2f}"
    peak=str(resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    text = re.sub(r"\x1b\[[0-9;]*m","",report.read_text(errors="replace"))
    hit = re.findall(r"Core 0: EXCEEDING CYCLE/INSTR LIMIT at pc = (0x[0-9a-fA-F]+)",text)
    counters = re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)",text)
    if (proc.returncode or len(hit)!=1 or int(hit[0],16)!=pc or text.count("Difftest enabled")!=1 or not counters
            or re.search(r"\b(ABORT|FAIL|FAILED)\b|different at pc|segmentation fault|bad trap",text[-16384:],re.I)):
        raise ValueError(name,proc.returncode,text[-900:])
    ins, actual = [int(v.replace(",","")) for v in counters.groups()]
    if actual!=cycles:raise ValueError(name,actual,cycles)
    if portable and ins!=int(row["instructions"]):raise ValueError(name,ins,row["instructions"])
    excerpt = [l.strip() for l in text.splitlines() if any(k in l for k in
               ("Difftest enabled","Core 0: EXCEEDING","Core-0 instrCnt","Using simulated 128MB RAM"))]
    out = output_dir/("fixed8-"+name+"-xs.txt")
    out.write_text("\n".join(excerpt+[sec+" "+peak])+"\n",encoding="utf8")
    return dict(name=name,kind=row["kind"],cases=count,bytes=size,assembled_equal="" if portable else 1,pc=hex(pc),difftest=1,
                instructions=ins,cycles=actual,seconds=sec,peak_kib=peak,source=out.name)


def main():
    if portable:
        with (sources/"fixed8-current-core.csv").open(encoding="utf8") as fp:
            runs = list(csv.DictReader(fp))
    else:
        source = assets / "results/cluster/20261019/summary.json"
        runs = [r for r in json.loads(source.read_text(encoding="utf8"))["runs"] if r["kind"]!="benchmark"]
    parser=argparse.ArgumentParser(description="昆明湖 V2 整核差分，未指定程序时按顺序执行全部 16 项。")
    parser.add_argument("program",nargs="*",help="可选程序名，如 illegal_mask 或 scope_vl8_ta0")
    parser.add_argument("--prepare",action="store_true",help="只重新汇编，比较机器码和成功地址")
    parser.add_argument("--out",type=Path,help="保存结果，同一目录可接着执行其余程序")
    args=parser.parse_args()
    names={r["name"] for r in runs}
    if set(args.program)-names:parser.error("可用程序为 "+" ".join(sorted(names)))
    selected=set(args.program) or names
    if args.prepare:
        with tempfile.TemporaryDirectory() as tmp:
            for row in runs:
                if row["name"] not in selected:continue
                pc,size,count=assemble(row["name"],Path(tmp))
                if pc!=int(row["pc"],16):raise ValueError(row["name"],hex(pc))
                if portable and (size,count)!=(int(row["bytes"]),int(row["cases"])):
                    raise ValueError(row["name"],size,count)
        print(f"{len(selected)} 份原题程序重新汇编后与原机器码及成功地址一致")
        return
    output_dir=(args.out or (Path("contest-output") if portable else here)).resolve()
    kit=here/"runtime" if portable else Path(os.environ["GEMWHU_ARCHIVE"])/"codex-gemwhu-07/kunshan-portable"
    work=output_dir if portable else ((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24/fixed8-current")
    for d in (work,output_dir):d.mkdir(exist_ok=True,parents=True)
    path=output_dir/("contest-results.csv" if portable else "fixed8-current-core.csv")
    done=set()
    if path.exists():
        with path.open(encoding="utf8") as fp:done={r["name"] for r in csv.DictReader(fp)}
    for row in sorted(runs,key=lambda r:r["name"]!="illegal_mask"):
        if row["name"] in done or row["name"] not in selected:continue
        result = execute(row,kit,work,output_dir)
        with path.open("a",encoding="utf8",newline="") as f:
            writer=csv.DictWriter(f,result)
            if not f.tell():writer.writeheader()
            writer.writerow(result)
        print(f'{row["name"]} 差分通过，提交 {result["instructions"]:,} 条，用时 {result["seconds"]} 秒',flush=True)
        done.add(row["name"])
    print(f"指定程序已完成 {len(selected & done)}/{len(selected)}，结果保存在 {path}")


if __name__=="__main__": main()

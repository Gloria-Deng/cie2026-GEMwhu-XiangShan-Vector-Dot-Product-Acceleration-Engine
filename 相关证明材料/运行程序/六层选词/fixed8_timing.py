"""Rebuild, time and compare the original fixed-eight and standard RVV programs."""
import argparse
import csv
import os
from pathlib import Path
import re
from statistics import median
import subprocess
import tempfile
import time

here=Path(__file__).resolve().parent
points=(0,64,256,1024)
methods={"dependent":("vdot","rvv","rvv_opt1"),
         "independent":("vdot","rvv_opt2","rvv_opt1","rvv")}


def read(path):
    with path.open(encoding="utf-8-sig",newline="") as f:
        return list(csv.DictReader(f))


def write(path,rows):
    with path.open("w",encoding="utf8",newline="") as f:
        out=csv.DictWriter(f,rows[0])
        out.writeheader()
        out.writerows(rows)


def prepare(folder):
    source=here.parents[1]/"相关证明材料/experiments/throughput/measured_20261103/programs"
    if (here/"runtime/timing/programs.csv").is_file():source=here/"runtime/timing"
    folder.mkdir(exist_ok=True,parents=True)
    programs=[]
    for item in read(source/"programs.csv"):
        kind=item["mode"]
        width=int(item["width"])
        if width!=(1 if kind=="dependent" else 16) or item["implementation"] not in methods[kind]:
            continue
        name=item["name"]
        asm=folder/(name+".S")
        asm.write_bytes((source/asm.name).read_bytes())
        with tempfile.TemporaryDirectory(dir=folder) as d:
            obj,elf=Path(d)/"test.o",Path(d)/"test.elf"
            prefix="riscv64-unknown-elf-"
            subprocess.run([prefix+"as","-march=rv64gcv","-mabi=lp64d","-o",obj,asm],check=True)
            subprocess.run([prefix+"ld","-m","elf64lriscv","-Ttext=0x80000000","-Tdata=0x80100000",
                            "--no-relax","-e","_start","-o",elf,obj],check=True)
            subprocess.run([prefix+"objcopy","-O","binary",elf,folder/item["image"]],check=True)
            nm=subprocess.check_output([prefix+"nm",elf],text=True)
        landing=int(next(line.split()[0] for line in nm.splitlines() if line.endswith(" LANDING")),16)
        if landing!=int(item["LANDING"],16) or (source/item["image"]).read_bytes()!=(folder/item["image"]).read_bytes():
            raise ValueError("汇编或计时区发生变化",name)
        programs.append({k:item[k] for k in ("name","mode","width","implementation","iterations","image",
                                              "LANDING","landing_bytes","cycle_grid","checked_registers")})
    write(folder/"programs.csv",programs)
    print(len(programs),"份程序重新汇编后与原件相同",flush=True)


def decode(text,row):
    end=re.findall(r"EXCEEDING CYCLE/INSTR LIMIT at pc = (0x[0-9A-Fa-f]+)",text)
    count=re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)",text)
    if "Difftest enabled" not in text or len(end)!=1 or not count:
        raise ValueError(row["name"],text[-650:])
    offset=int(end[0],16)-int(row["LANDING"],16)
    if offset%4 or not 0<=offset<int(row["landing_bytes"]):
        raise ValueError(row["name"],"未在比较完全部写回字后进入计时区",end[0])
    instructions,sim_cycles=(int(v.replace(",","")) for v in count.groups())
    return dict(pc=end[0],instructions=instructions,sim_cycles=sim_cycles,
                cycles_lower=offset//4*int(row["cycle_grid"]))


def measure(runtime,out,mode,repeats):
    import resource
    bench=runtime/"timing"
    reference=Path(os.environ.get("GEMWHU_REFERENCE",runtime)).resolve()
    data=read(bench/"programs.csv")
    out.mkdir(exist_ok=True,parents=True)
    path=out/"fixed8-timing.csv"
    done={(r["name"],int(r["repeat"])) for r in read(path)} if path.exists() else set()
    for rep in range(repeats):
        for kind,implementations in methods.items():
            if mode and mode!=kind:continue
            for n in points:
                limit={0:10000,64:18000,256:39000,1024:52000 if kind=="dependent" else 115000}[n]
                for impl in implementations:
                    row=next(x for x in data if x["mode"]==kind and x["implementation"]==impl and int(x["iterations"])==n)
                    name=row["name"]
                    if (name,rep) in done:continue
                    start=time.monotonic()
                    cmd=[runtime/"emu","-i",bench/row["image"],"--diff="+str(reference/"nemu.so"),
                         "--ram-size=128MB","--no-squash","-s","1","-C",str(limit)]
                    with tempfile.TemporaryFile() as f:
                        proc=subprocess.run(cmd,cwd=out,stdout=f,stderr=subprocess.STDOUT)
                        f.seek(0)
                        text=re.sub(r"\x1b\[[0-9;]*m","",f.read().decode(errors="replace"))
                    if proc.returncode:raise RuntimeError(name,text[-800:])
                    info=decode(text,row)
                    lines=[v.strip() for v in text.splitlines() if any(s in v for s in
                           ("Difftest enabled","Core 0: EXCEEDING","Core-0 instrCnt"))]
                    item=dict(name=name,repeat=rep,**info,seconds=round(time.monotonic()-start,3),
                              peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
                    with (out/"fixed8-timing-xs.txt").open("a",encoding="utf8") as fp:
                        fp.write(f"[{name} {rep}]\n"+"\n".join(lines)+"\n")
                    with path.open("a",encoding="utf8",newline="") as fp:
                        writer=csv.DictWriter(fp,item)
                        if not fp.tell():writer.writeheader()
                        writer.writerow(item)
                    print(name,rep,info["pc"],info["cycles_lower"],item["seconds"],flush=True)


def summarize(folder):
    items=read(folder/"fixed8-timing.csv")
    config=read(folder/"fixed8-timing-programs.csv")
    raw=(folder/"fixed8-timing-xs.txt").read_text(encoding="utf8")
    excerpts={(name,int(rep)):body for name,rep,body in re.findall(r"^\[(\w+) (\d+)\]\n([^\[]+)",raw,re.M)}
    by_name={r["name"]:r for r in config}
    for r in items:
        ans=decode(excerpts[r["name"],int(r["repeat"])],by_name[r["name"]])
        if any(str(v)!=r[k] for k,v in ans.items()):raise ValueError(r["name"],r["repeat"])
    result=[]
    for kind,impls in methods.items():
        selected=[r for r in items if by_name[r["name"]]["mode"]==kind]
        if not selected:continue
        for impl in impls:
            y=[]
            counts=[]
            for n in points:
                row=next(r for r in config if r["mode"]==kind and r["implementation"]==impl and int(r["iterations"])==n)
                runs=[r for r in selected if r["name"]==row["name"]]
                if not runs or len(set(r["repeat"] for r in runs))!=len(runs):
                    raise ValueError(row["name"],"缺少计时或重复编号")
                y.append(median(int(r["cycles_lower"]) for r in runs)+(int(row["cycle_grid"])-1)/2)
                counts.append(len(runs))
            mean=sum(points)/len(points)
            slope=sum((n-mean)*c for n,c in zip(points,y))/sum((n-mean)**2 for n in points)
            cost=slope/int(row["width"])
            if impl=="vdot":custom=cost
            result.append(dict(mode=kind,width=row["width"],implementation=impl,repeats_min=min(counts),
                               **{f"n{n}":c for n,c in zip(points,y)},cycles_per_dot=round(cost,9),
                               relative_to_vdot=round(cost/custom,9)))
        best=min((v for v in result if v["mode"]==kind and v["implementation"]!="vdot"),key=lambda v:v["cycles_per_dot"])
        print(kind,best["implementation"],f'{best["cycles_per_dot"]:.6f} → {custom:.6f} 周期/点积，{best["relative_to_vdot"]:.6f} 倍')
    return result


if __name__=="__main__":
    parser=argparse.ArgumentParser(description="复算固定八项的依赖链与独立吞吐，默认读取已有整核输出")
    parser.add_argument("--runtime",type=Path,default=here/"runtime",help="运行包内的 runtime 目录")
    parser.add_argument("--prepare",action="store_true",help="在完整工程内重新汇编并与原程序核对")
    parser.add_argument("--measure",action="store_true",help="在 Linux / WSL 用昆明湖 V2 实际执行")
    parser.add_argument("--out",type=Path,help="新测量的保存目录，支持在原目录中续算")
    parser.add_argument("--mode",choices=methods)
    parser.add_argument("--repeat",type=int,default=3)
    args=parser.parse_args()
    runtime=args.runtime.resolve()
    if args.prepare:
        if (here/"runtime/timing/programs.csv").is_file():
            with tempfile.TemporaryDirectory() as scratch:prepare(Path(scratch))
        else:prepare(runtime/"timing")
    if args.measure:
        out=(args.out or Path("timing-output")).resolve()
        measure(runtime,out,args.mode,args.repeat)
        index=runtime/"timing/programs.csv"
        (out/"fixed8-timing-programs.csv").write_bytes(index.read_bytes())
        write(out/"fixed8-timing-fit.csv",summarize(out))
    elif not args.prepare:
        default=here/("fixed8-december" if (here/"fixed8-december").is_dir() else "fixed8-november")
        summarize(args.out or default)

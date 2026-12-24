"""Replay the first Stories15M QKV from the six-layer package on GGML and stripe9."""
import argparse
import csv
from pathlib import Path
import re
import struct
import subprocess
import tempfile
import time

import live224_build as build
import live224_core as core

here=Path(__file__).resolve().parent
kit=here/"runtime/qkv"
methods={"rvv":0,"vdot8":8,"vdotacc":16,"stripe9":4}
labels={"rvv":"标准 RVV","vdot8":"原题固定八项","vdotacc":"十六项累加","stripe9":"预排四行扩展"}
rows,columns=864,288


def restore(packed):
    """Undo stripe.py for 216 groups, nine blocks per row and four rows per group."""
    raw=bytearray()
    for row in range(rows):
        for block in range(columns//32):
            group=row//4*9+block
            offset=rows*columns+2*(group*4+row%4)
            raw.extend(packed[offset:offset+2])
            for part in range(8):
                offset=128*group+16*part+4*(row%4)
                raw.extend(packed[offset:offset+4])
    return raw


def scalar(matrix,source):
    def f32(value):
        return struct.unpack("<f",struct.pack("<f",value))[0]
    weights=struct.iter_unpack("<e32b",matrix)
    activation=list(struct.iter_unpack("<e32b",source))
    for _ in range(rows):
        total=0.0
        for x in activation:
            w=next(weights)
            dot=sum(a*b for a,b in zip(w[1:],x[1:]))
            total=f32(total+f32(dot*f32(w[0]*x[0])))
        yield struct.pack("<f",total)


def capture(work):
    folder=core.runtime/"full"
    with (folder/"programs.csv").open() as f:r=next(csv.DictReader(f))
    addresses={symbol:int(addr,16) for addr,_,symbol in
               (line.split() for line in (folder/"offsets.txt").read_text().splitlines())}
    full=work/"full.bin"
    core.write_model(full,"full")
    ret=addresses["prefill2"]-2
    with full.open("rb") as f:
        f.seek(ret-0x80000000)
        if f.read(2)!=b"\x82\x80":raise ValueError("未找到 stripe9 末尾的 ret")
        f.seek(addresses["layer0_qkv"]-0x80000000)
        packed=f.read(264384)
        f.seek(addresses["ggml_table_f32_f16"]-0x80000000)
        table=f.read(4*65536)
    count,x=core.reference(full,hex(addresses["stripe9"]),r["bad_pc"],hex(addresses["qkv_input"]),306,r["stack_top"])
    stop,qkv=core.reference(full,hex(ret),r["bad_pc"],hex(addresses["qkv"]),4*rows,r["stack_top"])
    raw=restore(packed)
    expected=b"".join(scalar(raw,x))
    if expected!=qkv:raise ValueError("第 0 层 QKV 与独立浮点计算不同")
    print(f"完整六层程序的首次 QKV，入口 {count:,} 条，返回前 {stop:,} 条，864 个 FP32 均相同",flush=True)
    return raw,packed,table,x,expected


def compile_one(tmp,name,data,prefix):
    gcc,objcopy,nm=build.tools(prefix)
    mode=methods[name]
    (tmp/"qkv-data.bin").write_bytes(data)
    (tmp/"qkv.S").write_text(""".section .weights,"a",@progbits
.balign 64
.globl qkv_matrix,ggml_table_f32_f16,expected,qkv_source
qkv_matrix:
.incbin "qkv-data.bin",0,264384
ggml_table_f32_f16:
.incbin "qkv-data.bin",264384,262144
expected:
.incbin "qkv-data.bin",526528,3456
qkv_source:
.incbin "qkv-data.bin",529984,306
""")
    if mode==4:
        text=(build.src/"model/full/outer.S").read_text()
        start=text.index(".globl stripe9")
        (tmp/"stripe9.S").write_text(".text\n"+text[start:text.index("\nret",start)+4]+"\n")
        code=["stripe9.S"]
    else:
        code=[build.ggml/"src/ggml-cpu/arch/riscv/quants.c"]
        if mode:code.insert(0,f"-DGGML_GEMWHU_VDOT={mode}")
    cmd=[gcc,*build.common,*build.quant_flags,"-I",build.src/"shared_weights","-DENABLE_FP",f"-DMETHOD={mode}",
         "-Wl,--gc-sections,--no-relax","-T",build.src/"link.ld","-o","qkv.elf",build.src/"start.S",
         here/"fixed8_qkv.c",*code,"qkv.S","-lgcc"]
    subprocess.run(cmd,cwd=tmp,check=True)
    subprocess.run([objcopy,"-O","binary","qkv.elf","qkv.bin"],cwd=tmp,check=True)
    syms=subprocess.check_output([nm,"-n","qkv.elf"],cwd=tmp,text=True)
    loc={s[2]:int(s[0],16) for line in syms.splitlines() if len(s:=line.split())==3}
    image=(tmp/"qkv.bin").read_bytes()
    offset=loc["qkv_matrix"]-0x80000000
    if image[offset:]!=data:raise ValueError(name,"模型分片不同")
    symbols={k:hex(loc[k]) for k in ("QKV_CHECKED","OK_TRAP","BAD_TRAP","projection")}
    return dict(method=name,**symbols),image[:offset]


def simulate(binary,r,folder):
    import resource
    start=time.monotonic()
    cmd=[core.runtime/"emu","--ram-size=128MB","--diff="+str(core.ref/"nemu.so"),"-i",binary]
    proc=subprocess.run(cmd,cwd=binary.parent,stdout=subprocess.PIPE,stderr=subprocess.STDOUT)
    text=re.sub(r"\x1b\[[0-9;]*m","",proc.stdout.decode(errors="replace"))
    trap=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",text)
    timing=re.findall(r"(FIRST|REPEAT)_CYCLES=(\d+)",text)
    counts=re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)",text)
    if (proc.returncode or "Difftest enabled" not in text or not trap or not counts
            or int(trap[1],16)!=int(r["OK_TRAP"],16) or [k for k,v in timing]!=["FIRST","REPEAT"]):
        (folder/(r["method"]+"-error.txt")).write_text(text)
        raise RuntimeError(text[-1000:])
    ins,cycles=[int(n.replace(",","")) for n in counts.groups()]
    source=r["method"]+"-xs.txt"
    lines=[v.strip() for v in text.splitlines() if any(k in v for k in
           ("Difftest enabled","_CYCLES=","HIT GOOD TRAP","Core-0 instrCnt"))]
    (folder/source).write_text("\n".join(lines)+"\n")
    core.save_events(text,folder/source)
    return dict(first=timing[0][1],repeat=timing[1][1],instructions=ins,cycles=cycles,pc=trap[1],
                seconds=round(time.monotonic()-start,2),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss,
                source=source)


def main():
    parser=argparse.ArgumentParser(description="用第 0 层的实际 QKV 比较标准 RVV、固定八项、十六项和四行点积")
    parser.add_argument("--measure",action="store_true",help="另在昆明湖 V2 上计时")
    parser.add_argument("--build",action="store_true",help="用 xPack 14.2.0-3 从 C 和汇编重编")
    parser.add_argument("--prefix",default="riscv-none-elf-")
    parser.add_argument("--out",type=Path,default=Path("qkv-output"))
    parser.add_argument("names",nargs="*",help="可选 rvv、vdot8、vdotacc、stripe9")
    args=parser.parse_args()
    if set(args.names)-set(methods):parser.error("程序名应为 "+" ".join(methods))
    folder=args.out.resolve()
    folder.mkdir(exist_ok=True,parents=True)
    records={}
    if (kit/"programs.csv").is_file():
        with (kit/"programs.csv").open() as fp:records={r["method"]:r for r in csv.DictReader(fp)}
    with tempfile.TemporaryDirectory() as scratch:
        tmp=Path(scratch)
        raw,packed,table,x,expected=capture(tmp)
        for name in args.names or methods:
            data=(packed if name=="stripe9" else raw)+table+expected+x
            if args.build:
                r,code=compile_one(tmp,name,data,args.prefix)
                if records and (records[name]!=r or (kit/(name+".bin")).read_bytes()!=code):
                    raise ValueError(name,"重编程序不同")
                (folder/(name+".bin")).write_bytes(code)
                save(folder/(name+"-program.csv"),r)
            else:
                r=records[name]
                code=(kit/(name+".bin")).read_bytes()
            binary=tmp/(name+".bin")
            binary.write_bytes(code+data)
            count,output=core.reference(binary,r["QKV_CHECKED"],r["BAD_TRAP"],r["projection"],8*rows)
            if output!=expected*2:raise ValueError(name,"NEMU 输出不同")
            result=dict(method=name,rows=rows,columns=columns,checked=2*rows,nemu=count)
            print(f"{name}（{labels[name]}）两次投影的 1,728 个结果全部相同，核对结束前 NEMU 执行 {count} 条",flush=True)
            save(folder/(name+"-nemu.csv"),result)
            if args.measure:
                result.update(simulate(binary,r,folder))
                print(name,"首次",result["first"],"周期，再次",result["repeat"],"周期",flush=True)
                save(folder/(name+"-core.csv"),result)


def save(path,item):
    with path.open("w",encoding="utf8",newline="") as f:
        writer=csv.DictWriter(f,item)
        writer.writeheader()
        writer.writerow(item)


if __name__=="__main__":main()

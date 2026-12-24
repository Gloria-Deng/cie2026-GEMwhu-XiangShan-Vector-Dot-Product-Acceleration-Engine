"""Replay fixed-eight QKV on both post-route dot units at the observed half-cycles."""
import argparse
import os
from pathlib import Path
import re
import subprocess
from cpu_measure import here,work,read,save


def prior(name):
    path,variant={
        "row":("fixed8-qkv-core.csv","vdot8"),
        "reuse":("fixed8-qkv864-core.csv","reuse4-vdot8"),
        "group2":("fixed8-qkv864-groups-core.csv","group2-vdot8"),
        "group4":("fixed8-qkv864-groups-core.csv","group4-vdot8"),
        "small":("fixed8-qkv32-core.csv","reuse4-vdot8")
    }[name]
    return next(r for r in read(here.parent/"指令计时"/path) if r["method"]==variant)


def verify(folder,name):
    expected=prior(name)
    text=re.sub(r"\x1b\[[0-9;]*m","",(folder/"report.txt").read_text(errors="replace"))
    pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",text)
    stats=re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)",text)
    timing=re.findall(r"(FIRST|REPEAT)_CYCLES=(\d+)",text)
    if not pc or not stats or "Difftest enabled" not in text:raise ValueError(name,text[-700:])
    instr,cycles=[int(v.replace(",","")) for v in stats.groups()]
    expected_timings=[("FIRST",expected["first"]),("REPEAT",expected["repeat"])]
    if (int(pc[1],16)!=int(expected["pc"],16) or timing!=expected_timings or
            (instr,cycles)!=(int(expected["instructions"]),int(expected["cycles"]))):
        raise ValueError(name,pc[1],timing,instr,cycles)
    ports=folder/"ports.bin"
    phases=ports.stat().st_size//160
    elapsed,kib=(folder/"capture.usage").read_text().split()
    printed=[s.strip() for s in text.splitlines() if any(k in s for k in
             ("Difftest enabled","_CYCLES=","HIT GOOD TRAP","Core-0 instrCnt"))]
    source="fixed8-"+name+"-xs.txt"
    (here/"control"/source).write_text("\n".join(printed)+"\n")
    rows=int(expected["rows"])
    captured=dict(name=name,rows=rows,pc=pc[1],instructions=instr,cycles=cycles,first=timing[0][1],
                  repeat=timing[1][1],phases=phases,initial_cycles=phases//2-cycles,
                  bytes=ports.stat().st_size,operations=2*rows*(288//8),seconds=elapsed,peak_kib=kib,source=source)
    save("control/fixed8-"+name+"-capture.csv",[captured])
    print(captured,flush=True)
    return ports


def capture(folder,program,ref):
    folder.mkdir(parents=True,exist_ok=True)
    cmd=["/usr/bin/time","-f","%e %M","-o",folder/"capture.usage",work/"fast_ports",
         "--ram-size=128MB","--diff="+str(ref),"-i",program]
    with (folder/"report.txt").open("w") as f:
        subprocess.run(cmd,cwd=folder,env=dict(os.environ,GEMWHU_PORTS=str(folder/"ports.bin")),
                       stdout=f,stderr=subprocess.STDOUT,check=True)


if __name__=="__main__":
    p=argparse.ArgumentParser(description="在昆明湖 V2 的两个执行单元记录原题八项 QKV")
    p.add_argument("name",choices=("small","row","reuse","group2","group4"))
    p.add_argument("--folder",type=Path,required=True,help="当前程序的端口输出目录")
    p.add_argument("--capture",type=Path,help="指定通过 NEMU 的投影程序并重新执行整核")
    p.add_argument("--ref",type=Path,default=work/"nemu.so")
    p.add_argument("--replay",nargs="+",choices=["old","foldtable"])
    a=p.parse_args()
    folder=a.folder.resolve()
    if a.capture:capture(folder,a.capture.resolve(),a.ref.resolve())
    ports=verify(folder,a.name)
    if a.replay:
        from actual_power import measure
        for circuit in a.replay:
            for unit in (0,1):
                measure("fixed8-"+a.name,unit,circuit,"routed",ports=ports)

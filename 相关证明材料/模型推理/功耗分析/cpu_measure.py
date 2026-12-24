"""Check completion against the corresponding ordinary XiangShan run. Write per-run activity only for completed programs."""
import csv, re, sys
from pathlib import Path
here=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"模型推理/输入")
work=root/"开关活动/real-xs"
def read(path):
    with path.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
def save(file,rows):
    if not rows:return
    with (here/file).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
def check_dual():
    folder=work/"dual"
    original=read(folder/"ref-total.csv")[0]
    new=read(folder/"total.csv")[0]
    if any(original[k]!=v for k,v in new.items() if k in original):raise ValueError(original,new)
    for a,b in [(folder/"counts.bin",folder/"ref-counts.bin"),(folder/"scope.csv",folder/"ref-scope.csv"),
                (work/"signal-map.bin",folder/"ref-map.bin")]:
        if a.read_bytes()!=b.read_bytes():raise ValueError(a,b)
    time,peak=(root/"推理镜像/dualfst.usage").read_text().split()
    save("simultaneous.csv",[dict(**original,samples=new["samples"],counts_compared=(folder/"counts.bin").stat().st_size//16,
                                  seconds=time,peak_kib=peak)])
    save("simultaneous-scope.csv",read(folder/"scope.csv"))
def reference(tag):
    if tag in ("prefix160","prefix160_four","prefix160_four_packet","prefix160_sections_four_packet","prefix160_route_four_packet"):
        ref=next(r for r in read(here.parent/f"词表筛选/{tag}-model-core.csv") if r["program"]=="first")
        return dict(ref,expected_pc=ref["pc"],verified=ref["difftest"])
    if tag=="ahead6":file,name="权重共读/head_hint-core.csv","ahead6"
    elif tag=="dense":file,name="权重共读/first20-core.csv","hint666soft"
    else:file,name=f"词表筛选/{tag}-core.csv","first"
    return next(r for r in read(here.parent/file) if r["program"]==name)
def info(mode,tag):
    folder=work/mode/tag
    status=folder/"cost.txt"
    if not status.exists() or not status.stat().st_size:return
    seconds,peak=status.read_text().split()
    report=(folder/"report.txt").read_text(errors="replace")
    report=re.sub(r"\x1b\[[0-9;]*[a-zA-Z]","",report)
    ref=reference(tag)
    pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",report)
    stat=re.search(r"Core-0 instrCnt = ([0-9,]+), cycleCnt = ([0-9,]+)",report)
    if not pc or int(pc[1],16)!=int(ref["expected_pc"],16) or "Difftest enabled" not in report or not stat:raise ValueError(tag)
    instr,cycles=(int(v.replace(",","")) for v in stat.groups())
    if instr!=int(ref["nemu"])+6:raise ValueError(tag,instr)
    match=""
    if ref["verified"]=="1":
        if cycles!=int(ref["cycles"]) or instr!=int(ref["instructions"]):raise ValueError(tag,cycles,ref)
        match=1
    return dict(tag=tag,build=mode,instructions=instr,cycles=cycles,pc=pc[1],same_as_ordinary=match,seconds=seconds,peak_kib=peak)
if __name__=="__main__":
    check_dual()
    rows=[];scopes=[];flips=[]
    for mode in ("fast","cycles","whole","whu"):
        for tag in ("ahead6","ellipsoid","dense","radius17","dict17"):
            r=info(mode,tag)
            if not r:continue
            folder=work/mode/tag
            if mode in ("whole","whu"):
                total=read(folder/"total.csv")[0]
                per=read(folder/"scope.csv")
                if sum(int(x["flips"]) for x in per)!=int(total["bit_flips"]):raise ValueError(tag)
                size=int((folder/"record-bytes").read_text()) if mode=="whu" else (folder/"dot-ports.bin").stat().st_size
                if size!=80*int(total["samples"]):raise ValueError(mode,tag,size)
                prior=next((s for s in flips if s["tag"]==tag),None)
                if prior:
                    if any(prior[k]!=v for k,v in total.items()):raise ValueError(mode,tag)
                else:
                    scopes.extend(dict(tag=tag,**x,flips_per_cycle=round(int(x["flips"])/r["cycles"],5)) for x in per)
                    flips.append(dict(**r,**total))
            else:
                size=(folder/"ports.bin").stat().st_size
            rows.append(dict(r,record_bytes=size))
            print(mode,tag,r["cycles"],size)
    save("cpu.csv",rows)
    save("full-activity.csv",flips)
    save("full-scope.csv",scopes)

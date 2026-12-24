"""Package the OP-V teaching example with its two NEMU profiles and measured answers."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED,ZipInfo
import csv,re
here=Path(__file__).resolve().parent
proof=here.parents[1]/"赛题工程"
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23/lab23")
lab=here/"lab23"
samples=lab/"results"
samples.mkdir(exist_ok=True)
for mode in ("sample","alternate"):
    base=work/mode
    answers=(base/"answers.csv").read_bytes()
    rows=list(csv.DictReader(answers.decode().splitlines()))
    text=(base/"xs.txt").read_text(errors="replace")
    good=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-f]+)",text)
    if "Difftest enabled" not in text or not good or good[1]!=rows[0]["ok"]:raise ValueError(mode)
    brief=[s.strip() for s in text.splitlines() if any(x in s for x in ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt"))]
    sec,kib=(base/"competition.usage").read_text().split()
    (samples/(mode+".csv")).write_bytes(answers)
    (samples/(mode+"-competition.txt")).write_text("\n".join(brief+[f"{sec} s, {kib} KiB"])+"\n",newline="\n")
files={p:lab/p for p in ["compare.S","compare.ld","compare.py","build.sh","README.md"]}
files.update({"runtime/"+p:work/p for p in ["run_image"]+[m+"."+ext for m in ("competition","grouped") for ext in ("bin","sym","so","dis")]})
files["source/run_image.c"]=proof/"nemu/cosim/run_image.c"
files["source/cosim_layout.h"]=proof/"results/vdot_full_core_20261102/cosim_layout.h"
files["NEMU-LICENSE"]=proof/"licenses/NEMU-LICENSE"
files.update({"results/"+p.name:p for p in samples.iterdir() if p.is_file()})
release=here/"GEMwhu-XiangShanLab-OPV.zip"
with ZipFile(release,"w") as f:
    for name,path in sorted(files.items()):
        info=ZipInfo(name,(2026,12,18,0,0,0))
        info.create_system=3
        info.external_attr=(0o100755 if name in ("runtime/run_image","build.sh") else 0o100644)<<16
        f.writestr(info,path.read_bytes(),compress_type=ZIP_DEFLATED,compresslevel=9)
print(release.name,len(files),release.stat().st_size)

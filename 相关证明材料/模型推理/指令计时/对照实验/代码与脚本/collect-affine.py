from pathlib import Path
import csv,re,sys
study=Path("相关证明材料/决赛研究").resolve()
sys.path.insert(0,str(study/"26"))
sys.path.insert(0,str(study/"24"))
from replay27 import compare_machine
from fixed8_model import rows,save
base=((Path(__file__).resolve().parents[2])/"gemwhu-final24/affine1220")
d=study/"24"
for stem,requests in (
    ("fixed8-head-affine",[("head-check","nemu","long-rv"),("head-check","nemu","opening-rv"),
                           ("head-13345","examples","doc13345-step6")]),
    ("fixed8-tail-john",[("john","nemu","john")])):
    collected=[]
    table=d/(stem+"-core.csv")
    for sub,tag,case in requests:
        for ref in rows(d/f"{stem}-{tag}.csv"):
            if ref["case"]!=case or not ref["method"].endswith("-vdot8"):continue
            key=ref["method"]+"-"+case
            usage=base/sub/(key+".usage")
            if not usage.is_file() or not usage.stat().st_size:continue
            sec,peak=usage.read_text().split()
            raw=(base/sub/(key+"-xs.txt")).read_text(encoding="utf8",errors="replace")
            plain=re.sub(r"\x1b\[[0-9;]*m","",raw)
            keep="\n".join(s.strip() for s in plain.splitlines() if re.search(r"Difftest enabled|HIT GOOD TRAP|Core-0\s+instrCnt",s))+"\n"
            counts=re.search(r"instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)",keep)
            trap=re.search(r"HIT GOOD TRAP at pc = (0x[\da-fA-F]+)",keep)
            if not counts or not trap or "Difftest enabled" not in keep or int(trap[1],16)!=int(ref["pc"],16):raise ValueError(key,plain[-400:])
            ins,cycles=[int(v.replace(",","")) for v in counts.groups()]
            if ins!=int(ref["nemu"])+6:raise ValueError(key,ins)
            outname=("fixed8-head-" if sub.startswith("head") else "fixed8-tile-")+key+"-xs.txt"
            (d/outname).write_text(keep,encoding="utf8")
            if sub.startswith("head"):
                ref.setdefault("min_suffix_slack","")
                ref.setdefault("suffix_rows","")
            ref.pop("seconds",None)
            entry=dict(ref,instructions=ins,cycles=cycles,core_seconds=sec,peak_kib=peak,source=outname)
            compare_machine(table,entry)
            collected.append(entry)
            print(key,cycles,sec,peak,flush=True)
    if collected:save(table,collected)
    print(stem,len(collected),"项",round(sum(float(r["core_seconds"]) for r in collected),2),"秒")
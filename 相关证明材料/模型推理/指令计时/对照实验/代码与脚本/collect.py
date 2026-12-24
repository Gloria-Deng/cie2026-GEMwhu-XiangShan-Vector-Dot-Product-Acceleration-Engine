from pathlib import Path
import re,sys
study=Path("相关证明材料/决赛研究").resolve()
sys.path[:0]=[str(study/"26"),str(study/"24")]
from replay27 import compare_machine
from fixed8_model import rows,save
base=((Path(__file__).resolve().parents[2])/"gemwhu-final24/verify-1220")
d=study/"24"
table=d/"fixed8-proposal-core.csv"
collected=[]
for r in rows(d/"fixed8-proposal-nemu.csv"):
    k=r["method"]+"-"+r["document"]
    usage=base/(k+".usage")
    if not usage.is_file() or not usage.stat().st_size:continue
    sec,peak=usage.read_text().split()
    text=re.sub(r"\x1b\[[0-9;]*m","",(base/(k+"-xs.txt")).read_text(encoding="utf8",errors="replace"))
    keep="\n".join(s.strip() for s in text.splitlines() if re.search(r"Difftest enabled|HIT GOOD TRAP|Core-0\s+instrCnt",s))+"\n"
    values=re.search(r"instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)",keep)
    if not values:raise ValueError(k,text[-350:])
    ins,cycles=[int(v.replace(",","")) for v in values.groups()]
    filename="fixed8-proposal-"+k+"-xs.txt"
    (d/filename).write_text(keep,encoding="utf8")
    entry=dict(method=r["method"],case=r["document"],tokens=r["tokens"],kv_bytes=r["kv_bytes"],pc=r["pc"],
               accepted=r["accepted"],rejected=r["rejected"],nemu=r["instructions"],instructions=ins,
               cycles=cycles,core_seconds=sec,peak_kib=peak,source=filename)
    compare_machine(table,entry)
    collected.append(entry)
    print(k,cycles,sec,peak)
if collected:save(table,collected)
print("完成",len(collected),"项三词续写，合计",round(sum(float(r["core_seconds"]) for r in collected),2),"秒")
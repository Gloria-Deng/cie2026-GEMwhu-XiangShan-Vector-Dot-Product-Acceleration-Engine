from pathlib import Path
import csv,re,sys
study=Path("相关证明材料/决赛研究").resolve()
sys.path.insert(0,str(study/"26"))
sys.path.insert(0,str(study/"24"))
from replay27 import compare_machine
from fixed8_model import rows,save
base=((Path(__file__).resolve().parents[3])/"gemwhu-final24/affine1220/same")
d=study/"24"
stem="fixed8-head-compare"
table=d/(stem+"-core.csv")
programs=rows(d/(stem+"-programs.csv"))
collected=[]
for sub,cases in (("common",("opening-rv","long-rv")),("hard",("doc13345-step6",))):
    source=base/sub
    if rows(source/"programs.csv")!=programs:raise ValueError(sub,"编译地址不同")
    refs=rows(d/f"{stem}-{sub}.csv")
    if rows(source/"nemu.csv")!=refs:raise ValueError(sub,"NEMU 与归档不同")
    for case in cases:
        for cfg in programs:
            isa=cfg["method"].split("-")[1]
            names=[kind+"-"+isa+"-"+case for kind in ("select","affine")]
            a,b=[bytearray((source/(k+".bin")).read_bytes()) for k in names]
            trial=int(cfg["trial24"],16)-0x80000000
            if (a[trial],b[trial])!=(2,3):raise ValueError(case,"运行选项")
            a[trial]=3
            if a!=b:raise ValueError(case,"两份程序还存在其他差异")
            if isa!="vdot8":continue
            for ref in refs:
                key=ref["method"]+"-"+case
                if ref["case"]!=case or key not in names:continue
                usage=source/(key+".usage")
                if not usage.is_file() or not usage.stat().st_size:continue
                sec,peak=usage.read_text().split()
                raw=(source/(key+"-xs.txt")).read_text(encoding="utf8",errors="replace")
                plain=re.sub(r"\x1b\[[0-9;]*m","",raw)
                keep="\n".join(s.strip() for s in plain.splitlines() if re.search(r"Difftest enabled|HIT GOOD TRAP|Core-0\s+instrCnt",s))+"\n"
                counts=re.search(r"instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)",keep)
                if not counts or "Difftest enabled" not in keep:raise ValueError(key,plain[-400:])
                ins,cycles=[int(v.replace(",","")) for v in counts.groups()]
                outname="fixed8-head-compare-"+key+"-xs.txt"
                (d/outname).write_text(keep,encoding="utf8")
                ref.setdefault("min_suffix_slack","")
                ref.setdefault("suffix_rows","")
                entry=dict(ref,instructions=ins,cycles=cycles,core_seconds=sec,peak_kib=peak,source=outname)
                compare_machine(table,entry)
                collected.append(entry)
                print(key,cycles,sec,peak,flush=True)
if collected:save(table,collected)
print("六对程序逐字节相同，只有运行选项不同。已完成",len(collected),"项整核，合计",round(sum(float(r["core_seconds"]) for r in collected),2),"秒")
"""Read completed local XiangShan executions and preserve the lines used for each measurement."""
from pathlib import Path
import re,csv,sys
here=Path(__file__).resolve().parent
n=int(sys.argv[1])
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")/f"timed{n}"
result=[]
lines=[]
for path in sorted(root.glob("*.txt")):
    name=path.stem
    usage=path.with_suffix(".usage")
    if not usage.exists() or not usage.stat().st_size: continue
    t,mem=usage.read_text().split()
    s=re.sub(r"\x1b\[[0-9;]*[A-Za-z]","",path.read_text(encoding="utf8",errors="replace"))
    stats=re.search(r"Core-0 instrCnt = ([\d,]+), cycleCnt = ([\d,]+)",s)
    end=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-f]+)",s)
    elapsed=re.search(r"V23=([0-9a-f]{8})",s)
    assert stats and end and int(end[1],16)==0x80000020 and elapsed and "Difftest enabled" in s,name
    instr,cycles=(int(x.replace(",","")) for x in stats.groups())
    lines.extend([name,"Difftest enabled",elapsed[0],end[0],stats[0],usage.read_text().strip(),""])
    result.append(dict(target=name,rows=n,columns=288,score_matches=n,
        projection_cycles=int(elapsed[1],16),total_cycles=cycles,total_instructions=instr,
        seconds=t,peak_kib=mem))
    print(name,result[-1]["projection_cycles"],cycles,t)
if result:
    with (here/f"timed{n}.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(result[0]))
        w.writeheader()
        w.writerows(result)
    (here/f"timed{n}.txt").write_text("\n".join(lines),encoding="utf8")

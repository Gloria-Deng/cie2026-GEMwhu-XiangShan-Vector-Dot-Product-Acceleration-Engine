"""Compare cycle counts using the same 288 returned float bit patterns for every pruned variant."""
import csv,os,re,sys
from pathlib import Path
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
work=base/"gemwhu-final27"

def collect(row):
    tag=row["name"]
    lines=[]
    with (work/(tag+".txt")).open(errors="replace") as f:
        for line in f:
            if any(mark in line for mark in ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt")):
                lines.append(line.strip())
    report="\n".join(lines)
    seconds,kib=(work/(tag+".usage")).read_text().split()
    pc=re.search(r"HIT GOOD TRAP at pc = (0x[\da-fA-F]+)",report)[1]
    match=re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+)\s+cycleCnt\s*=\s*([\d,]+)",report)
    inst,cycles=map(lambda s:int(s.replace(",","")),match.groups())
    if "Difftest enabled" not in report or int(pc,16)!=int(row["ok_pc"],16):raise ValueError(tag)
    if inst!=6+int(row["instructions"]):raise ValueError((tag,inst,row))
    ref="original" if tag=="original" else "pruned"
    actual=(work/(tag+".rvout")).read_bytes()
    if len(actual)!=4*int(row["outputs"]) or actual!=(work/(ref+".out")).read_bytes():raise ValueError(tag)
    (here/("sparse-core-"+tag+".txt")).write_text(report+"\n"+seconds+" "+kib+"\n",newline="\n")
    return dict(name=tag,reference=ref,matched=len(actual)//4,weight_bytes=row["bytes"],pc=pc,
                nemu=row["instructions"],instructions=inst,cycles=cycles,seconds=seconds,peak_kib=kib)

if __name__=="__main__":
    for data in (["target","four"] if len(sys.argv)==1 else sys.argv[1:]):
        with (here/f"sparse-{data}.csv").open() as f:rows=[collect(r) for r in csv.DictReader(f)]
        costs={r["name"]:r["cycles"] for r in rows}
        for r in rows:
            ref="original" if data=="target" else "sp4zero"+("ahead" if r["name"].endswith("ahead") else "")
            r.update(compare=ref,delta_cycles_pct=round((r["cycles"]/costs[ref]-1)*100,5))
            print(r["name"],r["cycles"],r["delta_cycles_pct"])
        path=here/("sparse-core.csv" if data=="target" else "sparse-four-core.csv")
        with path.open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)

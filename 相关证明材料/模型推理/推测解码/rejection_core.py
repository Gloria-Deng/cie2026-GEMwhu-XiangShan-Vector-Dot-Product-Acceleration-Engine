"""Read the two complete XiangShan runs for TinyStories 19631, retaining the terminal counters."""
import csv,re
from adaptive import here,read,root

def collect(row):
    name="reject-"+row["method"]
    directory=root/"ellipsoid"
    path=directory/(name+".txt")
    with path.open(errors="replace") as f:
        lines=[s.strip() for s in f if any(v in s for v in ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt"))]
    text="\n".join(lines)
    pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-f]+)",text)
    if not pc or int(pc[1],16)!=int(row["ok_pc"],16) or "Difftest enabled" not in text:raise ValueError(name)
    m=re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+)\s+cycleCnt\s*=\s*([\d,]+)",text)
    count,cycles=(int(v.replace(",","")) for v in m.groups())
    seconds,memory=(directory/(name+".usage")).read_text().split()
    record=here/("rejection-core-"+row["method"]+".txt")
    record.write_text(text+"\n"+seconds+" "+memory+"\n",encoding="utf8",newline="\n")
    return dict(method=row["method"],inputs=row["inputs"],generated=row["generated"],drafted=row["drafted"],
                accepted=row["accepted"],ram=row["ram"],kv_bytes_nemu=row["kv_bytes"],nemu=row["instructions"],
                pc=pc[1],instructions=count,cycles=cycles,cycles_per_output=round(cycles/3,3),seconds=seconds,peak_kib=memory)

if __name__=="__main__":
    rows=[collect(r) for r in read("rejection.csv")]
    for row in rows:
        row["extra_cycles_pct"]=round(100*(row["cycles"]/rows[0]["cycles"]-1),5)
        print(row)
    with (here/"rejection-core.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)

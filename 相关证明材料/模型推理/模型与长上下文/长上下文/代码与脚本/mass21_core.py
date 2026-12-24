"""Collect the same head, comparison loop and end PC for each 32-position page policy."""
import csv
import re
import sys
from kv_summary import here,base
from pages import write

root=base/"gemwhu-final21/target/mass21"


def sample(method,n,reference):
    tag=f"{method}-{n}"
    if n==1024 and method in ("all","rvv"):
        path=here/f"target-value-tile-core-{tag}.txt"
        lines=path.read_text().splitlines()
        seconds,kib=lines[-1].split()
    else:
        lines=[line.strip() for line in (root/f"{tag}.txt").read_text(errors="replace").splitlines()
               if any(s in line for s in ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt"))]
        seconds,kib=(root/f"{tag}.usage").read_text().split()
    text="\n".join(lines)
    pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",text)
    result=re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+)\s+cycleCnt\s*=\s*([\d,]+)",text)
    instr,cycles=[int(s.replace(",","")) for s in result.groups()]
    if "Difftest enabled" not in text or int(pc[1],16)!=int(reference["ok_pc"],16):
        raise ValueError((tag,text))
    if instr!=int(reference["instructions"])+6:
        raise ValueError((tag,instr,reference["instructions"]))
    if not (n==1024 and method in ("all","rvv")):
        (here/f"mass21-core-{tag}.txt").write_text(text+"\n"+seconds+" "+kib+"\n",newline="\n")
    return dict(length=n,method=method,kept=reference.get("kept",reference["pages"]),
                selected="KV" if method=="rvv" else "V" if method!="all" else "full",
                nemu=reference["instructions"],pc=pc[1],instructions=instr,cycles=cycles,seconds=seconds,peak_kib=kib)


def collect(n,small=False):
    rows=[]
    for method in (("all","small") if small else ("all","rvv","equal","greedy")):
        table="target-value-tile" if method in ("all","rvv") else "mass21-small-rv" if small else "mass21-rv"
        with (here/(table+".csv")).open() as f:
            ref=next(row for row in csv.DictReader(f) if row["mode"]==method and int(row["length"])==n)
        row=sample(method,n,ref)
        rows.append(row)
        row["saved_cycles_pct"]=round(100*(1-row["cycles"]/rows[0]["cycles"]),5)
        print(n,method,row["cycles"],row["saved_cycles_pct"])
    return rows


if __name__=="__main__":
    small="small" in sys.argv[1:]
    lengths=[int(arg) for arg in sys.argv[1:] if arg!="small"] or [1024,2048]
    write("mass21-small-core.csv" if small else "mass21-core.csv",[r for n in lengths for r in collect(n,small)])

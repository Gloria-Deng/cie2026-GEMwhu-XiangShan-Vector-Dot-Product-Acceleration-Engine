from pathlib import Path
import csv,re
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
def read(path):
    with path.open() as f:return list(csv.DictReader(f))
rows=[]
for mode in ("allstripe","reuse","direct","ungrouped","valuetwo","valuethree","history"):
    base=work/(mode+"-opening14")
    out=work/(base.name+"-verified")
    if not (out/"execution.csv").exists():continue
    meta=read(base/"programs.csv")[0]
    report=(out/"f32_dot.txt").read_text()
    text=(out/"generated.txt").read_text(encoding="utf8").splitlines()[1:]
    if not rows:ref=text
    if ref!=text or "IMAGE PASS pc="+meta["ok_pc"] not in report:raise ValueError(mode)
    n=int(read(out/"execution.csv")[0]["nemu_instructions"])
    if mode=="reuse":previous=n
    rows.append(dict(mode=mode,ram=meta["ram_bytes"],stack=re.search(r"low=.* bytes=(\d+)",report)[1],
          instructions=n,outputs=len(text[0][7:].split(",")),tokens=text[0][7:].replace(","," ")))
with (here/"value.csv").open("w",newline="") as f:
    for row in rows:
        row["saved_vs_reuse"]=previous-row["instructions"]
        row["saving_pct"]=round(100*(1-row["instructions"]/previous),5)
        print(row["mode"],row["instructions"],row["saving_pct"],row["stack"])
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)
dynamic=[]
for mode in ("reuse","direct"):
    for r in read(work/(mode+"-opening14")/"counts.csv"):
        if int(r["instructions"])==6*288*29*30//2:dynamic.append(dict(mode=mode,**r))
with (here/"value-loops.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=dynamic[0])
    w.writeheader()
    w.writerows(dynamic)

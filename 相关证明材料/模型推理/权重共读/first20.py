"""Check the complete model and first-token self-check before collecting cycle counts."""
from pathlib import Path
import csv,re
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
here=Path(__file__).resolve().parent
def read(path):
    with path.open() as f:return next(csv.DictReader(f))
rows=[]
modes=["original","allstripe"]
modes.extend(p.name[8:-9] for p in sorted(root.glob("first20-hint*-verified")) if (p/"execution.csv").exists())
for mode in modes:
    build=root/("first20-"+mode)
    result=root/(build.name+"-verified")
    info=read(build/"programs.csv")
    report=(result/"f32_dot.txt").read_text()
    token=(result/"generated.txt").read_text().splitlines()[1]
    if token!="tokens=9038" or "IMAGE PASS pc="+info["ok_pc"] not in report: raise ValueError(mode,token)
    rows.append(dict(name=mode,ram=info["ram_bytes"],stack=re.search("low=.* bytes=([0-9]+)",report)[1],
                     instructions=read(result/"execution.csv")["nemu_instructions"],ok_pc=info["ok_pc"],token=9038))
with (here/"first20.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(rows[0]))
    w.writeheader()
    w.writerows(rows)
print(rows)

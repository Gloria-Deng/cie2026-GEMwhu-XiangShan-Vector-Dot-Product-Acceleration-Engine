import sys
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
from cost_model import read,write,summarize
summarize()
costs={(x["folder"],x["method"]):x for x in read(here.parent/"18/model_costs.csv")}
ids={(x["folder"],x["method"]):x["tokens"] for x in read(here.parent/"18/model_runs.csv")}
rows=[]
for row in read(here.parent/"20/stream-model.csv"):
    if row["mode"]=="full":continue
    key=("paired-"+row["story"],"f32_dot_spec" if row["mode"]=="spec" else "f32_dot")
    if row["tokens"]!=ids[key]:raise ValueError(key)
    x=costs[key]
    rows.append(dict(story=row["story"],mode=row["mode"],outputs=int(x["generated"]),
        standard=int(row["instructions"]),direct=int(x["nemu_instructions"]),ram=int(x["ram_bytes"]),tokens=ids[key]))
write(here/"paired.csv",rows)
for mode in ("screen","spec"):
    entries=[r for r in rows if r["mode"]==mode and r["story"]!="bos5"]
    a=sum(r["standard"] for r in entries)
    b=sum(r["direct"] for r in entries)
    print(mode,a,b,100*(b/a-1),100*(b/2915708266-1),max(r["ram"] for r in entries))

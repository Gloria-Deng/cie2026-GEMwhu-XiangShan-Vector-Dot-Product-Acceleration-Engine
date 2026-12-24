from pathlib import Path
import sys
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
from cost_model import read,write,summarize
summarize()
costs={(x["folder"],x["method"]):x for x in read(here.parent/"18/model_costs.csv")}
ids={(x["folder"],x["method"]):x["tokens"] for x in read(here.parent/"18/model_runs.csv")}
data=[]
for story in ["bos5","opening14","dialogue78","ending106","near_limit121"]:
    for mode,name,method in [("full","dense-four","f32_dot"),("screen","grouped-vocab","f32_dot"),("spec","grouped-vocab","f32_dot_spec")]:
        key=("stream-"+story+"-"+name,method)
        if ids[key]!=ids["live-"+story+"-cost","f32_dot"]:raise ValueError(key)
        x=costs[key]
        data.append(dict(story=story,mode=mode,outputs=int(x["generated"]),instructions=int(x["nemu_instructions"]),ram=int(x["ram_bytes"]),tokens=ids[key]))
write(here/"stream-model.csv",data)
for mode in ("full","screen","spec"):
    rows=[x for x in data if x["mode"]==mode and x["story"]!="bos5"]
    n=sum(x["instructions"] for x in rows)
    if mode=="full": ref=n
    print(mode,n,sum(x["outputs"] for x in rows),max(x["ram"] for x in rows),100*(n/ref-1))

from pathlib import Path
import sys
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
from cost_model import summarize,read,write
summarize()
data=here.parent/"18"
costs={(x["folder"],x["method"]):x for x in read(data/"model_costs.csv")}
ids={(x["folder"],x["method"]):x["tokens"] for x in read(data/"model_runs.csv")}
rows=[]
for case in ["bos5","opening14","dialogue78","ending106","near_limit121"]:
    ref=("stream-"+case+"-dense-four","f32_dot")
    for method in ["f32_dot","f32_dot_spec"]:
        old=("stream-"+case+"-grouped-vocab",method)
        new=("scan-"+case,method)
        assert ids[old]==ids[new]==ids[ref]
        assert all(costs[old][k]==costs[new][k] for k in ["drafted","accepted","verification_batches"])
        a,b,c=[int(costs[k]["nemu_instructions"]) for k in (ref,old,new)]
        rows.append(dict(case=case,method=method,outputs=costs[new]["generated"],full=a,
            old=b,scan=c,ram=costs[new]["ram_bytes"],vs_full_pct=round(100*(c/a-1),5),tokens=ids[new]))
write(here/"scan-model.csv",rows)
for method in ["f32_dot","f32_dot_spec"]:
    group=[x for x in rows if x["case"]!="bos5" and x["method"]==method]
    a,b,c=[sum(x[k] for x in group) for k in ("full","old","scan")]
    print(method,a,b,c,100*(c/a-1),100*(c/b-1),max(int(x["ram"]) for x in group))

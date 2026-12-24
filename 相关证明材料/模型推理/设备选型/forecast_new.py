"""Measure three new lengths without adding any of them to the fitted models."""
import first,csv,tempfile
from inventory import work,read,here
from concurrent.futures import ThreadPoolExecutor
from first import run_case
pred=read(here/"forecast.csv")
keys=list(dict.fromkeys((x["prompt"],x["kind"]) for x in pred))
with tempfile.TemporaryDirectory() as d,ThreadPoolExecutor(3) as pool:
    first.runner=first.build(d)
    actual=dict(zip(keys,pool.map(run_case,keys)))
rows=[]
for x in pred:
    n,kind=x["prompt"],x["kind"]
    ref=actual[n,kind]
    if ref["tokens"]!=actual[n,"allstripe"]["tokens"]:raise ValueError(x)
    result=dict(x,ram=ref["ram"],prefill=ref["batches"],tokens=ref["tokens"])
    for k in ("first","total"):
        result["measured_"+k]=ref[k]
        result["error_pct_"+k]=round(100*(int(x[k])/ref[k]-1),5)
    rows.append(result)
with (here/"forecast-new.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)

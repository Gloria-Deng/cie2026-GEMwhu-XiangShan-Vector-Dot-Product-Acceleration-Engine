"""Measure nine new lengths without adding any of them to the fitted models."""
import sys
kind=next((m for m in ("ellipsoid","radius17","dict17","soft") if "--"+m in sys.argv),"tile")
prefix=kind+"-" if kind!="tile" else ""
import first,csv,tempfile
from inventory import work,read,here
from concurrent.futures import ThreadPoolExecutor
from first import run_case
pred=read(here/(prefix+"tail-predicted.csv"))
reference={r["prompt"]:r["tokens"] for r in read(here/"tail-reference.csv")}
rows=[]
with tempfile.TemporaryDirectory() as d,ThreadPoolExecutor(2) as pool:
    first.runner=first.build(d)
    ready=[r for r in pred if (work/f"forecast-{r['prompt']}-{kind}-verified"/"execution.csv").exists()]
    for r,actual in zip(ready,pool.map(run_case,[(r["prompt"],kind) for r in ready])):
        if actual["tokens"]!=reference[r["prompt"]]:raise ValueError(r["prompt"],actual["tokens"])
        row={**r,**actual}
        for metric in ("first","total"):
            for method in ("triangle","tail"):
                k=method+"_"+metric
                row[k+"_pct"]=round(100*(int(r[k])/actual[metric]-1),5)
        rows.append(row)
        print(r["prompt"],row["first"],row["total"],row["triangle_first_pct"],row["tail_first_pct"],flush=True)
if rows:
    with (here/(prefix+"tail-measured.csv")).open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=rows[0])
        writer.writeheader()
        writer.writerows(rows)

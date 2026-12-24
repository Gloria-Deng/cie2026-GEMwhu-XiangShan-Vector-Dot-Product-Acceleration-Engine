"""Measure programs with six greedy outputs and check their actual input and generated IDs."""
import first,tempfile
from inventory import here,work,read,scan
from inventory import write
from concurrent.futures import ThreadPoolExecutor
source=(work/"allstripe-near_limit121/prompt.txt").read_text().strip().split(",")
reference={r["prompt"]:r["tokens"] for r in read(here/"tail-reference.csv")}
rows=read(here/"transfer-actual.csv") if (here/"transfer-actual.csv").exists() else []
done={(x["prompt"],x["kind"]) for x in rows}
def measure(key):
    n,kind=key
    folder=work/f"forecast-{n}-{kind}"
    if (folder/"prompt.txt").read_text().strip().split(",")!=source[:int(n)]:raise ValueError(key)
    data=first.run_case(key)
    if data["tokens"]!=reference[n]:raise ValueError(key,data["tokens"])
    return dict(prompt=n,kind=kind,extensions=scan(folder/"f32_dot.elf"),**data)
with tempfile.TemporaryDirectory() as d,ThreadPoolExecutor(2) as pool:
    first.runner=first.build(d)
    keys=[(x["prompt"],x["kind"]) for x in read(here/"transfer-plan.csv")]
    ready=[(n,k) for n,k in keys if (n,k) not in done and (work/f"forecast-{n}-{k}-verified"/"execution.csv").exists()]
    for data in pool.map(measure,ready):
        rows.append(data)
        rows.sort(key=lambda x:keys.index((x["prompt"],x["kind"])))
        write("transfer-actual.csv",rows)
        print(data["prompt"],data["kind"],data["ram"],data["total"],flush=True)

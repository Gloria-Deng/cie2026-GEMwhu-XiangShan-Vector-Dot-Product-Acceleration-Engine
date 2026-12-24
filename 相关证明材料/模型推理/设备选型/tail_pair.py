"""At length 34 only the last two prompt positions receive a different kernel."""
from concurrent.futures import ThreadPoolExecutor
import first,csv,tempfile
from inventory import read,here,work
ref=next(r for r in read(here/"tail-reference.csv") if r["prompt"]=="34")
rows=[]
with tempfile.TemporaryDirectory() as d,ThreadPoolExecutor(2) as pool:
    first.runner=first.build(d)
    kinds=["soft","softpair"]
    for kind,row in zip(kinds,pool.map(first.run_case,[("34",k) for k in kinds])):
        if row["tokens"]!=ref["tokens"]:raise ValueError(kind)
        rows.append(dict(kind=kind,**row,after=row["total"]-row["first"]))
with (here/"tail-pair.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)
print(rows)

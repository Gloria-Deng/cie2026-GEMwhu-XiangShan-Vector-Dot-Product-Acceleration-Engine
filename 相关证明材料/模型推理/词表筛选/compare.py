from pathlib import Path
import csv
from nemu import names
here=Path(__file__).resolve().parent

def load(name):
    with (here/(name+".csv")).open() as f:
        return list(csv.DictReader(f))

with (here/"methods.csv").open("w",newline="") as f:
    writer=csv.writer(f)
    writer.writerow("method case context token score_bits refined_groups instructions delta_q8four stack".split())
    for name in names:
        for r,base in zip(load(name),load("q8four"),strict=True):
            if any(r[k]!=base[k] for k in ("case","context","id","score_bits")):
                raise ValueError(r)
            writer.writerow([name,r["case"],r["context"],r["id"],r["score_bits"],r["groups"],
                             r["instructions"],int(r["instructions"])-int(base["instructions"]),r["stack"]])

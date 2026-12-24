"""Run three representative user inputs against the recorded full-vocabulary outputs."""
import live160 as app
import csv
from pathlib import Path
here=Path(__file__).resolve().parent
with (here/"live160-cases.csv").open() as fp:cases=list(csv.DictReader(fp))
rows=[]
for case in cases:
    prompt=list(map(int,case["input"].split()))
    pair=app.run(prompt,len(case["expected"].split()),app.select(compare=True))
    for r in pair:
        if r["tokens"]!=case["expected"]:raise ValueError((r,case))
        rows.append(dict(case=case["case"],**r))
for budget,expected in [(13000000,"ellipsoid"),(14500000,"four-packet")]:
    if app.select(budget)!=[expected]:raise ValueError(budget)
    print(budget,app.select(budget)[0])
with (here/"live160-results.csv").open("w",newline="") as out:
    w=csv.DictWriter(out,rows[0])
    w.writeheader()
    w.writerows(rows)

"""Run the packaged programs with the same three prompts as the original live demo."""
from pathlib import Path
import csv
import live224 as app

here=Path(__file__).resolve().parent
with (here/"live160-cases.csv").open() as f: cases=list(csv.DictReader(f))
with (here/"live224-results.csv").open("w",newline="") as f:
    first=True
    for case in cases:
        prompt=list(map(int,case["input"].split()))
        results=app.run(prompt,len(case["expected"].split()),list(app.labels))
        for r in results:
            if r["tokens"]!=case["expected"]:raise ValueError(case["case"],r["method"])
            row=dict(case=case["case"],**r)
            if first:
                writer=csv.DictWriter(f,row)
                writer.writeheader()
                first=False
            writer.writerow(row)
        f.flush()
for ram,isa in [(13000000,"zbb"),(14500000,"zbb"),(15000000,"zbb"),(15000000,"rvv")]:
    print(ram,isa,app.select(ram,isa,"auto",False)[0])

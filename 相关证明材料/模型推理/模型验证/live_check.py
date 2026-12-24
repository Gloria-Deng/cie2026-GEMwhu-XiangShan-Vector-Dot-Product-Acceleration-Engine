"""Use stored complete-vocabulary continuations to verify variable-length input and output."""
import live,csv
from pathlib import Path
here=Path(__file__).resolve().parent
rows=[]
def read(n):
    with (here.parent/n).open() as f:return list(csv.DictReader(f))
m=next(r for r in read("20/stripe-model.csv") if r["case"]=="opening14" and r["mode"]=="soft")
r=read("18/unseen.csv")[0]
for prompt,expected in [([1],[9038]),([1]+live.tok.encode("Once upon a time, there was a little girl named Lily"),list(map(int,m["tokens"].split()))),(list(map(int,r["prompt"].split())),list(map(int,r["generated"].split()))[:4])]:
    tokens,batches,steps,seconds=live.infer(prompt,len(expected))
    if tokens!=expected:raise ValueError(prompt,tokens)
    rows.append(dict(prompt=len(prompt),generated=len(tokens),batches=batches,instructions=steps,seconds=round(seconds,3),ids=" ".join(map(str,tokens))))
    print(rows[-1],flush=True)
with (here/("live-check.csv" if "--original" in live.sys.argv else "live-radius.csv" if "--radius17" in live.sys.argv else "live-ellipsoid.csv")).open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)

"""Count matched entries and compare timing for the same prompt and repetition."""
import csv
from pathlib import Path
from statistics import median,mean
import numpy as np
here=Path(__file__).resolve().parent
def read(name):
    with (here/name).open() as f:return list(csv.DictReader(f))
def save(name,rows):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
correct=[]
for target in ("host","rv","rv-group"):
    rows=read("index-"+target+".csv")
    def select(mode): return [r for r in rows if r["mode"]==mode]
    summary=dict(target=target,steps=sum(int(r["steps"]) for r in select("plain")),
        verified_scores=sum(int(r["score_words"]) for r in rows),top_k_pairs=sum(int(r["ranked_pairs"]) for r in rows),
        violations=sum(int(r["violations"]) for r in rows))
    for m in ("bounded","top5","top20"):
        summary[m]=round(mean(float(r["mean_rows"]) for r in select(m)),3)
    correct.append(summary)
save("index-summary.csv",correct)
bench=read("index-host-packed-time.csv")
base={(r["prompt"],r["repeat"]):float(r["decode_ms"]) for r in bench if r["mode"]=="stock"}
timings=[]
for mode in ("stock","plain","unique","bounded","packed"):
    group=[r for r in bench if r["mode"]==mode]
    paired=np.array([(float(r["decode_ms"]),float(r["index_ms"]),base[r["prompt"],r["repeat"]]) for r in group])
    decode,index,ref=paired.T
    ratio=decode/ref
    savings=1-(decode+index)/ref
    row=dict(mode=mode,comparisons=len(group),decode_ms=round(median(decode),5),index_ms=round(median(index),5),
        projection_ms=round(median(float(r["select_ms"]) for r in group),5),
        faster=int(sum(decode<ref)),median_saving_pct=round(100*(1-median(ratio)),4),
        faster_with_index=int(sum(savings>0)),with_index_pct=round(100*median(savings),4))
    timings.append(row)
    print(row)
save("index-timing.csv",timings)

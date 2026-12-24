from collections import defaultdict
from pathlib import Path
from statistics import mean,median
import csv
here=Path(__file__).resolve().parent
with (here/"smol-effects.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("data bits bound seed count first_hit mean_rows median_rows max_rows reread_pct worse_than_full".split())
    for name in ["smol","smol-extra"]:
        groups=defaultdict(list)
        for r in csv.DictReader((here/(name+"-factors.csv")).open()):
            groups[r["bits"],r["bound"],r["seed"]].append(r)
        for k,items in sorted(groups.items()):
            rows=[int(r["rows"]) for r in items]
            traffic=[int(r["read_bytes"])/30081024 for r in items]
            w.writerow([name,*k,len(rows),sum(int(r["hits"]) for r in items),round(mean(rows),2),median(rows),max(rows),round(mean(traffic)*100,3),sum(t>1 for t in traffic)])

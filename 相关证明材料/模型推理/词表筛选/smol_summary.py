"""Count compact plane reads including candidate re-reads with a 32-element block and FP16 scale."""
import csv,statistics
from pathlib import Path
here=Path(__file__).resolve().parent
with (here/"smol-cost.csv").open("w",newline="") as f:
    out=csv.writer(f)
    out.writerow("high sample positions mean_rows median_rows max_rows min_read_pct reread_pct worse_than_full".split())
    for n in range(4,8):
        with (here/f"smol-{n}.csv").open() as data: rows=list(csv.DictReader(data))
        for sample in ["all","text","generate"]:
            chosen=[r for r in rows if sample=="all" or r["sample"]==sample]
            count=[int(r["rows"]) for r in chosen]
            rates=[round(statistics.mean(int(r[k]) for r in chosen)*100/30081024,4) for k in ["min_bytes","reread_bytes"]]
            line=[n,sample,len(chosen),round(statistics.mean(count),2),statistics.median(count),max(count),*rates,sum(int(r["reread_bytes"])>30081024 for r in chosen)]
            out.writerow(line)
            print(*line)

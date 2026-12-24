"""Quantify the most a per-query dense switch could save under a range of fixed CPI assumptions."""
from pathlib import Path
import statistics,csv
here=Path(__file__).resolve().parent
data=here.parent/"17"
def read(p):
    with p.open() as f:return list(csv.DictReader(f))
def main():
    measured={r["program"]:r for r in read(data/"core-events.csv")}
    dense=int(measured["bal-dense-worst"]["cycles"])
    rows=[]
    for method in ("late","late-general","late-rotate","late-merged2","late-weave4"):
        file=data/(method+"-all-per-position.csv")
        if not file.exists():continue
        inputs=read(file)
        for case in ("typical","p95","worst"):
            ref=measured["late-"+case]
            cpi=int(ref["cycles"])/int(ref["instructions"])
            times=[cpi*int(v["instructions"]) for v in inputs]
            gains=[max(0,t-dense) for t in times]
            total=sum(times)
            rows.append(dict(algorithm=method,positions=len(times),cpi_source=case,cpi=round(cpi,6),
                mean=round(total/len(times),2),dense=dense,positions_above=sum(x>0 for x in gains),
                saved_pct=round(100*sum(gains)/total,5),max_over_pct=round(100*max(gains)/dense,5),
                max_position=inputs[times.index(max(times))]["position"],
                mean_switch_allowance=round(statistics.mean(gains),1)))
    with (here/"dense-limit.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
    print(len(rows))
if __name__=="__main__":main()

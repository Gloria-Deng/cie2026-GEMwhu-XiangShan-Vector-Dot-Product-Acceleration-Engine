"""Separate issue and result intervals from matching hardware events."""
import csv
from pathlib import Path
from collections import Counter
from statistics import median

here=Path(__file__).resolve().parent
base=here.parents[1]/"赛题工程/experiments/vdot_issue/results"
def read(p):
    with p.open() as f: return list(csv.DictReader(f))
def save(name,data):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(data[0]))
        w.writeheader()
        w.writerows(data)
def dist(x):
    return " ".join(f"{v}x{n}" for v,n in sorted(Counter(x).items()))
def diff(a,b): return [int(r[b])-int(r[a]) for r in rows if r.get(b) and r.get(a)]
reports=[];timeline=[]
for config in ("original","wakeup","dual","wakeup_dual","wakeup_dual_simple_decode","late-replay-fixed","late-replay","late-redirect-replay-fixed"):
    for tag in ("q4","q4_chain","fixed8","acc16","independent16","replay","redirect"):
        path=base/config/(tag+"-wave.csv")
        if not path.exists():continue
        rows=read(path)
        issue=sorted(int(r["issue_cycle"]) for r in rows if r["issue_cycle"])
        span=issue[-1]-issue[0]+1
        reports.append(dict(config=config,program=tag,count=len(issue),span=span,active=len(set(issue)),
          dual=sum(n==2 for n in Counter(issue).values()),idle=span-len(set(issue)),
          interval=dist(b-a for a,b in zip(issue,issue[1:])),dispatch_operand=dist(diff("dispatch_cycle","operand_cycle")),
          execution=dist(diff("issue_cycle","result_cycle")),output_wait=dist(diff("result_cycle","output_cycle")),
          write_wait=dist(diff("output_cycle","write_cycle")),late=sum(bool(r.get("late_cycle")) for r in rows),
          blocked=sum(bool(r.get("blocked_operand_cycles")) for r in rows),
          canceled=sum(bool(r.get("cancel_cycle")) for r in rows),committed=sum(bool(r.get("commit_cycle")) for r in rows)))
        if tag in ("q4","q4_chain","replay","redirect"):
            for i,r in enumerate(rows):
                if tag=="redirect" and not r.get("cancel_cycle"):continue
                if tag!="redirect" and i>=5:break
                timeline.append(dict(config=config,program=tag,**{k:r.get(k,"") for k in
                   "pc lane rob_index blocked_operand_cycles dispatch_cycle operand_cycle issue_cycle late_cycle result_cycle output_cycle write_cycle cancel_cycle commit_cycle".split()}))
save("wave.csv",reports)
save("timeline.csv",timeline)
data=[]
for p in sorted(base.glob("qkv-*/**/four_native_early_once_seed1.csv")):
    r=read(p)[0]
    data.append(dict(config=p.relative_to(base).parts[0][4:],cycles=int(r["cycles"]),matched=r["matched_fp32"],
        misses=r["l1d_first_issue_misses"],frequency_ratio_to_simple=round(int(r["cycles"])/54191,7)))
save("qkv.csv",data)

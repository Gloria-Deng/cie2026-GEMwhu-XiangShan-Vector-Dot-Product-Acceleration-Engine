"""Sensitivity to repeated startup using a single 2048-row measurement for each width."""
from copy_policy import here,read,write,replay
from itertools import product

programs=[r for name in ["prefix","odd"] for r in read(here.parent/"20"/(name+"-core.csv")) if r["verified"]=="1"]
cost={r["program"]:int(r["cycles"]) for r in programs}
texts=read(here/"copy-stories.csv")
settings=list(product(range(1,6),range(1,4),range(2)))
results=[]
for calibration in [1,2,4]:
    fixed=0 if calibration==1 else (calibration*cost["serial1"]-cost["serial"+str(calibration)])/(calibration-1)
    serial=cost["serial1"]-fixed
    table={1:serial,**{k:cost["shared"+str(k)]-fixed for k in [2,3,4]}}
    for minimum,depth,agree in settings:
        for i,r in enumerate(texts):
            widths=[]
            record=replay(r,minimum,depth,agree,widths)
            cycles=sum(table[w] for w in widths)
            results.append(dict(calibration=calibration,minimum=minimum,depth=depth,agreement=agree,
                document=r["document"],part="fit" if i<4 else "test",startup=round(fixed,2),
                accepted=record["accepted"],discarded=record["discarded"],**{"n"+str(k):widths.count(k) for k in table},
                serial=round(serial*record["useful"],3),projected=round(cycles,3)))
write("copy-cycles.csv",results)
summary=[]
for c in [1,2,4]:
    for m,d,a in settings:
        group=[r for r in results if (r["calibration"],r["minimum"],r["depth"],r["agreement"])==(c,m,d,a)]
        stats=dict(calibration=c,minimum=m,depth=d,agreement=a)
        for part in ["fit","test"]:
            sample=[r for r in group if r["part"]==part]
            saving=sum(r["serial"]-r["projected"] for r in sample)
            lost=sum(r["discarded"] for r in sample)
            stats.update({part+"_accepted":sum(r["accepted"] for r in sample),part+"_discarded":lost,
                part+"_saving_pct":round(100*saving/sum(r["serial"] for r in sample),5),
                part+"_budget_per_discard":round(saving/lost,2) if lost else None})
        summary.append(stats)
    candidates=[r for r in summary if r["calibration"]==c]
    best=max(r["fit_saving_pct"] for r in candidates)
    tied=[r["test_saving_pct"] for r in candidates if r["fit_saving_pct"]==best]
    print(c,next(r["startup"] for r in results if r["calibration"]==c),best,len(tied),min(tied),max(tied))
write("copy-cycle-summary.csv",summary)

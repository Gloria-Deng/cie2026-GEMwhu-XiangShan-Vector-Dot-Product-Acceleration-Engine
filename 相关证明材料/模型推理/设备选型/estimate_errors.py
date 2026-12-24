"""Keep selection quality separate from prediction accuracy and count repeated budget choices once."""
import statistics as stats
from inventory import read,write,here
results=[]
def report(sample,objective,model,method,errors,n_best=""):
    x=[abs(v) for v in errors]
    results.append(dict(inputs=sample,objective=objective,version=model,method=method,records=len(x),
            best=n_best,mean_abs_pct=round(stats.mean(x),5),median_abs_pct=round(stats.median(x),5),
            max_abs_pct=round(max(x),5),mean_signed_pct=round(stats.mean(errors),5)))
choices=read(here/"holdout.csv")
for key in ("first","total"):
    for method in ("nearest","split","affine"):
        g=[r for r in choices if r["objective"]==key and r["method"]==method]
        for sample,rows in [("all-budgets",g),("distinct-programs",list({(r["case"],r["choice"]):r for r in g}.values()))]:
            report(sample,key,"selected",method,[100*(int(r["predicted"])/int(r["actual"])-1) for r in rows],
                   sum(int(r["extra"])==0 for r in rows) if sample=="all-budgets" else "")
    for model in ("tile","soft","dict17","radius17","ellipsoid"):
        p="" if model=="tile" else model+"-"
        entries=read(here/(p+"tail-measured.csv"))
        history=read(here/(p+"tail-docs.csv"))
        for method in ("triangle","tail"):
            report("nine-lengths",key,model,method,[float(r[method+"_"+key+"_pct"]) for r in entries])
            report("eight-stories",key,model,method,[float(r[method+"_pct"]) for r in history if r["metric"]==key])
write("estimate-errors.csv",results)
for r in results:
    if r["inputs"]=="all-budgets" or r["version"]=="ellipsoid":
        print(*(r[k] for k in ("inputs","objective","method","records","best","mean_abs_pct","max_abs_pct")))

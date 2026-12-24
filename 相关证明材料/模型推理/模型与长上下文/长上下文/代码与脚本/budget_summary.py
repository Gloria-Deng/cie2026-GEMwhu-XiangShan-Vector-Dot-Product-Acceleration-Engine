from pathlib import Path
import csv,math,statistics
here=Path(__file__).resolve().parent
def read(name):
    with (here/(name+".csv")).open() as f:return list(csv.DictReader(f))
def save(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
quality=read("budget-eval")
recall=read("budget-recall")
plans=read("plans")
out=[]
for length in (1024,2048):
    for mode in dict.fromkeys(r["mode"] for r in quality):
        def match(items):return [r for r in items if r["mode"]==mode and int(r["length"])==length]
        rows=match(quality)
        tests=match(recall)
        assert len(rows)==4 and len(tests)==8
        words=sum(int(r["count"]) for r in rows)
        full=90*length*(64+2)*2
        capacity=full if mode!="full" else 90*length*64*4*2
        index=0
        request=capacity
        if mode.startswith("budget"):
            index=length//32*90*132
            amount=sum(int(x["eighths"]) for x in plans if x["mode"]==mode)
            request=full*amount//240+index
        out.append(dict(context=length,mode=mode,ppl=round(math.exp(statistics.mean(float(r["nll"]) for r in rows)),6),
            words=words,changes=sum(int(r["changed"]) for r in rows),vs_quant=sum(int(r["changes_vs_int8"]) for r in rows),
            recall=sum(int(r["correct"]) for r in tests),cases=8,kv=capacity,index=index,capacity=capacity+index,
            read_estimate=request,read_vs_int8=round(request/full,6)))
save("budget-summary",out)
quality=read("value-quality")
stats=read("value-quality-layers")
out=[]
for length in (1024,2048):
    for mode in dict.fromkeys(r["mode"] for r in quality):
        rows=match(quality)
        m=match(stats)
        out.append(dict(context=length,mode=mode,ppl=round(math.exp(statistics.mean(float(r["nll"]) for r in rows)),6),
            changes=sum(int(r["changed"]) for r in rows),read_vs_int8=round(int(m[0]["bytes"])/int(m[0]["full_bytes"]),6) if m else "",
            mean_error=statistics.mean(float(r["err"]) for r in m) if m else "",checks=sum(int(r["checks"]) for r in m),
            max_excess=max((float(r["max_excess"]) for r in m),default="")))
save("value-summary",out)
extra=read("budget-extra")
out=[]
for length in (1024,2048):
    for mode in dict.fromkeys(r["mode"] for r in extra):
        rows=match(extra)
        assert len(rows)==12
        out.append(dict(context=length,mode=mode,ppl=round(math.exp(statistics.mean(float(r["nll"]) for r in rows)),6),
            words=sum(int(r["count"]) for r in rows),changes=sum(int(r["changed"]) for r in rows),
            vs_quant=sum(int(r["changes_vs_int8"]) for r in rows),matched_labels=sum(int(r["correct"]) for r in rows)))
save("budget-extra-summary",out)

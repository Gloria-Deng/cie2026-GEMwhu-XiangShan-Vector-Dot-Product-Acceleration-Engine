"""Report only comparisons with identical input and teacher-forced target tokens."""
from pathlib import Path
import os,sys,math,statistics,csv
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
home=base/"gemwhu-final20/smol"
here=Path(__file__).resolve().parent
names=["f32","f16","q8x64","q8x32","k32v64","q8x32-first8"]
def kv_bytes(fmt,count):
    cost=[256,128,66,68,67,68][fmt]*count
    if fmt==5:cost+=60*min(count,8)
    return cost*2*3*30
def compare(p,formats):
    with (here/f"kv{p}-sources.csv").open() as f:labels=list(csv.DictReader(f))
    result=[]
    doc=[]
    real=[line.split()[1:] for line in (home/f"kv{p}.ids").read_text().splitlines()]
    for fmt in dict.fromkeys([0,*formats]):
        file=home/f"kv{p}-{fmt}"
        time,kib=map(float,file.with_suffix(".cost").read_text().split())
        pred=[x.split() for x in file.with_suffix(".pred").read_text().splitlines()]
        if len(pred)!=32*len(labels):raise ValueError(file)
        if not fmt:gold=pred
        for i,l in enumerate(labels):
            a=pred[32*i:32*(i+1)]
            g=gold[32*i:32*(i+1)]
            for j,v in enumerate(a):
                if v[:3]!=g[j][:3] or v[:3]!=[str(i),str(p-1+j),real[i][p+j]]:raise ValueError(v)
            doc.append(dict(prefix=p,format=names[fmt],doc=i,corpus=l["corpus"],nll=statistics.fmean(float(r[4]) for r in a),
                        nll_gap=statistics.fmean(float(r[4])-float(t[4]) for r,t in zip(a,g)),
                        changed=sum(r[3]!=t[3] for r,t in zip(a,g)),correct=sum(r[2]==r[3] for r in a)))
        for corpus in ("all","story","cqa"):
            rows=[r for r in doc if r["format"]==names[fmt] and (corpus=="all" or r["corpus"]==corpus)]
            nll=statistics.fmean(r["nll"] for r in rows)
            gap=statistics.fmean(r["nll_gap"] for r in rows)
            result.append(dict(prefix=p,format=names[fmt],corpus=corpus,documents=len(rows),tokens=len(rows)*32,
                  stored_bytes=kv_bytes(fmt,p+32),ppl=round(math.exp(nll),5),ppl_delta_pct=round(math.expm1(gap)*100,5),
                  changed=sum(r["changed"] for r in rows),correct=sum(r["correct"] for r in rows),
                  seconds=time,peak_kib=int(kib)))
            if corpus=="all":print(result[-1])
    for tag,data in [("summary",result),("documents",doc)]:
        with (here/f"kv{p}-{tag}.csv").open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=list(data[0]))
            w.writeheader();w.writerows(data)
if __name__=="__main__":compare(int(sys.argv[1]),list(map(int,sys.argv[2:])) or [1,2,3,4,5])

"""Compare implementations in the same row layout, then compare absolute costs across layouts."""
from collections import defaultdict
import numpy as np
import sys,time
from article_comparison import read,save,saving

def verified(tag,scope,cols):
    stem=f"{tag}17-f{cols}-{scope}"
    rows=read(stem+"-positions")
    totals=read(stem)[0]
    if len(rows)!=int(totals["positions"]):raise ValueError(stem)
    for k in ("instructions","data","previous","old_data","shared"):
        if sum(int(r[k]) for r in rows)!=int(totals[k]):raise ValueError((stem,k))
    return rows

def interval(a,b,m):
    sample=100*(1-(m@a)/(m@b))
    lo,hi=np.quantile(sample,[.025,.975])
    return saving(int(a.sum()),int(b.sum())),round(lo,5),round(hi,5),int((a<b).sum())

def measure(scope):
    articles=scope=="articles"
    reference=read("linear48-articles-input" if articles else "late-weave4-last-all-positions")
    data={}
    versions=("twin","stripe","mask")
    for n in (384,512):
        for v in versions:
            tab=data[n,v]=verified(v,scope,n)
            for i,(r,x,y) in enumerate(zip(tab,data[n,"twin"],reference,strict=True)):
                if any(k!="instructions" and r[k]!=x[k] for k in r):raise ValueError((n,v,i,"implementation"))
                if any(r[k]!=y[k] for k in ("position","token","bits")):raise ValueError((n,v,i,"result"))
                if any(r[k]!=data[384,"twin"][i][k] for k in ("text","width")):raise ValueError((n,v,i,"text"))
                if int(r["text"])!=(int(y["article"]) if articles else i//32):raise ValueError(i)
    groups=defaultdict(list)
    base=data[384,"twin"]
    for i,r in enumerate(base):
        if i and base[i-1]["width"]=="2":
            if r["width"]!="0" or r["text"]!=base[i-1]["text"]:raise ValueError(i)
            continue
        width=int(r["width"])
        if width not in (1,2) or i+width>len(base):raise ValueError(i)
        groups[int(r["text"])].append((i,width))
    records=[]
    for text,spans in groups.items():
        cat="wiki" if articles else reference[spans[0][0]]["category"]
        row=dict(category=cat,text=text,positions=sum(k for _,k in spans),pairs=sum(k==2 for _,k in spans))
        def total(n,v,key):return sum(int(data[n,v][j][key]) for i,k in spans for j in range(i,i+k))
        for n in (384,512):
            for v in versions:row[v+str(n)]=total(n,v,"instructions")
            for key in ("shared","exact","data"):row[key+str(n)]=total(n,"mask",key)
        row["difference"]=row["mask384"]-row["mask512"]
        records.append(row)
    report=[]
    for category in ["all",*sorted(set(r["category"] for r in records))]:
        subset=[r for r in records if category=="all" or r["category"]==category]
        rng=np.random.default_rng(171217)
        m=np.zeros((10000,len(subset)),dtype=np.int64)
        for c in sorted({r["category"] for r in subset}):
            ix=[j for j,r in enumerate(subset) if r["category"]==c]
            m[:,ix]=rng.multinomial(len(ix),np.full(len(ix),1/len(ix)),size=len(m))
        def col(k):return np.array([r[k] for r in subset],dtype=np.int64)
        for a,b in (("stripe384","twin384"),("stripe512","twin512"),("mask384","stripe384"),
                    ("mask512","stripe512"),("mask384","twin384"),("mask512","twin512"),("mask512","mask384")):
            aa,bb=col(a),col(b)
            pct,lo,hi,win=interval(aa,bb,m)
            worse=" ".join(str(r["text"]) for r in subset if r[a]>r[b])
            row=dict(category=category,program=a,compare=b,texts=len(subset),positions=int(col("positions").sum()),
                     pairs=int(col("pairs").sum()),instructions=int(aa.sum()),before=int(bb.sum()),saved_pct=pct,
                     lo=lo,hi=hi,win=win,worst_delta=int(max(aa-bb)),slower=worse,draws=len(m))
            report.append(row)
            if category=="all":print(scope,a,b,pct,lo,hi,win,len(subset))
    save("mask17-"+scope+"-by-text",records)
    save("mask17-"+scope+"-summary",report)
    return report

if __name__=="__main__":
    start=time.monotonic()
    for scope in sys.argv[1:] or ("all","articles"):measure(scope)
    print("seconds",round(time.monotonic()-start,3))

"""Pair the scalar-store kernel with the repaired single-position program before pooling texts."""
from collections import defaultdict
import csv
from pathlib import Path
here=Path(__file__).resolve().parent

def read(tag):
    with (here/(tag+".csv")).open(newline="") as f:return list(csv.DictReader(f))

def save(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=rows[0]);out.writeheader();out.writerows(rows)

def compare(key):
    original=read("single384-"+key+"-positions")
    new=read("row16-scalar-"+key+"-positions")
    ref=read("reference384-"+key+"-positions")
    by_doc=defaultdict(list)
    for i,(a,b,c) in enumerate(zip(original,new,ref,strict=True)):
        for field in ("position","token","bits","seeds","middle","last","exact"):
            if a[field]!=c[field] or b[field]!=c[field]:raise ValueError((key,i,field))
        by_doc[a["text"]].append((int(a["instructions"]),int(b["instructions"])))
    rows=[]
    for text,part in by_doc.items():
        x,y=map(sum,zip(*part))
        rows.append(dict(scope=key,text=text,positions=len(part),old=x,scalar=y,delta=x-y,pct=round(100*(1-y/x),6)))
    save("row16-"+key+"-by-text",rows)
    x,y=(sum(r[k] for r in rows) for k in ("old","scalar"))
    for tag,total in [(f"single384-{key}",x),(f"row16-scalar-{key}",y)]:
        reported=int(read(tag)[0]["instructions"])
        if total!=reported:raise ValueError((tag,total,reported))
    ds=[a-b for pairs in by_doc.values() for a,b in pairs]
    return dict(scope=key,positions=len(ref),documents=len(rows),old=x,scalar=y,delta=x-y,pct=round(100*(1-y/x),6),
                min_delta=min(ds),max_delta=max(ds),faster=sum(r["old"]>r["scalar"] for r in rows))

if __name__=="__main__":
    rows=[compare(key) for key in ("all","articles")]
    for row in rows:print(row)
    save("row16-comparison",rows)

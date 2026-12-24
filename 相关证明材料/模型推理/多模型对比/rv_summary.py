"""Pair actual RV64 instruction counts and scored words. Account for startup outside the loop."""
import csv,math,statistics as st
from pathlib import Path
here=Path(__file__).resolve().parent
def read(path):
    with path.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(name,rows):
    if not rows:return
    with (here/name).open("w",newline="",encoding="utf8") as f:
        out=csv.DictWriter(f,fieldnames=rows[0])
        out.writeheader()
        out.writerows(rows)
def compare(case):
    info=here/f"pythia-rv-{case}.csv"
    if not info.is_file():return
    reports={r["mode"]:r for r in read(info)}
    if "centered" not in reports or "dense" not in reports:return
    load=lambda mode:read(here/(reports[mode]["program"]+".csv"))
    left,right=load("dense"),load("centered")
    if len(left)!=len(right) or len(left)!=int(reports["dense"]["count"]):raise ValueError(case)
    pairs=[]
    for a,b in zip(left,right):
        if any(a[k]!=b[k] for k in ("position","category","token","bits")):raise ValueError(a,b)
        pairs.append(dict(**{k:int(b[k]) for k in ("position","token","bits","second","third","exact")},
              category=b["category"],dense=int(a["instructions"]),screen=int(b["instructions"]),
              original=int(a["weight_bytes"]),read=int(b["weight_bytes"])))
    groups=["combined"]
    if len(pairs)>1:groups+=list(dict.fromkeys(r["category"] for r in pairs))
    for g in groups:
        data=pairs if g=="combined" else [r for r in pairs if r["category"]==g]
        total=lambda key:sum(r[key] for r in data)
        codes=sorted(r["screen"] for r in data)
        stat=lambda mode,key:int(reports[mode][key])
        dense=stat("dense","instructions") if g=="combined" else total("dense")
        screened=stat("centered","instructions") if g=="combined" else total("screen")
        row=dict(case=case,category=g,count=len(data),dense=dense,screen=screened,
              saved_pct=round(100*(1-screened/dense),5),dense_setup=dense-total("dense"),screen_setup=screened-total("screen"),
              original_bytes=total("original"),read_bytes=total("read"),
              read_saved_pct=round(100*(1-total("read")/total("original")),5),
              median=st.median(codes),p95=codes[math.ceil(len(data)*.95)-1],maximum=max(codes),
              worst_position=max(data,key=lambda r:r["screen"])["position"],
              slower=sum(r["screen"]>r["dense"] for r in data),more_bytes=sum(r["read"]>r["original"] for r in data))
        yield row
def main():
    data=[r for c in ("first","pilot","typical","worst","all") for r in compare(c)]
    save("pythia-rv-comparison.csv",data)
    for r in data:
        if r["category"]=="combined":
            print(r["case"],r["count"],r["saved_pct"],r["read_saved_pct"],r["slower"],r["more_bytes"])
if __name__=="__main__":main()

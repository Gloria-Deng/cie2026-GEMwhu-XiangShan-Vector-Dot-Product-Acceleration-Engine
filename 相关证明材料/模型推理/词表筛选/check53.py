from pathlib import Path
import csv,statistics
here=Path(__file__).resolve().parent
def read(name):
    with (here/name).open() as f:return list(csv.DictReader(f))
for name in ["smol","smol-extra"]:
    data=read(name+"-packed.csv")
    factors=[r for r in read(name+"-factors.csv") if (r["bits"],r["bound"],r["seed"])==("5","tight","mid")]
    for row,ref,cost in zip(data,read(name+".csv"),factors,strict=True):
        if (row["winner"],row["score_bits"],row["rows"])!=(ref["full_id"],ref["full_bits"],cost["rows"]):
            raise ValueError(row)
    print(name,len(data),*[statistics.median(float(r[key]) for r in data) for key in ("dense_us","split_us")],
          sum(float(r["split_us"])<float(r["dense_us"]) for r in data))
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
median=statistics.median
for name in ["smol","smol-extra"]:
    ref=read(name+"-packed.csv")
    samples=[]
    elapsed=0
    peak=0
    for rep in range(1,8):
        rows=read(work/f"{name}-{rep}.csv")
        for r,b in zip(rows,ref,strict=True):
            if any(r[k]!=b[k] for k in ("index","winner","score_bits","rows")):
                raise ValueError(r)
        seconds,kib=(work/f"{name}-{rep}.usage").read_text().split()
        elapsed+=float(seconds)
        peak=max(peak,int(kib))
        if rep>2:samples.append(rows)
    with (here/(name+"-unroll.csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(ref[0]))
        w.writeheader()
        for i,r in enumerate(ref):
            for k in ("dense_us","split_us"):r[k]=median(float(a[i][k]) for a in samples)
            w.writerow(r)
    print(name,round(elapsed,2),peak,"KiB")
    for group in (ref,ref[::2],ref[1::2]):
        a,b=[median(r[key] for r in group) for key in ("dense_us","split_us")]
        print(len(group),a,b,round(100*(1-b/a),3),sum(r["dense_us"]>r["split_us"] for r in group))

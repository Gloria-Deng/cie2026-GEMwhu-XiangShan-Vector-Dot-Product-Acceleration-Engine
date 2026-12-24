"""Check vocabulary IDs and bit patterns and price the physical-to-logical ID loads."""
import csv,math,statistics,sys
from pathlib import Path
from general_measured import read,here
def write(file,rows):
    with (here/file).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader();w.writerows(rows)
def details():
    return [r for r in read("lane-eval-positions.csv") if r["order"]=="joint8"]
def extra():
    from lane_order import np,folder,samples,unpack,batches,assess,usage,read as load
    order=np.fromfile(folder/"joint8.bin","<u2")
    inputs=load(str(samples/"general/queries"))
    facts=details()
    result=[]
    for start,ref,score,bounds in batches(load("smol-q8"),unpack("reg01"),inputs):
        for i,counts in enumerate(assess(order,ref,score,bounds,True)):
            r=facts[start+i]
            if list(counts[:4])!=[int(r[k]) for k in ("seeds","second","third","exact")]:raise ValueError(start+i)
            result.append(dict(position=start+i,seeds=counts[0],updated_or_tied=counts[4]//8-counts[0],
                              model=int(r["data"]),index=counts[4],total=int(r["data"])+counts[4]))
    write("lane-reads.csv",result)
    write("lane-read-cost.csv",[dict(positions=len(result),mean_index=statistics.mean(int(x["index"]) for x in result),
                                     max_index=max(x["index"] for x in result),**usage())])
    print(read("lane-read-cost.csv"))
def summary(rotated=False):
    target="rotate" if rotated else "lane"
    data=read("rotate-positions.csv") if rotated else details()
    dense=read("balanced-dense-general-all-per-position.csv")
    prior=read("late-general-all-per-position.csv")
    joint=read(f"late-{target}-all-per-position.csv")
    sizes=data if rotated else read("lane-reads.csv")
    if not all(len(x)==len(data) for x in (dense,prior,joint,sizes)):raise ValueError("positions")
    expected=read(f"{target}-rv-all.csv")[0]
    if (sum(int(r["instructions"]) for r in joint)!=int(expected["instructions"]) or
        sum(int(r["data" if rotated else "model"]) for r in sizes)!=int(expected["weight_bytes"])):raise ValueError("total")
    full=[]
    for i,key in enumerate(data):
        if int(sizes[i]["position"])!=i:raise ValueError(i)
        for seq in (dense,prior,joint):
            if (str(i),key["id"],key["bits"])!=tuple(seq[i][k] for k in ("position","token","bits")):raise ValueError(i)
        a,b,c=(int(s[i]["instructions"]) for s in (dense,prior,joint))
        full.append(dict(position=i,category=key["category"],id=key["id"],bits=key["bits"],dense=a,
                         prior=b,now=c,saved=b-c,bytes=int(sizes[i]["total"]),estimate=int(key["estimate"])))
    write(f"{target}-changes.csv",full)
    rows=[]
    for cat in ["all",*dict.fromkeys(x["category"] for x in full)]:
        part=[r for r in full if cat=="all" or cat==r["category"]]
        def values(k):return [x[k] for x in part]
        def avg(k):return round(statistics.mean(values(k)),3)
        v=values("now")
        rows.append(dict(category=cat,positions=len(v),mean=avg("now"),median=statistics.median(v),
              p95=sorted(v)[math.ceil(.95*len(v))-1],maximum=max(v),worst=part[v.index(max(v))]["position"],
              mean_bytes=avg("bytes"),mean_prior=avg("prior"),mean_dense=avg("dense"),
              saved_prior_pct=round(100*(1-sum(v)/sum(values("prior"))),4),
              saved_dense_pct=round(100*(1-sum(v)/sum(values("dense"))),4),
              faster=sum(x>0 for x in values("saved")),slower=sum(x<0 for x in values("saved")),
              min_saved=min(values("saved")),max_saved=max(values("saved")),
              estimate_error_pct=round(100*statistics.mean(abs(x["now"]-x["estimate"])/x["now"] for x in part),4)))
    write(f"{target}-measured.csv",rows)
    print(rows[0])
if __name__=="__main__":
    if "--reads" in sys.argv:extra()
    else:summary("--rotated" in sys.argv)

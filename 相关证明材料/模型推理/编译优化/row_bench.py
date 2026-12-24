"""Compare grouped and individual follow-up reads using the very same GGML queries."""
from pathlib import Path
import csv,os,sys,statistics as st,resource,time,subprocess as sp
from dual_check import save
from multi_select import read_cost
base=Path(os.getenv("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))
here=Path(__file__).resolve().parent
work=base/"gemwhu-final27/transfer"
d=base/"gemwhu-final23"
def read(f):
    with f.open(encoding="utf-8-sig") as stream:return list(csv.DictReader(stream))
def data(name):
    if name=="smol":
        idx=(576,49152,256,128,128)
        rows=[(r["name"],r["category"],r["step"]) for r in read(here.parent/"17/general-inputs.csv")]
        return idx,d/"lean/broad.gguf",d/"smol/general/queries.bin",rows
    index=read(here.parent/"27"/(name+"-index.csv"))[0]
    a,b,c=map(int,index["widths"].split())
    idx=(int(index["hidden"]),int(index["vocab"]),a,b-a,c-b)
    test=work/(name+"-test")
    rows=[(r["request"],r["category"],r["step"]) for r in read(test/"matches.csv")]
    return idx,work/(name+".gguf"),test/"queries.bin",rows

def compare(name,stride,modes):
    idx,model,queries,labels=data(name)
    dim,n,a,b,c=idx
    rb=dim//32*34
    dense=n*rb
    code="pilot" if stride>1 else "full"
    folder=work/(name+"-per-row-"+code)
    folder.mkdir(exist_ok=True)
    raw=queries.read_bytes()
    if len(raw)!=len(labels)*rb:raise ValueError(name,len(raw),len(labels))
    take=[i for i,(label,cat,step) in enumerate(labels) if int(step)%stride==0]
    capture=folder/"queries.bin"
    capture.write_bytes(b"".join(raw[i*rb:(i+1)*rb] for i in take))
    total=[]
    selected=[]
    ref=None
    for method in modes:
        output=folder/f"by{method}.csv"
        start=time.perf_counter()
        with output.open("w") as f:
            sp.run([work/(name+"-row"+str(method)),model,"bench",capture],stdout=f,check=True)
        elapsed=round(time.perf_counter()-start,3)
        peak=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
        rows=read(output)
        winners=[tuple(r[k] for k in ("position","k","first","last","next","gap","draw")) for r in rows]
        if ref is None:ref=winners
        if ref!=winners or len(rows)!=3*len(take):raise ValueError(name,method)
        for r in rows:
            index=take[int(r["position"])]
            request,cat,step=labels[index]
            r["cost"]=read_cost(idx,r)
            r["ratio"]=float(r["index_us"])/(float(r["full_us"])+float(r["order_us"]))
            selected.append(dict(mode=method,position=index,name=request,category=cat,step=step,k=r["k"],
                      token=r["first"],draw=r["draw"],read=r["cost"],second=r["second"],third=r["third"],
                      exact=r["exact"],ratio=round(r["ratio"],5)))
        for k in (1,5,20):
            seq=[r for r in rows if int(r["k"])==k]
            def avg(field):return round(st.mean(float(x[field]) for x in seq),3)
            rec=dict(model=name,mode=method,k=k,positions=len(seq),work_bytes=n//4*(32 if method==3 else 20),
                 second=avg("second"),third=avg("third"),exact=avg("exact"),
                 read_pct=round(100*avg("cost")/dense,4),over=sum(r["cost"]>dense for r in seq),
                 max_pct=round(100*max(r["cost"] for r in seq)/dense,4),
                 median_ratio=round(st.median(r["ratio"] for r in seq),5),
                 faster=sum(r["ratio"]<1 for r in seq),seconds=elapsed if k==1 else "",peak_kib=peak if k==1 else "")
            print(name,method,k,len(seq),rec["read_pct"],rec["median_ratio"],flush=True)
            total.append(rec)
        save(here/(name+"-rows-"+code+".csv"),total)
        save(folder/"by_position.csv",selected)
if __name__=="__main__":
    compare(sys.argv[1],int(sys.argv[2]),list(map(int,sys.argv[3:])) or [0,3,2,1])

"""Compare four identical positions at layer 14 and attach finished XiangShan results."""
from results import folder,read,save
def main():
    hw={}
    layouts=("prefix","fp16pair","math","eight","eightm","sixteen","sixteenm","split32m","tile32m")
    for f in [folder/(key+"-layer-core.csv") for key in layouts]+[q for mask in ("whu-width*-results.csv","whu-split32*-results.csv")
             for q in (folder.parents[1]/"17").glob(mask)]:
        if f.exists():
            for r in read(f):
                if r["verified"]=="1":hw[r.get("name",r.get("program"))]=r
    grouped={}
    cases=[]
    for key in layouts:
        for r in read(folder/(key+"-layer.csv")):
            if r["direct"]=="1":continue
            if (r["start"],r["end_exclusive"],r["position"],r["input"],r["state_floats"],r["kv_floats"])!=("14","15","2 3 4 5","1980 253 655 28","2304","1536"):raise ValueError(r)
            n=int(r["lanes"])
            grouped[key,n]=r
            if key in ("eightm","sixteenm") and n==1:continue
            cases.append((key,n))
    results=[]
    for key,n in sorted(cases,key=lambda x:(x[1],layouts.index(x[0]))):
        row=grouped[key,n]
        ins=int(row["instructions"])
        x=hw.get(row["name"],{})
        def gain(layout,lane,cycles=False):
            data=grouped[layout,lane]
            if not cycles:return round(100*(1-ins/int(data["instructions"])),5)
            other=hw.get(data["name"])
            if x and other:return round(100*(1-int(x["cycles"])/int(other["cycles"])),5)
            return ""
        results.append(dict(name=row["name"],positions=n,ins=ins,ram=row["ram"],stack=row["stack"],
                saved_vs_eight=gain("eight",n),saved_vs_same_single=gain(key,1),
                saved_vs_original=gain("prefix",n),saved_vs_sixteen=gain("sixteenm",n),seconds=row["seconds"],peak_kib=row["peak_kib"],
                source=x.get("job","local" if x else ""),cycles=x.get("cycles",""),
                cycles_vs_eight_saved=gain("eight",n,True),cycles_vs_single_saved=gain(key,1,True),
                cycles_vs_sixteen_saved=gain("sixteenm",n,True),
                core_seconds=x.get("elapsed_s",x.get("seconds","")),core_peak_kib=x.get("peak_kib","")))
    save("schedule16.csv",results)
    for r in results:
        if r["cycles"]:print(r["name"],r["ins"],r["cycles"],r["cycles_vs_eight_saved"])
if __name__=="__main__":main()

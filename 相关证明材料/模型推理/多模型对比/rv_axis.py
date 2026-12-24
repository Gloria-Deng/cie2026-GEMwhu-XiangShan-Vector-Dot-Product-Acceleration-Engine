"""Compare the same RISC-V queries with their original full-axis and low-bit schedules."""
from rv_summary import here,read,save
def table(case):
    rows=[]
    for suffix in ("","-axis","-joint"):
        p=here/f"pythia-rv-{case}{suffix}.csv"
        if p.exists():rows+=read(p)
    groups={r["mode"]:read(here/(r["program"]+".csv")) for r in rows}
    original=groups["centered"]
    ref={r["mode"]:r for r in rows}
    outputs=[]
    for mode,data in groups.items():
        if len(data)!=len(original):raise ValueError(mode)
        for a,b in zip(original,data):
            if any(a[k]!=b[k] for k in ("position","category","token","bits")):raise ValueError(mode,b)
        setup=int(ref[mode]["instructions"])-sum(int(r["instructions"]) for r in data)
        for name in ["combined",*dict.fromkeys(r["category"] for r in data)]:
            pick=[i for i,r in enumerate(data) if name=="combined" or name==r["category"]]
            n=len(pick)
            def total(tag,k):
                if name=="combined" and k=="instructions":return int(ref[tag][k])
                return sum(int(groups[tag][i][k]) for i in pick)
            def saved(key,k):
                if key not in groups:return ""
                return round(100*(1-total(mode,k)/total(key,k)),5)
            def count(key,k):
                if key not in groups:return ""
                return sum(int(data[i][k])>int(groups[key][i][k]) for i in pick)
            cycles="instructions"
            weight="weight_bytes"
            outputs.append(dict(case=case,mode=mode,category=name,count=n,ram=ref[mode]["ram"],
                setup=setup if name=="combined" else "",instructions=total(mode,cycles),mean_instr=round(total(mode,cycles)/n,3),
                bytes_read=total(mode,weight),mean_read=round(total(mode,weight)/n,3),
                vs_centered=saved("centered",cycles),vs_centered_read=saved("centered",weight),
                slower_vs_centered=count("centered",cycles),vs_dense=saved("dense",cycles),
                vs_dense_read=saved("dense",weight),slower_vs_dense=count("dense",cycles),
                read_more_dense=count("dense",weight),exact_rows=round(total(mode,"exact")/n,2),
                elapsed=ref[mode]["elapsed"] if name=="combined" else "",peak_kib=ref[mode]["peak_kib"] if name=="combined" else ""))
    return outputs
if __name__=="__main__":
    records=table("pilot")+table("all")
    save("pythia-compare-axis.csv",records)
    for r in records:
        if r["category"]=="combined":print(*(r[k] for k in ("case","mode","mean_instr","vs_centered","vs_centered_read","slower_vs_centered","vs_dense","slower_vs_dense","exact_rows")))

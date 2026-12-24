"""Compare the same layer inputs, KV pairs and floating-point order across both physical layouts."""
from results import folder,read,save
def rows(label):
    return {int(x["lanes"]):x for x in read(folder/(label+"-layer.csv"))}
def cycles(label):
    f=folder/(label+"-layer-core.csv")
    return {r["program"]:r for r in read(f) if int(r["verified"])} if f.is_file() else {}
def compare():
    table=[]
    base,later=map(rows,("math","eight"))
    cpu={**cycles("math"),**cycles("eight")}
    for lanes in sorted(later):
        a,b=base[lanes],later[lanes]
        if any(a[k]!=b[k] for k in ("input","position","start","end_exclusive","state_floats","kv_floats","direct")):raise ValueError(lanes)
        origin=int(a["instructions"])
        opt=int(b["instructions"])
        diff=lambda x,y:round(100*(1-y/x),5)
        c,d=(cpu.get(v["name"],{}) for v in (a,b))
        table.append(dict(layer=a["start"],input_positions=4,batch=lanes,old=origin,eight=opt,
            saved_pct=diff(origin,opt),saved_vs_four_serial_pct=diff(int(base[1]["instructions"]),opt),
            saved_vs_eight_serial_pct=diff(int(later[1]["instructions"]),opt),
            file_delta=int(b["bytes"])-int(a["bytes"]),ram_delta=int(b["ram"])-int(a["ram"]),
            cpu_old=c.get("cycles",""),cpu_eight=d.get("cycles",""),
            cpu_saved_pct=diff(int(c["cycles"]),int(d["cycles"])) if c and d else ""))
    save("eight-comparison.csv",table)
    for r in table:print("positions",r["batch"],r["saved_pct"],r["cpu_saved_pct"])
if __name__=="__main__":compare()

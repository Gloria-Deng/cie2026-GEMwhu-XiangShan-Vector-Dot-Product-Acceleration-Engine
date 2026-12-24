"""RV64 exact greedy program selection. Use measured image RAM, including the work arrays."""
from inventory import here, read, write
from statistics import mean
from pathlib import Path

model="SmolLM2-135M-Q8"
base=here.parent
def measured(path):
    p=base/path
    return read(p) if p.exists() else []
def positions():
    data=measured("17/balanced-samples.csv")
    late=measured("17/late-samples.csv")
    keys=[int(x["position"]) for x in late]
    groups={k:[v for v in data if v["layout"]==k] for k in ["dense","single","two"]}
    groups["late"]=late
    complete=measured("17/balanced-all.csv")+measured("17/late-all.csv")
    averages={r.get("layout","late"):r for r in complete}
    comparable=all(k in averages for k in groups)
    core=measured("17/balanced-samples-core.csv")+measured("17/late-samples-core.csv")
    for method,records in groups.items():
        if sorted(keys)!=sorted(int(x["position"]) for x in records):raise ValueError(method)
        typical=next(x for x in records if x["example"]=="typical")
        xs=next((int(x["cycles"]) for x in core if x["program"]==typical["name"] and x["verified"]=="1"),"")
        samples=int(averages[method]["count"]) if comparable else len(keys)
        avg=lambda field: (int(averages[method][field])/samples if comparable
                          else mean(int(x[field]) for x in records))
        yield dict(model=model,profile="story",requests=1,method=method,ram=int(typical["ram"]),
           instructions=round(avg("instructions"),3),traffic=round(avg("weight_bytes"),2),samples=samples,
           cycles=xs,cycle_positions=typical["position"] if xs else "",image=typical["name"]+".bin",
           folder="gemwhu-final17/"+("late" if method=="late" else "balanced"))
def cross_domain():
    averages=measured("17/general-measured.csv")[0]
    programs=[("dense","general-dense","balanced"),("late","general-rv","general")]
    for method,name,where in programs:
        typical=next(r for r in measured(f"17/{name}-samples.csv") if r["example"]=="general-typical")
        data=measured(f"17/{name}-all.csv")[0]
        n=int(data["count"])
        if n!=int(averages["positions"]):raise ValueError(name)
        avg=int(data["instructions"])/n
        if round(avg,3)!=float(averages["dense_mean" if method=="dense" else "mean"]):raise ValueError(name)
        cycles=next((int(x["cycles"]) for x in measured("17/whu-generaltyp-results.csv")
                     if x["name"]==typical["name"] and x["verified"]=="1"),"")
        yield dict(model=model,profile="mixed",requests=1,method=method,ram=int(typical["ram"]),
           instructions=round(avg,3),traffic=round(int(data["weight_bytes"])/n,2),samples=n,
           cycles=cycles,cycle_positions=typical["position"] if cycles else "",image=typical["name"]+".bin",
           folder="gemwhu-final17/"+where)

def reordered(label="lane",method="joint8"):
    summaries=measured(f"17/{label}-measured.csv")
    if not summaries:return
    avg=summaries[0]
    typical=next(r for r in measured(f"17/{label}-rv-samples.csv") if r["example"]==label+"-typical")
    samples=int(avg["positions"])
    cost=measured("17/rotate-positions.csv" if label=="rotate" else "17/lane-reads.csv")
    core=measured(f"17/whu-{label}-results.csv")
    cycles=next((int(x["cycles"]) for x in core if x["name"]==typical["name"] and x["verified"]=="1"),"")
    if samples!=len(cost):raise ValueError("positions")
    yield dict(model=model,profile="mixed",requests=1,method=method,ram=int(typical["ram"]),
          instructions=float(avg["mean"]),traffic=round(sum(int(x["total"]) for x in cost)/samples,2),
          samples=samples,cycles=cycles,cycle_positions=typical["position"] if cycles else "",
          image=typical["name"]+".bin",folder="gemwhu-final17/lane-order/"+method)

def batches():
    core=measured("20/dual-rv-core.csv")
    core+=[dict(x,program=x["name"]) for x in measured("17/whu-dual-results.csv")]
    costs=measured("20/dual-rv.csv")
    for dense in measured("20/dual-dense.csv"):
        name=dense["example"].removeprefix("client-")
        profile=name[:-1]
        rows=[dense]+[x for x in costs if x["name"].startswith(name+"-")]
        if len(rows)!=3 or any(x["positions"]!=dense["positions"] for x in rows):raise ValueError(name)
        for method,r in zip(["dense"]+[x["name"].split("-")[-1] for x in rows[1:]],rows):
            xs=next((int(x["cycles"]) for x in core if x["program"]==r["name"] and x["verified"]=="1"),"")
            yield dict(model=model,profile=profile,requests=int(r["count"]),method=method,ram=int(r["ram"]),
                instructions=int(r["instructions"]),traffic=int(r["weight_bytes"]),samples=1,
                cycles=xs,cycle_positions=r["positions"] if xs else "",image=r["name"]+".bin",
                folder="gemwhu-final17/balanced" if method=="dense" else "gemwhu-final20/dual20")
def heldout_batches():
    groups={}
    for r in measured("20/dual-rotate.csv"):
        groups.setdefault(r["group"],[]).append(r)
    for group,rows in groups.items():
        if len(rows)<5:continue
        if len({(r["positions"],r["tokens"]) for r in rows})!=1:raise ValueError(group)
        for r in rows:
            yield dict(model=model,profile="new-"+group[:-1],requests=int(r["requests"]),method=r["mode"],
                ram=int(r["ram"]),instructions=int(r["instructions"]),traffic=int(r["weight_bytes"]),
                samples=1,cycles="",cycle_positions="",image=r["name"]+".bin",
                folder="gemwhu-final17/balanced" if r["mode"]=="dense" else "gemwhu-final20/dual20")
def choose(data,capacity,profile,count,metric):
    options=[r for r in data if r["ram"]<=capacity and r["profile"]==profile and r["requests"]==count]
    if not options:return None,"这些请求尚无可放入指定容量的程序"
    note=""
    if metric=="cycles":
        remaining=sum(r["cycles"]=="" for r in options)
        options=[r for r in options if r["cycles"]!=""]
        if not options:return None,"该输入还没有已完成的整核周期测量"
        if remaining:note=f"另有 {remaining} 个程序尚无整核数据"
    return min(options,key=lambda r:(r[metric],r["ram"])),note
def candidates():
    data=list(positions())+list(cross_domain())+list(reordered())+list(reordered("rotate","rotated"))+list(batches())+list(heldout_batches())
    write("head-rv.csv",data)
    return data
if __name__=="__main__":
    data=candidates()
    changes=[]
    for count in (1,2,3,4):
        for profile in dict.fromkeys(r["profile"] for r in data if r["requests"]==count):
            options=[r for r in data if r["profile"]==profile and r["requests"]==count]
            last=None
            for capacity in sorted(set(r["ram"] for r in options)):
                pick,_=choose(data,capacity,profile,count,"instructions")
                if pick["method"]!=last:
                    changes.append(pick)
                    last=pick["method"]
    write("head-rv-switch.csv",changes)
    print("programs",len(data),"selections",len(changes))

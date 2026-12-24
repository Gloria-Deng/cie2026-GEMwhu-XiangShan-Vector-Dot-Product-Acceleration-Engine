"""Choose on one matched position and show why selection by instructions can disagree with cycles."""
from head_rv import model,measured,choose
from inventory import read,write,here
def records():
    core={}
    for path in sorted((here.parent/"17").glob("whu-*-results.csv")):
        for r in read(path):
            if r["verified"]=="1":core[r["name"]]=(int(r["cycles"]),r["job"])
    for file in ("balanced","late"):
        for r in measured("17/"+file+"-samples-core.csv"):
            if r["verified"]=="1":core[r["program"]]=(int(r["cycles"]),"local")
    for profile,stem,method,folder in (
        ("story","balanced","","balanced"),("story","late","late","late"),
        ("mixed","general-dense","dense","balanced"),("mixed","general-rv","late","general"),
        ("mixed","lane-rv","joint8","lane-order/joint8"),("mixed","rotate-rv","rotated","lane-order/rotated")):
        for r in measured("17/"+stem+"-samples.csv"):
            tag=r["example"].split("-")[-1]
            cycles,source=core.get(r["name"],("",""))
            yield dict(model=model,profile=profile,requests=1,method=method or r["layout"],ram=int(r["ram"]),
                instructions=int(r["instructions"]),traffic=int(r["weight_bytes"]),samples=1,cycles=cycles,
                cycle_positions=r["position"] if cycles else "",image=r["name"]+".bin",
                folder="gemwhu-final17/"+folder,scenario=tag,position=int(r["position"]),measured_by=source)
    for scheme in ("lanes4","merged2","weave4","weave2","weave4b","weave4d"):
        folder="lane-order/"+(scheme if scheme.startswith("weave") else "rotated")
        for r in measured("17/issue-"+scheme+"-select.csv"):
            tag=r["example"].split("-")[-1]
            if tag not in ("typical","heavy","peak"):continue
            cycles,source=core.get(r["name"],("",""))
            yield dict(model=model,profile="mixed",requests=1,method=scheme,ram=int(r["ram"]),
                instructions=int(r["instructions"]),traffic=int(r["weight_bytes"]),samples=1,cycles=cycles,
                cycle_positions=r["position"] if cycles else "",image=r["name"]+".bin",
                folder="gemwhu-final17/"+folder,scenario="worst" if tag=="heavy" else tag,
                position=int(r["position"]),measured_by=source)
def candidates():
    data=list(records())
    write("sample-options.csv",data)
    return data
def select(data,cap,profile,scenario,metric):
    items=[r for r in data if r["profile"]==profile and r["scenario"]==scenario]
    if len(set(r["position"] for r in items))>1:raise ValueError(profile,scenario)
    return choose(items,cap,profile,1,metric)
def report():
    data=candidates()
    out=[]
    for profile,case in sorted(set((r["profile"],r["scenario"]) for r in data)):
        items=[r for r in data if r["profile"]==profile and r["scenario"]==case]
        for cap in sorted(set(r["ram"] for r in items)):
            fastest,reason=select(data,cap,profile,case,"cycles")
            if not fastest:continue
            choices=[r for r in items if r["ram"]<=cap and r["cycles"]]
            ins=min(choices,key=lambda r:(r["instructions"],r["ram"]))
            delta=ins["cycles"]-fastest["cycles"]
            out.append(dict(profile=profile,scenario=case,position=fastest["position"],capacity=cap,
              candidates=len([r for r in items if r["ram"]<=cap]),timed=len(choices),by_ins=ins["method"],
              by_cycles=fastest["method"],ins_cycles=ins["cycles"],best_cycles=fastest["cycles"],
              lost=delta,extra_pct=round(delta/fastest["cycles"]*100,5)))
    if out:write("sample-choices.csv",out)
    print(len(data),"images",len(out),"choices")
if __name__=="__main__":report()

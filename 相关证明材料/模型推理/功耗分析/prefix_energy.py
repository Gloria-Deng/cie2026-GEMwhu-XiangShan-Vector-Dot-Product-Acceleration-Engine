"""Attribute the change in energy to program and circuit on the same BOS workload."""
import csv,re
from pathlib import Path

here=Path(__file__).resolve().parent
root=here/"control"


def read(file):
    with file.open(encoding="utf8") as f:
        return list(csv.DictReader(f))


def power_report(file):
    """Return average powers in watts and the observed activity counters."""
    text=(root/file).read_text(encoding="utf8")
    start=text.index("unit,phases,clocks")
    counters=next(csv.DictReader(text[start:].splitlines()[:2]))
    if int(counters["checked"])!=8*int(counters["valid"]):
        raise ValueError("port activity",file)
    pins=re.search(r"^Annotated (\d+) pin activities",text,re.M)
    if not pins or not re.search(r"^unannotated\s+0$",text,re.M):
        raise ValueError("pin activity",file)
    power=re.search(r"^Total\s+(\S+)\s+(\S+)\s+(\S+)",text,re.M)
    return text,counters,pins[1],tuple(map(float,power.groups()))


def unit_energy(u):
    """Integrate the three OpenSTA power components over the actual half-cycle trace."""
    _,counters,pins,(internal,switch,leak)=power_report(u["file"])
    if any(v!=u[k] for k,v in counters.items()) or pins!=u["pins"]:
        raise ValueError("port activity",u["file"])
    ns=(int(counters["phases"])-1)*5
    if ns!=int(u["ns"]) or round(ns*(internal+switch+leak),6)!=float(u["energy_nj"]):
        raise ValueError("replayed energy",u["file"])
    return ns*(internal+switch),ns*leak


def load(circuit):
    rows={}
    for batch in ("","prefix160-"):
        start=batch+circuit
        units=read(root/(start+"real-unit.csv"))
        for r in read(root/(start+"real-energy.csv")):
            if r["task"]!="BOS": continue
            tag=r["tag"]
            pair=[u for u in units if u["tag"]==tag]
            if sorted(int(u["unit"]) for u in pair)!=[0,1] or any(u["ns"]!=r["ns"] for u in pair):
                raise ValueError("clock interval",tag)
            for k in ("issued","valid"):
                if sum(int(u[k]) for u in pair)!=int(r[k]):raise ValueError(tag,k)
            dynamic,leak=map(sum,zip(*(unit_energy(u) for u in pair)))
            if any(abs(float(r[k])-v)>1e-6 for k,v in (("dynamic_nj",dynamic),("leak_nj",leak))):
                raise ValueError("power report",tag)
            value=float(r["total_nj"])
            if abs(sum(float(u["energy_nj"]) for u in pair)-value)>2e-6:raise ValueError("unit sum",tag)
            if abs(float(r["dynamic_nj"])+float(r["leak_nj"])-value)>2.1e-6:raise ValueError("energy sum",tag)
            if (int(r["cycles"])+int(r["initialization_cycles"]))*10-5!=int(r["ns"]):raise ValueError("time",tag)
            rows[tag]=r
    return rows


def comparisons():
    old=load("")
    revised=load("foldtable-routed-")
    results=[]
    for key in old:
        if key not in revised:continue
        a,b=old[key],revised[key]
        for col in ("cycles","ns","issued","valid","retired","compared","clocked"):
            if a[col]!=b[col]:raise ValueError(key,col)
        def energy(r):return float(r["total_nj"])/1000
        def delta(x,y):return round(100*(1-energy(y)/energy(x)),6)
        d0,d1=old["dense"],revised["dense"]
        r=dict(program=key,cycles=int(a["cycles"]),retired=int(a["retired"]),ns=int(a["ns"]),
            old_uj=round(energy(a),6),revised_uj=round(energy(b),6),
            revised_dynamic_uj=round(float(b["dynamic_nj"])/1000,6),
            revised_leak_uj=round(float(b["leak_nj"])/1000,6),
            program_old_pct=delta(d0,a),program_revised_pct=delta(d1,b),circuit_pct=delta(a,b),combined_pct=delta(d0,b),
            program_saving_old_uj=round(energy(d0)-energy(a),6),circuit_saving_uj=round(energy(a)-energy(b),6))
        results.append(r)
    return results


def main():
    results=comparisons()
    for r in results:
        print(r["program"],r["old_uj"],r["revised_uj"],r["program_old_pct"],r["circuit_pct"],r["combined_pct"])
    with (root/"prefix160-attribution.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,results[0])
        w.writeheader()
        w.writerows(results)

if __name__=="__main__":
    main()

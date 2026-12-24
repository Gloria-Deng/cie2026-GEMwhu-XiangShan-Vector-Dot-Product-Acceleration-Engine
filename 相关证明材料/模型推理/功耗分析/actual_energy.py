"""Power and energy for the two routed instances over the same simultaneous input interval."""
import re,csv,argparse
cli=argparse.ArgumentParser()
cli.add_argument("--variant",default="old")
cli.add_argument("--stage",default="routed",choices=["mapped","routed"])
cli.add_argument("--prefix160",action="store_true")
args=cli.parse_args()
prefix="" if (args.variant,args.stage)==("old","routed") else f"{args.variant}-{args.stage}-"
from cpu_measure import work,info,here,read,save
dataset="prefix160-" if args.prefix160 else ""
reference={x["layout"]:int(x["issues"]) for x in read(here/(dataset+"ordered-model.csv"))}
if not dataset:reference["ahead6"]=512*18
per=[];both=[];sweep=[]
for tag,retired in reference.items():
    meta=info("fast",tag)
    if not meta:continue
    active=[]
    for i in (0,1):
        file=here/"control"/f"{prefix}active-{tag}-{i}.txt"
        if not file.exists():continue
        content=file.read_text()
        if not re.search(r"^elapsed ",content,re.M):continue
        def get(pattern):
            m=re.search("^"+pattern,content,re.M)
            if not m:raise ValueError(file,pattern)
            return m.groups()
        get(r"unannotated\s+(0)$")
        pins,=get(r"Annotated (\d+) pin activities")
        internal,switched,leak,total=map(float,get(r"Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)"))
        sta_s,sta_kib=get(r"sta (\S+) (\d+)")
        sim_s,sim_kib=get(r"sim (\S+) (\d+)")
        text=content[content.index("unit,phases,clocks"):].splitlines()
        sample={k:int(v) for k,v in next(csv.DictReader(text[:2])).items()}
        if sample["unit"]!=i or 160*sample["phases"]!=(work/"fast"/tag/"ports.bin").stat().st_size:raise ValueError(file)
        if sample["checked"]!=8*sample["valid"]:raise ValueError(sample)
        ns=(sample["phases"]-1)*5
        data=dict(tag=tag,**sample,pins=pins,ns=ns,internal_mw=1000*internal,switch_mw=1000*switched,leak_mw=1000*leak,
                  energy_nj=round(ns*(internal+switched+leak),6),sta_s=sta_s,sta_kib=sta_kib,sim_s=sim_s,sim_kib=sim_kib,file=file.name)
        active.append(data);per.append(data)
    if len(active)!=2:continue
    if active[0]["ns"]!=active[1]["ns"]:raise ValueError(tag)
    def add(key):return sum(r[key] for r in active)
    dynamic=add("internal_mw")+add("switch_mw")
    leakage=add("leak_mw")
    clocks=add("clocks")
    row=dict(tag=tag,task="512 rows" if tag=="ahead6" else "BOS",cycles=meta["cycles"],ns=ns,
             initialization_cycles=sample["phases"]//2-meta["cycles"],issued=add("issued"),valid=add("valid"),
             retired=retired,extra_issues=add("issued")-retired,compared=add("checked"),clocked=clocks,
             clocked_pct=round(100*clocks/sample["phases"],4),internal_mw=round(add("internal_mw"),8),
             switch_mw=round(add("switch_mw"),8),leak_mw=round(leakage,8),mean_mw=round(dynamic+leakage,8),
             dynamic_nj=round(ns*dynamic/1000,6),leak_nj=round(ns*leakage/1000,6),
             total_nj=round(add("energy_nj"),6),pj_per_retired=round(add("energy_nj")*1000/retired,5))
    both.append(row)
    print(tag,row["issued"],retired,row["total_nj"],row["clocked_pct"])
    for mhz in (100,200,300):
        t=ns*100/mhz
        e=(ns*dynamic+t*leakage)/1000
        sweep.append(dict(tag=tag,MHz=mhz,us=round(t/1000,5),dynamic_nj=round(ns*dynamic/1000,6),
                          leak_nj=round(t*leakage/1000,6),total_nj=round(e,6),edp_nj_us=round(e*t/1000,4)))
prefix=dataset+prefix
save(f"control/{prefix}real-unit.csv",per)
save(f"control/{prefix}real-energy.csv",both)
save(f"control/{prefix}real-frequency.csv",sweep)

from pathlib import Path
import csv,re,collections,shutil
here=Path(__file__).resolve().parent
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24")
out=here/"control"
out.mkdir(exist_ok=True)
def write(name,rows):
    with (out/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
reports=[];timing=[];power=[];unused=[]
for name in ("old","direct"):
    d=base/name
    for file in ["sweep.txt","timing.txt","route.txt","synthesis.txt","unit.sdc","gate-0.txt"]:
        shutil.copyfile(d/file,out/(name+"-"+file))
    route=(d/"route.txt").read_text()
    timing_report=(d/"timing.txt").read_text()
    paths=re.findall(r"Startpoint: (\S+).*?Endpoint: (\S+)",timing_report,re.S)
    setup=[]
    for period,slow,fast in re.findall(r"PERIOD ([.\d]+)\nworst slack max ([-.\d]+)\nworst slack min ([-.\d]+)",(d/"sweep.txt").read_text()):
        timing.append(dict(version=name,period_ns=period,setup_ns=slow,hold_ns=fast))
        if float(slow)>=0 and float(fast)>=0:setup.append(float(period))
    netlist=(d/"routed.v").read_text()
    counts=collections.Counter(re.findall(r'\.\w+\(([^)]+)\)',netlist))
    cells={i:dict(re.findall(r'\.(\w+)\(([^)]+)\)',body)) for i,body in re.findall(r'^ \w+ (\w+) \((.*?)\);',netlist,re.M|re.S)}
    summary=(d/"gate-0.txt").read_text()
    drivers=re.search(r'Found (\d+) unannotated drivers.\n(.*?)Found (\d+) partially',summary,re.S)
    for endpoint in drivers[2].split():
        inst,pin=endpoint.split("/")
        wire=cells[inst].get(pin,"") if inst.startswith("clkload") else cells[inst][pin]
        unused.append(dict(version=name,driver=endpoint,wire=wire,connections=counts[wire]))
    entries=[r for r in unused if r["version"]==name]
    reports.append(dict(version=name,mapped_um2=re.search(r'Chip area .*: ([.\d]+)',(d/"synthesis.txt").read_text())[1],
        routed_um2=re.search(r'Design area (\d+)',route)[1],violations=re.findall(r'Number of violations = (\d+)',route)[-1],
        peak_MB=max(map(float,re.findall(r'peak = ([.\d]+)',route))),period_ns=min(setup),setup_ns=timing[-len(re.findall("PERIOD ",(d/"sweep.txt").read_text()))]["setup_ns"],
        hold_ns=timing[-1]["hold_ns"],setup_from=paths[0][0],setup_to=paths[0][1],
        hold_from=paths[3][0],hold_to=paths[3][1],no_parasitics=drivers[1],partial=drivers[3],
        missing_with_load=sum(r["connections"]>1 for r in entries)))
    for ctx in ("bos","110","124"):
        for i,mode in enumerate(("full","nibble","paired","alternate")):
            if name=="old" and i:continue
            key=(ctx+"-" if ctx!="bos" else "")+str(i)
            f=d/f"gate-{key}.txt"
            if not f.exists():continue
            s=f.read_text()
            m=re.search(r'^Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)',s,re.M)
            if not m:continue
            shutil.copyfile(f,out/(name+"-"+f.name))
            power.append(dict(version=name,position=ctx,method=mode,pins=re.search(r'Annotated (\d+) pin activities',s)[1],
                 unannotated=re.search(r'\nunannotated\s+(\d+)',s)[1],groups=16,dots=1152,
                 internal_mW=round(float(m[1])*1000,6),switch_mW=round(float(m[2])*1000,6),
                 leakage_mW=round(float(m[3])*1000,6),total_mW=round(float(m[4])*1000,6),
                 pJ_per_op=round(float(m[4])*1e12*23055e-9/1152,4)))
write("area.csv",reports)
write("periods.csv",timing)
write("unused.csv",unused)
write("power.csv",power)
print(reports,len(power))

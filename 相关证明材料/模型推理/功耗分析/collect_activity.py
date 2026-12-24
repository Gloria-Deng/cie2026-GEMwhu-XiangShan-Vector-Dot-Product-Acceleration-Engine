"""Read complete FST files only after the corresponding program has passed its own checks."""
from pathlib import Path
import csv,subprocess,re,io
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final21/target")
for kind,path in (("shared",root/"shared"),("original",root),("value-tile",root/"value-tile")):
    base=path/"rvv-128-0-150000"
    usage=base.with_suffix(".time")
    if not usage.exists() or not usage.stat().st_size:continue
    csvfile=here/("activity-"+kind+".csv")
    scopes=here/("scope-"+kind+".csv")
    if scopes.exists() and scopes.stat().st_mtime>=usage.stat().st_mtime and csvfile.exists() and csvfile.stat().st_mtime>=usage.stat().st_mtime:continue
    report=re.sub(r"\x1b\[[0-9;]*[a-zA-Z]","",base.with_suffix(".txt").read_text())
    if "HIT GOOD TRAP at pc = 0x8000001c" not in report or "Difftest enabled" not in report or "CRITICAL ERROR" in report:
        raise ValueError(report[-600:])
    report=re.sub(r"^.*?(?=Seed=0 Guest cycle spent)","",report,flags=re.M)
    stats=re.search(r"Core-0 instrCnt = ([0-9,]+), cycleCnt = ([0-9,]+)",report)
    instr,cycles=[int(x.replace(",","")) for x in stats.groups()]
    wave=base.with_suffix(".fst")
    sec,kib=usage.read_text().split()
    lines=subprocess.check_output(["bash",here/"activity.sh",wave,scopes],text=True,cwd=here.parents[1])
    values=next(csv.DictReader(io.StringIO(lines)))
    with scopes.open() as f:modules=list(csv.DictReader(f))
    for source,target in [("signals","seen"),("flips","bit_flips"),("events","events")]:
        if sum(int(r[source]) for r in modules)!=int(values[target]):raise ValueError(kind,target)
    elapsed=int(values["end"])-int(values["start"])+1
    record=dict(kind=kind,instructions=instr,cycles=cycles,elapsed_ticks=elapsed,**values,
                flips_per_cycle=round(int(values["bit_flips"])/cycles,2),fst_bytes=wave.stat().st_size,
                simulation_s=sec,peak_kib=kib)
    print(record,flush=True)
    with csvfile.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=record)
        w.writeheader()
        w.writerow(record)
    (here/("attention-"+kind+".txt")).write_text("\n".join(line for line in report.splitlines() if any(t in line for t in ("emu compiled","Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt","Guest cycle spent")))+"\n")

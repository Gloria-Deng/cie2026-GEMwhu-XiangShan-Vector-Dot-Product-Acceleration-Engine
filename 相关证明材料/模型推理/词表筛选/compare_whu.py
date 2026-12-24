"""Join remote Difftest results with the inputs checked by each RV64 layer program."""
from pathlib import Path
import csv,re
here=Path(__file__).resolve().parent
smol=here.parent/"20/smol"

def read(file):
    with file.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
def save(path,rows):
    with path.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
def results():
    rows={}
    for file in [here/"transfer-cycles.csv",*sorted(here.glob("whu-*-results.csv"))]:
        for item in read(file):
            if item["verified"]!="1":continue
            name=item["name"]
            doc=(here/(name+"-whu.txt")).read_text(encoding="utf-8")
            counts=re.search(r"Core-0 instrCnt = ([0-9,]+), cycleCnt = ([0-9,]+)",doc)
            stat=re.search(r"resource ([0-9.]+) ([0-9]+)",doc)
            pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",doc)
            if not pc or not stat or "Difftest enabled" not in doc:raise ValueError(name)
            instr,cycles=(int(v.replace(",","")) for v in counts.groups())
            if (instr,cycles)!=(int(item["instructions"]),int(item["cycles"])):raise ValueError(name)
            entry=dict(name=name,job=item["job"],instructions=instr,cycles=cycles,
                       pc=pc[1],seconds=stat[1],peak_kib=stat[2],source=name+"-whu.txt")
            if name in rows and rows[name]!=entry:raise ValueError((name,rows[name],entry))
            rows[name]=entry
    return rows
def prefill(jobs):
    layers={}
    for file in sorted(smol.glob("*-layer.csv")):
        for r in read(file):
            layers[r["name"]]=r
    shared=("2 3 4 5","1980 253 655 28","14","15","2304","1536")
    outputs=[]
    for name,record in sorted(jobs.items()):
        if not name.startswith("prefill-14-"):continue
        r=layers[name]
        if tuple(r[k] for k in ("position","input","start","end_exclusive","state_floats","kv_floats"))!=shared:
            raise ValueError((name,r))
        if (int(r["ok_pc"],16),int(r["instructions"])+6)!=(int(record["pc"],16),record["instructions"]):
            raise ValueError(name)
        x16=any(s in name for s in ("sixteen","16x"))
        lanes=int(r["lanes"])
        ref="prefill-14-"+(("sixteen1" if lanes==1 else "sixteenm"+str(lanes)) if x16 else "tile32x"+str(lanes))
        base=jobs[ref]
        outputs.append(dict(**record,rows=16 if x16 else 32,lanes=lanes,cycles_each=record["cycles"]/4,
            plain=ref,plain_cycles=base["cycles"],saved_pct=round(100*(1-record["cycles"]/base["cycles"]),5),
            saved_instructions=base["instructions"]-record["instructions"]))
    save(smol/"prefill14-core.csv",sorted(outputs,key=lambda r:(r["lanes"],r["rows"],r["cycles"])))
    print("layer",len(outputs),sum(float(x["seconds"]) for x in outputs),max(int(x["peak_kib"]) for x in outputs))
def choices(jobs):
    rows=[]
    for key in ("late-rotate-","late-weave2-","late-weave4-","late-weave4-last-","late-general-","p70-"):
        for case in ("typical","heavy","peak","worst"):
            tag=key+case+("-centered" if key=="p70-" else "")
            if tag not in jobs:continue
            base="p70-"+case+"-dense" if key=="p70-" else "bal-dense-general-"+case if key=="late-general-" else "bal-dense-worst"
            r=jobs[tag]
            b=jobs[base]
            rows.append(dict(**r,reference=base,dense_cycles=b["cycles"],saved_pct=round(100*(1-r["cycles"]/b["cycles"]),5)))
    save(here/"selection-whu.csv",rows)
    print("selection",len(rows))
if __name__=="__main__":
    data=results()
    prefill(data)
    choices(data)

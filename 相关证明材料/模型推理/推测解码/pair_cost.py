"""Account for a rejected full forward pass. Extrapolation is separate from NEMU counts."""
from pathlib import Path
import csv,re
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
def read(p):
    with p.open() as f:return list(csv.DictReader(f))
def write(name,data):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0])
        w.writeheader()
        w.writerows(data)
rows=[]
for doc in ("17120","14600","17960"):
    expected=next(r for r in read(here/"pair-stories.csv") if r["document"]==doc)
    data=[]
    for mode in ("serial","4096"):
        folder=work/f"pairs18-{doc}-{mode}-verified"
        ids=(folder/"generated.txt").read_text().splitlines()[1].split("=")[1]
        if ids.replace(","," ")!=expected["generated"]:raise ValueError(doc,mode)
        r=read(folder/"speculative.csv")[0]
        data.append({k:int(v) for k,v in r.items() if k!="method"})
    base,trial=data
    n=base["nemu_instructions"]
    m=trial["nemu_instructions"]
    rows.append(dict(document=doc,outputs=trial["generated"],end=expected["end"],correct=trial["accepted"],
                     rejected=trial["drafted"]-trial["accepted"],serial=n,pairs=m,extra=m-n,
                     extra_pct=round(100*(m/n-1),6),serial_ram=base["ram_bytes"],pairs_ram=trial["ram_bytes"]))
write("pair-cost.csv",rows)
hit=-rows[0]["extra"]/rows[0]["correct"]
miss=(rows[1]["extra"]+hit*rows[1]["correct"])/rows[1]["rejected"]
test=rows[2]
print("effective hit / miss / break-even",hit,miss,miss/(hit+miss))
print("third story prediction and measured extra",test["rejected"]*miss-test["correct"]*hit,test["extra"])
for r in read(here/"external-summary.csv"):
    print(r["budget"],"projected extra",int(r["external_wrong"])*miss-int(r["external_correct"])*hit)
print(sum(x["extra"] for x in rows),sum(x["serial"] for x in rows))

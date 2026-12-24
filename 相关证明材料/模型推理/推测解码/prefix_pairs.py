"""Compare serial, deferred second head and one common table pass for acceptance and rejection."""
import csv,sys,time,resource
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from dict_check import read,dump,recover,work
def generated(name):
    return (work/(name+"-verified")/"generated.txt").read_text().splitlines()[1][7:]
def run():
    rows=[]
    for sample,suffix in [("accepted",""),("rejected","-reject")]:
        ref="ellipsoid"+suffix+"-serial"
        words=generated(ref)
        original=dump((ref,read(work/ref/"programs.csv")))
        for mode in ("serial","paired","share"):
            name="prefix160"+suffix+"-"+mode
            program=read(work/name/"programs.csv")
            r=read(work/(name+"-verified")/"speculative.csv")
            if generated(name)!=words or (int(r["drafted"]),int(r["accepted"]))!=(mode!="serial",mode!="serial" and sample=="accepted"):
                raise ValueError((sample,mode,words))
            cache=dump((name,program))
            if original!=cache or recover(name)!=15072:raise ValueError(name)
            rows.append(dict(sample=sample,mode=mode,tokens=words,attempts=r["drafted"],accepted=r["accepted"],
                count=r["generated"],instructions=int(r["nemu_instructions"]),ram=program["ram_bytes"],
                history_bytes=sum(map(len,cache)),pc=program["ok_pc"]))
    for row in rows:
        ref=next(r for r in rows if r["sample"]==row["sample"] and r["mode"]=="serial")
        deferred=next(r for r in rows if r["sample"]==row["sample"] and r["mode"]=="paired")
        row.update(vs_serial=round(100*(1-row["instructions"]/ref["instructions"]),5),
                   vs_deferred=round(100*(1-row["instructions"]/deferred["instructions"]),5))
    with (here/"prefix160-pairs.csv").open("w",newline="") as fp:
        out=csv.DictWriter(fp,list(rows[0]))
        out.writeheader()
        out.writerows(rows)
    for r in rows:print(r["sample"],r["mode"],r["instructions"],r["vs_serial"],r["vs_deferred"])
if __name__=="__main__":run()

"""Compare the original and optional arithmetic with the same wrappers and cells."""
from pathlib import Path
import csv,re,os
here=Path(__file__).resolve().parent
k=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final24"
names=["old","scalar","table","quiet","fold","foldtable","foldflat","foldside","foldbias","foldcarry","foldsplit","foldbranch","widesplit","wideplus"]
def read(p):
    with p.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
def save(p,data):
    if not data:return
    with (here/p).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0]);w.writeheader();w.writerows(data)
def mapped():
    data=[]
    for name in names:
        p=k/name
        if not (p/"mapped.v").is_file():continue
        text=(p/"synthesis.txt").read_text(encoding="utf-8",errors="replace")
        area=float(re.search(r'Chip area for module .*: ([.\d]+)',text)[1])
        ff=int(re.findall(r'^\s+DFF_X1\s+(\d+)',text,re.M)[-1])
        if not data:base=area
        elapsed,peak=(p/"mapped.cost").read_text().split() if name!="old" else ("","")
        checked=read(here/(name+"-mixed.csv"))[0] if name!="old" else {}
        data.append(dict(variant=name,area_um2=area,area_delta_pct=round(100*(area/base-1),5),ff=ff,
           checked=checked.get("checked",""),grouped=checked.get("grouped",""),iq4=checked.get("iq4",""),
           idle=checked.get("idle",""),map_seconds=elapsed,peak_kib=peak))
    save("quiet-area.csv",data)
    return data
def power(data,stage,tag):
    extra=[]
    folder=here.parent/"25/control"
    for r in data:
        name=r["variant"]
        prefix="" if name=="old" and stage=="routed" else f"{name}-{stage}-"
        report=folder/(prefix+"real-energy.csv")
        if not report.exists():continue
        vals=[x for x in read(report) if x["tag"]==tag]
        if not vals:continue
        values=vals[0]
        if not extra:
            if name!="old":
                print(stage,tag,"waiting for both original units")
                return
            ref=values
        if any(values[k]!=ref[k] for k in ("ns","issued","valid","compared","clocked")):raise ValueError(name)
        rec=dict(variant=name,ns=values["ns"],compared=values["compared"])
        for k in ("dynamic_nj","leak_nj","total_nj"):
            rec[k]=values[k];rec[k[:-2]+"pct"]=round(100*(float(values[k])/float(ref[k])-1),5)
        extra.append(rec)
        print(stage,tag,name,rec["total_nj"],rec["total_pct"])
    save(f"quiet-{stage}-{tag}.csv",extra)
if __name__=="__main__":
    rows=mapped()+[dict(variant=v) for v in ("direct","pairedones","pairedcold","pairedsign","pairedmix","pairedgap","pairedmask","pairedsep")]
    for tag in ("ahead6","ellipsoid","radius17","dense"):
        for stage in ("mapped","routed"):power(rows,stage,tag)

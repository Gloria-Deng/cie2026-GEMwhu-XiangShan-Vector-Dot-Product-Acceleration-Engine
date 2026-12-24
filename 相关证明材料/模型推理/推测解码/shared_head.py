"""Compare reusing only the decoder layers with reusing the output projection as well."""
from smol_policy import read,here,save
from pathlib import Path
import sys
def record(name,version,mode):
    doc=name.replace("cqa","story") if version=="12" and name in ("cqa81","cqa121") else name
    path=here/"live"/("live-pair48-indexed-96-v"+version+"cache-"+doc+"-"+mode+".csv")
    return read(path)[0]
def compare(case,version):
    mode="serial" if case=="default" else "auto"
    serial=record(case,"12","serial")
    prev=record(case,"12",mode)
    after=record(case,version,mode)
    for key in ("token_ids","generated","cache_checked","inputs"):
        if serial[key]!=prev[key] or prev[key]!=after[key]:raise ValueError((case,key))
    for key in ("widths","proposed","accepted"):
        if prev[key]!=after[key]:raise ValueError((case,key))
    a,b,c=[int(t["instructions"]) for t in (serial,prev,after)]
    return dict(case=case,version=version,inputs=len(prev["inputs"].split()),outputs=prev["generated"],
                offered=prev["proposed"],accepted=prev["accepted"],kv_bytes=prev["cache_checked"],
                serial=a,decoder=b,both=c,extra_saved=b-c,head_gain_pct=round(100*(1-c/b),5),
                total_gain_pct=round(100*(1-c/a),5),ram=int(after["ram"]),added_ram=int(after["ram"])-int(prev["ram"]),
                seconds=after["seconds"],peak_kib=after["peak_kib"])
if __name__=="__main__":
    for v in sys.argv[1:] or ["15"]:
        rows=[compare(name,v) for name in ("cqa81","cqa121","cqa91","default")]
        save("v"+v+"-shared-head.csv",rows)
        for r in rows:print(r["case"],r["extra_saved"],r["head_gain_pct"],r["total_gain_pct"])

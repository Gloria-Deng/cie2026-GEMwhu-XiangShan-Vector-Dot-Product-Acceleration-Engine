"""Read the actual load/dispatch events for a complete head or model run."""
import csv
from pathlib import Path
from events import events
from read_core import local, here

def collect():
    for folder in [local/"ellipsoid", *sorted(local.glob("prefix160*"))]:
        for case in (1,110,124):
            tag = "metric-" if folder.name=="ellipsoid" else "prefix-"
            path = folder / f"{tag}{case}.txt"
            if path.exists() and (r:=events(path)):
                yield dict(scope="head",variant=folder.name,request=case,**r)
    for variant in ("ellipsoid","prefix160","prefix160_four","prefix160_four_packet","prefix160_four_look","prefix160_joint_four_packet","prefix160_balanced_four_packet","prefix160_spectral_four_packet","prefix160_sections_four_packet"):
        for case in ("first","serial","paired","share","reject-serial","reject-paired","reject-share"):
            path=local.parent/"gemwhu-final20"/variant/(case+".txt")
            if path.exists() and (r:=events(path)):
                yield dict(scope="model",variant=variant,request=case,**r)
if __name__=="__main__":
    rows=list(collect())
    with (here/"prefix160-events.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,rows[0])
        w.writeheader()
        w.writerows(rows)
    keys=("variant","request","cycles","load_head","normal_head","load_miss","miss_req_load_allocate","miss_req_prefetch_allocate","redirects")
    print(*keys)
    for r in rows:
        print(*(r[k] for k in keys))

"""Build an offline experiment viewer from paired per-position measurements."""
from pathlib import Path
from collections import defaultdict
import csv,json
src=Path(__file__).resolve().parent
target=src.parent/"决赛演示"/"五位筛选.html"
def read(name):
    with (src/name).open() as f:return list(csv.DictReader(f))
records={}
for name in ("smol","smol-extra"):
    points=read(name+".csv")
    time=read(name+"-unroll.csv")
    groups=defaultdict(list)
    for row in read(name+"-factors.csv"):
        key=row["bits"]+row["bound"]+row["seed"]
        i=len(groups[key])
        ref=points[i]
        if (ref["case"],ref["context"])!=(row["case"],row["context"]):raise ValueError(row)
        groups[key].append([int(row["rows"]),int(row["hits"])])
    records[name]=dict(cases=[[p["case"],int(p["context"]),int(p["full_id"]),float(a["dense_us"]),float(a["split_us"])] for p,a in zip(points,time,strict=True)],groups=groups)
records["rv"]=[int(r["instructions"]) for r in read("rv53-vector.csv")]
target.write_text((src/"viewer.html").read_text(encoding="utf8").replace("__DATA__",json.dumps(records,separators=(",",":"))),encoding="utf8")

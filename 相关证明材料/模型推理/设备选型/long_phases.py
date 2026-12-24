"""Separate the change before the first emitted ID and the remaining 63 positions."""
from planner import continuations,here,read
import csv
rows=[]
for doc in read(here.parent/"18/copy-stories.csv"):
    cases={r["kind"]:r for r in continuations(doc["document"])}
    if any(not r["first"] for r in cases.values()):continue
    for before,after in [("original","allstripe"),("allstripe","reuse"),("reuse","history"),("history","combined"),("combined","tile"),("tile","soft"),("soft","dict17"),("dict17","radius17"),("radius17","ellipsoid")]:
        a,b=cases[before],cases[after]
        first=int(a["first"])-int(b["first"])
        total=int(a["total"])-int(b["total"])
        rows.append(dict(document=doc["document"],before=before,after=after,
                         first_before=a["first"],first_after=b["first"],first_saved=first,
                         first_saved_pct=round(first*100/int(a["first"]),5),post_saved=total-first,
                         per_later_position=round((total-first)/63,2),total_saved=total,
                         ram_delta=int(b["ram"])-int(a["ram"])))
if rows:
    with (here/"long-phases.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
    print(len({r["document"] for r in rows}),"documents",len(rows),"pairs")

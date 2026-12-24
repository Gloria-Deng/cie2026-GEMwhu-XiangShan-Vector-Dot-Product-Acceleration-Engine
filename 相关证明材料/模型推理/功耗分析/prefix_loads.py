"""Identify drivers with no parasitic entry in the two routed netlists."""
from collections import Counter
import csv
from pathlib import Path
import re

here=Path(__file__).resolve().parent/"control"


def loads(design,prefix,tag="prefix160_route_four_packet"):
    net=(here/(design+"-routed.v")).read_text(encoding="utf8")
    report=(here/(prefix+"active-"+tag+"-0.txt")).read_text(encoding="utf8")
    pins=re.findall(r"^ +(\w+)/(\w+)\s*$",report,re.M)
    count=int(re.search(r"Found (\d+) unannotated drivers",report)[1])
    if len(pins)!=count:raise ValueError("driver count",design)
    cells={name:body for name,body in re.findall(r"^ \w+ (\w+) \((.*?)\);",net,re.M|re.S)}
    identifiers=Counter(re.findall(r"\b[A-Za-z_]\w*\b",net))
    wires=set(re.findall(r"^ wire (\w+);",net,re.M))
    unused=empty=0
    other=[]
    for name,pin in pins:
        dest=re.search(r"\."+pin+r"\((.*?)\)",cells[name])
        if not dest and name.startswith("clkload"):
            empty+=1
        elif dest and pin=="QN" and dest[1] in wires and identifiers[dest[1]]==2:
            unused+=1
        else:other.append(name+"/"+pin)
    return dict(circuit=design,drivers=count,unused_qn=unused,open_clock_outputs=empty,
                other=len(other),other_names=" ".join(other),
                active_pins=int(re.search(r"Annotated (\d+) pin activities",report)[1]),
                missing_activity=int(re.search(r"^unannotated\s+(\d+)$",report,re.M)[1]))


if __name__=="__main__":
    rows=[loads("old",""),loads("foldtable","foldtable-routed-")]
    with (here/"prefix160-loads.csv").open("w",newline="") as f:
        out=csv.DictWriter(f,rows[0])
        out.writeheader()
        out.writerows(rows)
    for r in rows:print(r)

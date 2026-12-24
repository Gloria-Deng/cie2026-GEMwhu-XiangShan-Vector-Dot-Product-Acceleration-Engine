"""Render the measured single- and two-position programs as a self-contained offline deployment diagram."""
from pathlib import Path
from zipfile import ZipFile
import csv,io,json
here=Path(__file__).resolve().parent
def rows():
    with ZipFile(here.parent/"26/GEMwhu_三十层精确共读.zip") as archive:
        table=archive.read("live.csv")
        programs=list(csv.DictReader(io.StringIO(table.decode("utf8"))))
    with (here/"deploy30-v19.csv").open() as f:
        actual={r["label"]:r for r in csv.DictReader(f)}
    result=[]
    for r in programs:
        x=actual[r["label"]]
        for key in ("ram","context","cache","head"):
            if r[key]!=x[key]:raise ValueError((key,r,x))
        d={key:int(r[key]) for key in ("ram","bytes","depth","context","instructions","first","continuation")}
        d["method"]=6 if r.get("shared")=="1" else 5 if r["isa"]=="pair48" else d["depth"]
        d.update(cache=r["cache"],label=r["label"],token=int(x["token"]),again=int(x["repeat"]),once=int(x["first"]))
        d["kv"]=d["context"]*(46080 if r["cache"]=="fp32" else 12240)
        result.append(d)
    (here/"plan30-catalog.csv").write_bytes(table)
    return result
if __name__=="__main__":
    content=(here/"device30.html.in").read_text(encoding="utf8")
    target=here.parent/"决赛演示/三十层部署.html"
    programs=rows()
    target.write_text(content.replace("__programs__",json.dumps(programs,ensure_ascii=False)),encoding="utf8",newline="\n")
    print(target,len(programs),target.stat().st_size)

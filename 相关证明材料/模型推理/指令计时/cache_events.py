"""Separate L1D pipe attempts from actual miss queue allocations in the same core build."""
from pathlib import Path
import re,csv
here=Path(__file__).resolve().parent
base=(Path(__file__).resolve().parents[2]/"本机依赖")
d20="gemwhu-final20/"
cases=[("20/packed_input",d20+"prefill"),("20/short_hint",d20+"scale_window"),("20/hint124",d20+"hint124"),("20/story124",d20+"rtl124"),("20/hint6",d20+"hint620"),("20/head_hint",d20+"scale_window"),("20/qkv_hint",d20+"prefill"),("24/prefetch","gemwhu-final27"),("20/down","gemwhu-final27"),("20/scale_window",d20+"scale_window"),("20/prefix",d20+"prefix20"),("20/odd",d20+"odd20"),("20/prefill",d20+"prefill"),("20/first20",d20+"modelcore"),("21/target","gemwhu-final21/target"),("21/target-shared","gemwhu-final21/target/shared")]
cases.extend([("17/ellipsoid-rv","gemwhu-final17/ellipsoid"),("17/head17",d20+"head17"),("24/upper",d20+"upper24"),("17/ellipsoid",d20+"ellipsoid"),("17/radius17",d20+"radius17"),("17/dict17",d20+"dict17"),("18/three",d20+"three18"),("20/packed124",d20+"packed124"),("20/down2",d20+"down2"),("20/down4",d20+"down4"),("20/oddhint6",d20+"oddhint620"),("20/pair",d20+"pair20"),
              ("20/silu",d20+"silu"),("21/target-axis","gemwhu-final21/target/axis"),
              ("21/target-value-tile","gemwhu-final21/target/value-tile"),
              ("22/mx-rv","gemwhu-final22"),("22/compact22","gemwhu-final22/tuned"),("22/four22","gemwhu-final22"),("23/timed256","gemwhu-final23/timed256")])
for title in ("lsa","lsa-heap","bge","bge-heap"):
    qa=f"27/qa-{title}-rv"
    if (here.parent/(qa+"-core.csv")).exists():cases.append((qa,"gemwhu-final27/cqa/programs"))
metrics=["load_req","load_hit","load_miss","load_replay","load_replay_for_dcache_no_mshr","miss_req_allocate","miss_req_load_allocate","miss_req_prefetch_allocate","miss_req_store_allocate","data_array_access_total"]
output=[]
for table,folder in cases:
    if table=="23/timed256":
        records=[dict(verified="1",program=r["target"],cycles=r["total_cycles"],instructions=r["total_instructions"])
                 for r in csv.DictReader((here.parent/(table+".csv")).open())]
    else:
        with (here.parent/(table+"-core.csv")).open() as f:records=list(csv.DictReader(f))
    for r in records:
        if r["verified"]!="1":continue
        program=r["program"]
        text=(base/folder/(program+".txt")).read_text(errors="replace")
        counters={}
        for owner,key,value in re.findall(r"dcache\.dcache\.(ldu_[0-9]+|missQueue|bankedDataArray): (\w+),\s+(\d+)",text):
            if key in metrics:counters[owner,key]=int(value)
        row=dict(test=table,name=program,cycles=r["cycles"],instructions=r["instructions"])
        for k in metrics:
            selected=[v for (_,key),v in counters.items() if key==k]
            if len(selected)!=(3 if k.startswith("load_") else 1):raise ValueError(table,program,k,len(selected))
            row[k]=sum(selected)
        output.append(row)
with (here/"cache-events.csv").open("w",newline="") as f:
    writer=csv.DictWriter(f,fieldnames=output[0])
    writer.writeheader()
    writer.writerows(output)


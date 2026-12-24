"""Report event counts without adding counters with overlapping definitions."""
from pathlib import Path
import csv,gzip,os,re
from read_core import records,load,local,here,assets
def events(file):
    raw=file.read_bytes()
    if file.suffix==".gz":raw=gzip.decompress(raw)
    text=re.sub(r"\x1b\[[0-9;]*[a-zA-Z]","",raw.decode(errors="ignore"))
    summary=re.search(r"Core-0 instrCnt = ([0-9,]+), cycleCnt = ([0-9,]+)",text)
    if not summary or "HIT GOOD TRAP" not in text or "Difftest enabled" not in text:return
    ins,cycles=(int(v.replace(",","")) for v in summary.groups())
    counters=dict((stage+"."+k,int(v)) for stage,k,v in re.findall(
        r"^\[PERF .*?\] .*?core\.backend\.inner\.ctrlBlock\.(dispatch|rob): ([^,\n]+),\s*(\d+)\s*$",text,re.M))
    def dispatch(key):return counters["dispatch."+key]
    def rob(key):return counters["rob."+key]
    times=dispatch("slots_fire_sampled")
    histogram=[dispatch(f"slots_fire_{i}_{i+1}") for i in range(7)]
    issued=sum(i*v for i,v in enumerate(histogram))
    if times!=sum(histogram) or issued!=dispatch("slots_fire_sum"):raise ValueError(file)
    names=("load_req","load_hit","load_miss","load_replay","load_replay_for_dcache_no_mshr",
           "miss_req_allocate","miss_req_load_allocate","miss_req_prefetch_allocate","miss_req_store_allocate",
           "data_array_access_total")
    mem={(owner,k):int(v) for owner,k,v in re.findall(
        r"dcache\.dcache\.(ldu_[0-9]+|missQueue|bankedDataArray): (\w+),\s+(\d+)",text) if k in names}
    cache={}
    for key in names:
        group=[v for (owner,k),v in mem.items() if k==key]
        if len(group)!=(3 if key.startswith("load_") else 1):raise ValueError((file,key,len(group)))
        cache[key]=sum(group)
    wait=rob("waitLoadCycle")
    return dict(instructions=ins,cycles=cycles,ipc=round(ins/cycles,6),dispatch_sampled=times,
        empty=histogram[0],empty_pct=round(histogram[0]*100/times,5),dispatched=issued,
        mean_when_active=round(issued/(times-histogram[0]),5),normal_head=rob("waitNormalCycle"),
        load_head=wait,load_head_pct=round(wait*100/times,5),store_head=rob("waitStoreCycle"),
        redirects=rob("total_flush"),**{f"dispatch_{i}":v for i,v in enumerate(histogram[1:],1)},**cache)
def collect():
    paths={p.name[:-7]:p for p in records.glob("*.txt.gz")}
    for folder in ("late","balanced","lane-order","issue"):
        for f in (local/folder).rglob("*.txt"):
            if f.stem.endswith("typical") or f.stem.startswith(("issue-","late-")):paths[f.stem]=f
    smol=assets/"gemwhu-final20/smol/block32"
    for name in ("serial","paired","first"):
        for case in ("dict17","radius17","ellipsoid","three18"):
            f=smol.parent.parent/case/(name+".txt")
            if f.exists():paths[case+"-"+name]=f
    for f in (smol/"keys32").glob("*-xs.txt"):paths[f.stem]=f
    inputs={r["name"]:r for n in ("balanced","late") for r in load(here/(n+"-samples.csv"))}
    rows=[]
    for name,file in sorted(paths.items()):
        data=events(file)
        if not data:continue
        x=inputs.get(name,{})
        rows.append(dict(program=name,position=x.get("position",""),weights=x.get("weight_bytes",""),**data))
    with (here/"core-events.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
    print(len(rows))
    for r in rows:
        if r["position"] or r["program"].endswith("-xs"):print(*(r[k] for k in (
            "program","cycles","ipc","empty_pct","load_head","normal_head","redirects")))
if __name__=="__main__":collect()

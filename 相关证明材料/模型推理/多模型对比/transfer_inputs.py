"""Collect a disjoint set of hidden vectors through the GGML execution graph."""
from pathlib import Path
from collections import defaultdict
import csv,sys,time,re,tempfile,resource,os
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"23"))
from dual_check import requests,save
base=Path(os.getenv("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))
work=base/"gemwhu-final27/transfer"
width=dict(gpt2=768,pythia=512)
def prompts():
    groups=defaultdict(list)
    with (base/"gemwhu-final23/smol/calibration.csv").open(encoding="utf8") as f:
        for p in csv.DictReader(f):
            groups[re.sub(r"\d+$","",p["name"])].append(p)
    return [(p["name"],"collect",4,p["prompt"]) for group in groups.values() for p in group[::4]]
def gather(name):
    start=time.monotonic()
    jobs=prompts()
    with tempfile.TemporaryDirectory(dir=work) as tmp:
        records=requests(work/(name+"-dual"),work/(name+".gguf"),jobs,tmp)
        calib=Path(tmp)/"calibration.bin"
        size=calib.stat().st_size
        calib.replace(work/(name+"-calibration.bin"))
    r=dict(model=name,prompts=len(jobs),generated=len(records),samples=size//(width[name]//32*34),bytes=size,
           seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(here/(name+"-inputs.csv"),[r])
    print(r,flush=True)
if __name__=="__main__":
    for name in sys.argv[1:] or ("pythia","gpt2"):gather(name)

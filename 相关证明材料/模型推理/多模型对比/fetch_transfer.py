"""Stream the unmodified GPT-2 and Pythia Q8 checkpoints into the experiment folder."""
from pathlib import Path
import os,requests,sys,time,csv
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
dest=base/"gemwhu-final27"/"transfer"
dest.mkdir(exist_ok=True)
sources={
    "gpt2":("QuantFactory/gpt2-GGUF","7eae6f079f0164bff66b86eea5159f7a368f9381","gpt2.Q8_0.gguf"),
    "pythia":("mradermacher/pythia-70m-GGUF","52d6f045404c9f93418df2a0144d20c9de34316b","pythia-70m.Q8_0.gguf")}
def fetch(name):
    repo,revision,file=sources[name]
    url=f"https://huggingface.co/{repo}/resolve/{revision}/{file}"
    path=dest/(name+".gguf")
    if path.exists():return
    start=time.perf_counter()
    partial=path.with_suffix(".part")
    at=partial.stat().st_size if partial.exists() else 0
    with requests.get(url,headers={"Range":f"bytes={at}-"} if at else {},stream=True,timeout=(25,90)) as r:
        if not r.ok:raise RuntimeError(name,r.status_code)
        mode="ab" if r.status_code==206 else "wb"
        with partial.open(mode) as f:
            for data in r.iter_content(1<<20):f.write(data)
    partial.replace(path)
    stats=dict(model=name,url=url,bytes=path.stat().st_size,seconds=round(time.perf_counter()-start,3))
    with Path(__file__).with_name(name+"-source.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=stats);w.writeheader();w.writerow(stats)
    print(name,stats["bytes"],stats["seconds"],flush=True)
if __name__=="__main__":
    for name in sys.argv[1:] or sources:fetch(name)

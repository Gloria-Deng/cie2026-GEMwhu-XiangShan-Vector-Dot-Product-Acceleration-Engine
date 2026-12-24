"""Retrieve only the OpenELM Q8 GGUF and ARC-Challenge validation split."""
from pathlib import Path
import csv,os,time,requests

root=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final27"/"openelm"
here=Path(__file__).resolve().parent
sources={
    "validation.parquet":"datasets/allenai/ai2_arc/resolve/210d026faf9955653af8916fad021475a3f00453/ARC-Challenge/validation-00000-of-00001.parquet",
    "openelm.gguf":"mradermacher/OpenELM-270M-GGUF/resolve/a7c55ba8e1c93d4b1cea941650721dd70f3735d0/OpenELM-270M.Q8_0.gguf"
}

def download(name,path):
    start=time.monotonic()
    url="https://huggingface.co/"+path
    out=root/name
    if out.exists():return
    part=out.with_suffix(".part")
    at=part.stat().st_size if part.exists() else 0
    with requests.get(url,stream=True,headers={"Range":f"bytes={at}-"} if at else {},timeout=(25,105)) as r:
        if not r.ok:raise RuntimeError(name,r.status_code)
        mode="ab" if r.status_code==206 else "wb"
        with part.open(mode) as f:
            for data in r.iter_content(1024*1024):f.write(data)
    part.replace(out)
    item=dict(file=name,source=url,bytes=out.stat().st_size,seconds=round(time.monotonic()-start,3))
    with (here/"openelm-sources.csv").open("a",newline="",encoding="utf8") as fp:
        w=csv.DictWriter(fp,item)
        if not fp.tell():w.writeheader()
        w.writerow(item)
    print(name,item["bytes"],item["seconds"],flush=True)

if __name__=="__main__":
    root.mkdir(exist_ok=True)
    for name,path in sources.items():download(name,path)

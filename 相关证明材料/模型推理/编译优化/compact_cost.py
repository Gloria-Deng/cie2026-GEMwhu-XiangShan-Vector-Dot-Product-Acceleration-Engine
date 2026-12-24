"""Measure standalone archive training with a local copy of the matching GGUF Python package."""
import csv,os,sys,time,psutil
from pathlib import Path
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
d=base/"gemwhu-final23"
here=Path(__file__).resolve().parent
folder=d/"lean"
sys.path[:0]=[str(folder/"v2" if sys.argv[1].endswith("2") else folder),str(d/"smol-demo-v2/out/source/gguf-py")]
os.environ["OPENBLAS_NUM_THREADS"]="1"
from train import export
if __name__=="__main__":
    name=sys.argv[1]
    calibration=d/"smol/calibration.bin" if name.startswith("broad") else folder/"calibration.bin"
    model=folder/(name+".gguf")
    data=Path(str(model)+".dual")
    started=time.monotonic()
    export(model,calibration,.01 if name.startswith("broad") else .2,rotated=not name.startswith("plain"))
    mem=psutil.Process().memory_info()
    row=dict(name=name,positions=calibration.stat().st_size//612,rotated=int(not name.startswith("plain")),bytes=data.stat().st_size,
       peak_kib=getattr(mem,"peak_wset",mem.rss)//1024,seconds=round(time.monotonic()-started,3))
    with (here/f"compact-{name}.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=row);w.writeheader();w.writerow(row)
    print(row)

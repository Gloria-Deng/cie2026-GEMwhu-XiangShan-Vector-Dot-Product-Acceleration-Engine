"""Assemble the local WSL demo from the same compiled image used by live_check.py."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED
here=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"本机依赖")
assets=root/"gemwhu-selection-202612"
work=root/"gemwhu-final20"
dest=here/"GEMwhu_本机六层交互.zip"
with ZipFile(dest,"w",compression=ZIP_DEFLATED) as z:
    for name in ("live.py","交互运行.md","live-check.csv","live-radius.csv","live-ellipsoid.csv"):
        z.write(here/name,name)
    for name in ("f32_dot.bin","offsets.txt","programs.csv"):
        z.write(work/"live26-ellipsoid"/name,"runtime/"+name)
    z.write(here.parents[1]/"赛题工程/licenses/NEMU-LICENSE","licenses/NEMU-LICENSE")
    z.write(root/"gemwhu-final26/sentencepiece-LICENSE","licenses/sentencepiece-LICENSE")
    z.write(work/"nemu.so","runtime/nemu.so")
    z.write(assets/"delivery-09/runtime/run_image","runtime/run_image")
    z.write(assets/"heldout-outer4/tokenizer.model","runtime/tokenizer.model")
    pkg=assets/"heldout-outer4/python/sentencepiece"
    for py in ("__init__.py","_version.py","_sentencepiece.cpython-312-x86_64-linux-gnu.so"):
        z.write(pkg/py,"runtime/python/sentencepiece/"+py)
print(dest.name,dest.stat().st_size)

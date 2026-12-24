"""Ship two sequentially executed images, one tokenizer and the existing NEMU runtime."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED
import os,csv
here=Path(__file__).resolve().parent
root=Path(os.environ.get("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))
work=root/"gemwhu-final20"
assets=root/"gemwhu-selection-202612"
name="GEMwhu_六层精确选词"
dest=here/(name+".zip")
def read(path):
    with path.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
expected=read(here/"live-ellipsoid.csv")
story=read(here.parent/"18/unseen.csv")[0]
prompt=(work/"soft-opening14/prompt.txt").read_text().strip().replace(","," ")
with (here/"live160-cases.csv").open("w",newline="",encoding="utf8") as f:
    w=csv.writer(f)
    w.writerow(["case","input","expected"])
    for key,p,r in zip(["bos","opening","long"],["1",prompt,story["prompt"]],expected,strict=True):
        if int(r["prompt"])!=len(p.split()):raise ValueError(key)
        w.writerow([key,p,r["ids"]])
with ZipFile(dest,"w",compression=ZIP_DEFLATED) as z:
    for file in ("live160.py","live160_check.py","live160-cases.csv","六层精确选词.md"):
        z.write(here/file,"README.md" if file.endswith(".md") else file)
    for tag in ("ellipsoid","four-packet"):
        for file in ("f32_dot.bin","programs.csv","offsets.txt"):
            z.write(work/("live160-"+tag)/file,"runtime/"+tag+"/"+file)
    z.write(here.parents[1]/"赛题工程/licenses/NEMU-LICENSE","licenses/NEMU-LICENSE")
    z.write(root/"gemwhu-final26/sentencepiece-LICENSE","licenses/sentencepiece-LICENSE")
    z.write(work/"nemu.so","runtime/nemu.so")
    z.write(assets/"delivery-09/runtime/run_image","runtime/run_image")
    z.write(assets/"heldout-outer4/tokenizer.model","runtime/tokenizer.model")
    for file in ("__init__.py","_version.py","_sentencepiece.cpython-312-x86_64-linux-gnu.so"):
        z.write(assets/"heldout-outer4/python/sentencepiece"/file,"runtime/python/sentencepiece/"+file)
with ZipFile(dest) as z:
    z.extractall(root/"gemwhu-final26"/"live160-check")
    print(dest.name,len(z.namelist()),dest.stat().st_size)

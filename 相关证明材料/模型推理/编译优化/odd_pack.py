"""Assemble the source-only RVV contribution with its observed results."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED
import os
here=Path(__file__).resolve().parent
root=Path(os.environ.get("GGML_SRC",str((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23/clean")))
dest=here/"GGML-RVV-Odd-Blocks.zip"
with ZipFile(dest,"w",compression=ZIP_DEFLATED) as z:
    for name in ["odd_check.sh","odd_compare.py","odd-upstream-26c4f74c.csv","rvv-odd-blocks.patch","clang-policy.patch","odd_blocks.c","odd-blocks.csv","odd-host.csv","mx-tail.csv"]:
        z.write(here/name,name)
    for name,dst in (("尾块说明.md","README.zh.md"),("rvv-tail-en.md","README.md")):
        z.writestr(dst,(here/name).read_text(encoding="utf8").replace("../22/rv-ppl-summary.csv","rv-ppl-summary.csv"))
    for name in ("odd_models.py","odd_quality.py"):
        z.write(here/name,name)
    for name in ("llama_quality.cpp","heldout.csv","encode.c","rv-ppl-summary.csv"):
        z.write(here.parent/"22"/name,name)
    for p in sorted((here.parent/"22").glob("rv-ppl-*.csv")):
        if p.name!="rv-ppl-summary.csv" and len(p.read_text().splitlines())==65:
            z.write(p,"predictions/"+p.name)
    z.write(root/"LICENSE","ggml-LICENSE")
print(dest.name,dest.stat().st_size)

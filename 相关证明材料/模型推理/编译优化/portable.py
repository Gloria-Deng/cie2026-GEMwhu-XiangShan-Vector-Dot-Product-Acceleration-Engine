"""Collect the independent RVV comparison and the individual changes."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED
import csv
src=Path(__file__).resolve().parent
with (src/"independent.csv").open() as f:
    rows=list(csv.DictReader(f))
    print(len(rows),sum(int(x["matching"]) for x in rows))
with ZipFile(src/"GGML-RVV-Q8.zip","w",compression=ZIP_DEFLATED) as output:
    for filename in ("portable.md","rvv-four.patch","clang-policy.patch","standalone.c","compare_rvv.py","independent.csv","timed256.csv","library.c","rvv-prefetch.patch","hint-graph.csv","hint-story.csv","hint-independent.csv","rvv-group.patch","group-independent.csv","group-graph.csv","group-story.csv","group_ops.csv","rvv-counts.csv","rvv-counts64.csv","timed64.csv","split_rvv.py","cmake-independent.csv","cmake-graph.csv","cmake-story.csv"):
        output.write(src/filename,"README.md" if filename=="portable.md" else filename)

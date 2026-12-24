"""Bundle the LLVM plugin and one standalone, generated test case. No weights or runtime binaries."""
from pathlib import Path
import zipfile
here=Path(__file__).resolve().parent
files=["outer.h","outer.c","OuterPass.cpp","example.ld","outer_demo.sh","outer_sample.py","timed256.csv","timed256.txt","timed1024.csv","timed1024.txt","llvm.csv"]
files+=[f"outer-{name}.csv" for name in ("input","selected","combined","unroll","hand","hoist","demo")]
files+=["outer-hoist.dis","outer-hand.dis","outer-combined.dis"]
target=here/"GEMwhu-LLVM-Outer4.zip"
with zipfile.ZipFile(target,"w",compression=zipfile.ZIP_DEFLATED) as out:
    out.write(here/"LLVM四行.md","README.md")
    for name in files:out.write(here/name,name)
print(target.name,target.stat().st_size)

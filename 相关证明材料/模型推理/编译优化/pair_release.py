"""Assemble a self-contained compiler example and the GGML adapter without model data."""
from pathlib import Path
import zipfile
here=Path(__file__).resolve().parent
files="""build48.sh reuse48.sh build_pair48.sh bench48.c project48.h project48.c pair48.c pair48.h sample48.py
OuterPass.cpp PairSelect.inc example.ld graph48.h graph48.c graph_pair48.c graph48_demo.c graph_pair48.sh
llvm48-pair.csv llvm48-vecpair.csv llvm48-widevecpair.csv llvm48-oddpair.csv
graph-pair48-demo.csv graph-pair48-layer14.csv graph-pair48-layer14odd.csv
LLVM八项.md llvm48.csv ggml48.csv""".split()
if __name__=="__main__":
    path=here/"GEMwhu-GGML-Pair48.zip"
    with zipfile.ZipFile(path,"w",compression=zipfile.ZIP_DEFLATED) as out:
        for f in files:out.write(here/f,f)
        out.write(here/"双位置编译与计算图.md","README.md")
    print(path.name,len(files)+1,path.stat().st_size)

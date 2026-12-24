from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED
here=Path(__file__).resolve().parent
dest=here/"GGML-Exact-Q8.zip"
files=["portable_build.sh","build_index.sh","portable_check.py","story.cpp","row_index.hpp","hidden.patch",
       "index-summary.csv","index-timing.csv","index-host-packed-time.csv","index-host.csv","index-rv.csv","index-rv-group.csv"]
with ZipFile(dest,"w",compression=ZIP_DEFLATED) as z:
    z.write(here/"精确选词.md","README.md")
    for name in files:z.write(here/name,name)
print(dest.name,dest.stat().st_size)

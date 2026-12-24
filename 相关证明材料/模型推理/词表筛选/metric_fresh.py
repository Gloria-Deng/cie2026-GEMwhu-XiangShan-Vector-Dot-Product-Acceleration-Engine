"""Read a new contiguous set of TinyStories validation documents after fixing all directions."""
from pathlib import Path
import csv,subprocess,struct,time
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
docs=(work.parent/"gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt").read_text().split("<|endoftext|>")
model=work.parent/"gemwhu-final22/stories15M-q8_0.gguf"
ids=range(20013,20141)
text=bytearray()
for doc in ids:
    x=docs[doc].strip().encode()
    text+=struct.pack("<II",doc,len(x))+x
path=work/"metric-fresh.bin"
data=subprocess.check_output([work/"metric-data",model,work/"original.bin",path],input=bytes(text)).decode()
rows=list(csv.reader(data.splitlines()))
if len(rows)*306*64!=path.stat().st_size:raise ValueError("activation count")
with (here/"metric-fresh.csv").open("w",newline="") as f:
    out=csv.writer(f)
    out.writerow(("split","doc","count","first","last"))
    out.writerows(("fresh",*row) for row in rows)
print("requested",len(ids),"at least 64 tokens",len(rows),"bytes",path.stat().st_size)

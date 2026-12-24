from pathlib import Path
import csv,subprocess,struct,time
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
docs=(work.parent/"gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt").read_text().split("<|endoftext|>")
model=work.parent/"gemwhu-final22/stories15M-q8_0.gguf"
records=[]
for split,start,n in [("train",5200,144),("validation",6100,40),("test",6700,80)]:
    text=bytearray()
    for doc in range(start,start+n):
        x=docs[doc].strip().encode()
        text+=struct.pack("<II",doc,len(x))+x
    path=work/f"metric-{split}.bin"
    data=subprocess.check_output([work/"metric-data",model,work/"original.bin",path],input=bytes(text)).decode()
    rows=list(csv.reader(data.splitlines()))
    if len(rows)*306*64!=path.stat().st_size:raise ValueError(split)
    records.extend([dict(split=split,doc=i,count=c,first=a,last=b) for i,c,a,b in rows])
    print(split,len(rows),path.stat().st_size,flush=True)
with (here/"metric-data.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(records[0]))
    w.writeheader()
    w.writerows(records)

"""Reserve disjoint source windows for a short pilot and long-context deployment tests."""
import csv,json,itertools,sys,os
from pathlib import Path
import numpy as np
from tokenizers import Tokenizer
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
home=base/"gemwhu-final20/smol"
def streams(tag):
    if tag=="story":
        with (base/"gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt").open(encoding="utf8") as f:
            buf=""
            for line in f:
                if "<|endoftext|>" in line:
                    part,rest=line.split("<|endoftext|>",1)
                    yield buf+part
                    buf=rest
                else:buf+=line
    else:
        with (base/"gemwhu-final27/cqa/corpus.txt").open(encoding="utf8") as f:
            for line in f:
                a=json.loads(line);yield a["title"]+" "+a["text"]
def prepare(p,count,each,story,cqa):
    tokenizer=Tokenizer.from_file(str(base/"gemwhu-final21/tokenizer.json"))
    rows=[]
    with (home/f"kv{p}.ids").open("w",newline="") as out:
        for tag,start in [("story",story),("cqa",cqa)]:
            it=itertools.islice(streams(tag),start,None)
            index=start
            for _ in range(each):
                first=index
                ids=[0]
                while len(ids)<p+count:
                    s=next(it)
                    ids+=tokenizer.encode(" ".join(s.split()),add_special_tokens=False).ids
                    ids.append(0)
                    index+=1
                ids=ids[:p+count]
                print(len(rows),*ids,file=out)
                rows.append(dict(doc=len(rows),corpus=tag,start=first,end_exclusive=index,prefix=p,count=count,
                     first_target=ids[p],separators=ids.count(0)-1))
    with (here/f"kv{p}-sources.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)
    print(p,len(rows),rows[each-1]["end_exclusive"],rows[-1]["end_exclusive"])
if __name__=="__main__":
    angles=np.outer(np.arange(4096),100000.**(-np.arange(32)/32.))
    phase=np.stack([np.cos(angles),np.sin(angles)],-1).astype("<f4")
    if phase[:256].tobytes()!=(home/"phase.bin").read_bytes():raise ValueError("different rotation")
    phase.tofile(home/"long-phase.bin")
    prepare(128,32,8,19000,2100)
    prepare(992,32,6,19200,2500)
    prepare(2016,32,4,19500,3000)

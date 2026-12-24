"""Execute a fixed Q8 query stream and compare every returned winner to the CPU computation."""
import csv,sys,os,time,struct,resource
from pathlib import Path
from linear48_rv import capture,save,layout,folder,src,base
def load(name):
    with (src/(name+".csv")).open() as f:return list(csv.DictReader(f))
def articles(sample=False):
    os.chdir(folder)
    stem="article-sample" if sample else "articles"
    tag=layout+"-"+stem
    old=load("linear48-articles-input")
    raw=(base/"gemwhu-final27/wiki/smol-test.bin").read_bytes()
    indices=[i for i,r in enumerate(old) if not sample or int(r["sample"])]
    start=time.monotonic()
    ins,starts,tail=capture(tag,indices,old,raw)
    rows=[]
    for j,(token,bits,seeds,second,third,exact) in enumerate(struct.iter_unpack("<6I",Path(tag+".out").read_bytes())):
        ref=old[indices[j]]
        if (token,bits)!=(int(ref["token"]),int(ref["bits"])):raise ValueError(indices[j],token,bits)
        rows.append(dict(position=indices[j],article=ref["article"],prefix=ref["prefix"],token=token,bits=bits,
                    seeds=seeds,second=second,third=third,exact=exact,instructions=starts[j+1]-starts[j]))
    save(src/(tag+"-positions.csv"),rows)
    item=dict(layout=layout,articles=len({r["article"] for r in rows}),positions=len(rows),instructions=ins,
           exact=sum(r["exact"] for r in rows),seconds=round(time.monotonic()-start,3),
           peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(tag+".csv"),[item])
    print(item,flush=True)
if __name__=="__main__":articles("--sample" in sys.argv)

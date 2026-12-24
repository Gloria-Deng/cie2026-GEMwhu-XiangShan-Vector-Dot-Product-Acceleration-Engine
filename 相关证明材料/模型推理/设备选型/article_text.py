"""Use articles disjoint from the reported WikiText-2 test articles for deployment calibration."""
import sys,struct,time
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"27"))
from wiki_source import dest,url,excerpt,requests,pq
def prepare():
    started=time.perf_counter()
    src=dest/"validation.parquet"
    if not src.exists():
        r=requests.get(url.replace("-test.parquet","-validation.parquet"),timeout=60)
        r.raise_for_status()
        src.write_bytes(r.content)
    data=pq.read_table(src,use_threads=False).to_pylist()
    test=pq.read_table(dest/"test.parquet",use_threads=False).to_pylist()
    test_texts={excerpt(x) for x in test}
    chosen=[(i,excerpt(row)) for i,row in enumerate(data) if len(excerpt(row))>=600]
    if any(s in test_texts for _,s in chosen):raise ValueError("same opening")
    for label,subset in (("calibrate",chosen[:16]),("confirm",chosen[16:32])):
        with (dest/(label+".bin")).open("wb") as out:
            for i,s in subset:out.write(struct.pack("<I",len(s))+s)
        print(label,[i for i,s in subset])
    print("total",len(data),"usable",len(chosen),"download",src.stat().st_size,"seconds",round(time.perf_counter()-started,3))
if __name__=="__main__":prepare()

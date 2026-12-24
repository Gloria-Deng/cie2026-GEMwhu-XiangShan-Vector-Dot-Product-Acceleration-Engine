"""Verify the unmodified Q8 model with and without the separate attention function."""
import csv,sys
from deploy22 import here,execute,save,cases

def compare(key):
    source,output=cases()[key]
    with (here/f"deploy22-{key}.csv").open() as f:
        old=next(r for r in csv.DictReader(f) if r["mode"]=="original")
    first,cache=execute("original",key,source,output)
    new,cache2=execute("attn-original",key,source,output)
    for k in ("instructions","tokens","scores","kv_bytes"):
        if str(first[k])!=old[k]:raise ValueError((key,k))
    for k in ("tokens","scores","kv_bytes","generated"):
        if first[k]!=new[k]:raise ValueError((key,k))
    if cache!=cache2:raise ValueError("Q8 history")
    with (here/f"deploy22-attn-{key}.csv").open() as f:
        eq=next(r for r in csv.DictReader(f) if r["mode"]=="attn-expanded")
    pos=next((i+1 for i,(a,b) in enumerate(zip(new["tokens"].split(),eq["tokens"].split(),strict=True)) if a!=b),0)
    new.update(before=first["instructions"],original_seconds=first["seconds"],same_original_cache=1,first_changed_by_mxfp4=pos)
    print(key,new["instructions"],new["generated"],pos,flush=True)
    return new

if __name__=="__main__":
    for key in sys.argv[1:]:save("deploy22-q8-"+key,[compare(key)])

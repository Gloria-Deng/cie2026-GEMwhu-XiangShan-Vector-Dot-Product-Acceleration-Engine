"""Validate the actual image's shared tensor, mapping arrays and all layers' valid KV entries."""
from pathlib import Path
import csv, sys, re, numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
from check_kv import work,dump
def read(path):
    with path.open() as f: return next(csv.DictReader(f))
def recover(name,compact=False):
    folder=work/name
    offsets={n:int(v) for n,v in re.findall(r".set (\w+), weight_image \+ (\d+)",(folder/"weights.S").read_text())}
    data=(folder/"weights.bin").read_bytes()
    def array(part,t,n):
        return np.frombuffer(data,t,n,offsets[part])
    index=array("token_to_row17","<u2",32000)
    count=(int(index.max())+4)//4*4
    ids=array("row_to_token17","<u2",count)
    if "ends17" in offsets:
        words=(offsets["radii17"]-offsets["ends17"])//2
        ends=array("ends17","<u2",words)
        ends=ends[:np.flatnonzero(ends==count)[0]+1]
    else:ends=[count]
    previous=0
    for end in ends:
        if "coarse17" in offsets and end<=7168:
            previous=end
            continue
        if np.any(np.diff(ids[previous:end].astype("i4"))<0):
            raise ValueError(name,"band order")
        previous=end
    if not np.array_equal(np.unique(index,return_index=True)[1],ids[:index.max()+1]):
        raise ValueError(name,"representative token")
    scale=array("embeddings","<u2" if compact else "<f4",count*9)
    scale=(scale>>2) if compact else scale.astype("<f2").view("<u2")
    scale=scale.reshape(-1,9,4,1).transpose(0,2,1,3).copy().view("u1")
    q=np.frombuffer(data,"u1",count*288,offsets["embeddings"]+count*(18 if compact else 36))
    q=q.reshape(-1,9,8,4,4).transpose(0,3,1,2,4).reshape(-1,4,9,32)
    raw=np.concatenate([scale,q],axis=-1).reshape(count,306)
    if raw[index].tobytes()!=(work.parent/"gemwhu-final17/original.bin").read_bytes():
        raise ValueError(name,"row restoration")
    return count
def check(name,original):
    full=work/(name+"-verified")
    old=work/(original+"-verified")
    tokens=(full/"generated.txt").read_text().splitlines()[1][7:]
    ref=(old/"generated.txt").read_text().splitlines()[1][7:]
    if tokens!=ref: raise ValueError(name,tokens,ref)
    data=read(full/"speculative.csv")
    reference=read(old/"speculative.csv")
    for k in ("drafted","accepted","generated"):
        if reference[k]!=data[k]: raise ValueError(k)
    meta=read(work/name/"programs.csv")
    a=dump((name,meta))
    b=dump((original,read(work/original/"programs.csv")))
    if a!=b: raise ValueError(name,"KV")
    return dict(name=name.split("-",1)[1],tokens=tokens,drafted=data["drafted"],accepted=data["accepted"],
        instructions=data["nemu_instructions"],original=reference["nemu_instructions"],ram=meta["ram_bytes"],
        original_ram=reference["ram_bytes"],stack=re.search(r"low=.* bytes=(\d+)",(full/"f32_dot.txt").read_text())[1],
        rows=recover(name),kv_bytes=sum(map(len,a)),ok_pc=meta["ok_pc"],bad_pc=meta["bad_pc"])
if __name__=="__main__":
    items=[("first","first20-hint666soft"),("serial","three18-serial"),("paired","three18-paired")]
    mode=sys.argv[1] if len(sys.argv)>1 else "dict17"
    if "--first-only" in sys.argv:items=items[:1]
    rows=[check(mode+"-"+name,ref) for name,ref in items]
    with (here/(mode+".csv")).open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)
    print(*rows,sep="\n")

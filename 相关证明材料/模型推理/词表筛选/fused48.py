"""Amortize the cost of successive upper bounds without changing the full Q8_0 score."""
import csv,os,sys,resource,struct,time
import numpy as np
from pathlib import Path
from functools import partial
from linear48_rv import capture,save,src,base,program
parent=base/"gemwhu-final17/lane-order"
source=parent/"linear48-weave4-tail64"

def name(n):return f"linear48-weave4-f{n}-tail64"

def pack(n):
    t=time.monotonic()
    folder=parent/name(n)
    folder.mkdir(exist_ok=True)
    raw=parent/"linear48"
    files=["basis.q","basis.d","logical.bin","physical.bin","parameters","q8.q","q8.d","tail64.b"]
    for file in files:
        if not (folder/file).exists():os.link(source/file,folder/file)
    def read(path,dtype,shape):
        return np.memmap(path,mode="r",dtype=dtype).reshape(shape)
    parts=[read(raw/(st+".q"),"u1",(-1,k,16)) for st,k in (("head",32),("part",16),("end",16))]
    parts.append(read(source/"tail64.q","u1",(-1,8,16)))
    layers=2+(n>=512)+(n==576)
    viewed=parts[:layers]
    with (folder/"head.q").open("wb") as out:
        for i in range(0,len(parts[0]),256):
            a=np.concatenate([z[i:i+256] for z in viewed],axis=1)
            a.reshape(-1,4,n//8,16).transpose(0,2,1,3).tofile(out)
    back=read(folder/"head.q","u1",(-1,n//8,4,16)).transpose(0,2,1,3)
    j=0
    for a in viewed:
        if not np.array_equal(back[:,:,j:j+a.shape[1]],a.reshape(-1,4,a.shape[1],16)):
            raise ValueError("repack")
        j+=a.shape[1]
    meta=[np.fromfile(raw/(key+".meta"),"<f4").reshape(-1,2,4) for key in ("head","part","end")]
    if any(not np.array_equal(meta[0][:,0],m[:,0]) for m in meta):raise ValueError("scales")
    last=meta[2].copy()
    last[:,1]=np.fromfile(source/"tail64.d","<f4").reshape(-1,4)
    (meta+[last])[layers-1].reshape(-1,2,2,4).transpose(0,2,1,3).tofile(folder/"head.meta")
    for f in ("part.q","part.meta","end.q","end.meta","tail64.q","tail64.d"):
        if f=="tail64.d" and n==512:last.tofile(folder/f)
        elif f.startswith("end") and n==384 or f.startswith("tail64") and n<576:
            if not (folder/f).exists():os.link(source/f,folder/f)
        elif not (folder/f).exists():(folder/f).touch()
    size=sum((folder/f).stat().st_size for f in ("head.q","head.meta","end.q","end.meta","tail64.q","tail64.d"))
    row=dict(prefix=n,rows=49152,screen_bytes=size,seconds=round(time.monotonic()-t,3),
             peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    print(row,flush=True)
    return row

def read(stem):
    with (src/(stem+".csv")).open() as f:return list(csv.DictReader(f))

def execute(n,scope):
    label=name(n)
    os.chdir(parent/label)
    tag=(label.replace("f384-","f384r-") if n==384 else label)+"-"+scope
    wiki=scope.startswith("article")
    group="articles" if wiki else "all"
    reference=read("linear48-weave4-tail64-"+group+"-positions")
    if wiki:
        truth=read("linear48-articles-input")
        raw=(base/"gemwhu-final27/wiki/smol-test.bin").read_bytes()
        old=read("linear48-weave4-articles-positions")
        for r,b in zip(reference,old,strict=True):
            r["tried"]=int(b["exact"])-4*int(b["seeds"])
            r["data"]=580*648+49152*136+(int(r["second"])+int(r["third"]))*72+int(r["exact"])*648+r["tried"]*36
    else:
        truth=read("late-rotate-all-per-position")
        raw=(parent/"rotated/late-rotate-all.x").read_bytes()
    if scope=="article-few":indices=[0,1,73,120,388,944,3053,3916]
    elif scope=="article-sample":indices=[i for i,r in enumerate(truth) if int(r["sample"])]
    elif scope=="few":indices=[0,739,766,1453]
    elif scope=="sample":indices=list(range(15,1536,32))
    else:indices=list(range(len(truth)))
    if n==384:verified=read("reference384-"+group+"-positions")
    start=time.monotonic()
    ins,starts,_=capture(tag,indices,truth,raw,layout=label,program=partial(program,prefix=n),defines=(f"-DPREFIX48={n}",))
    stream=struct.iter_unpack("<6I",Path(tag+".out").read_bytes())
    data=[]
    for j,(i,(token,bits,seeds,last,middle,exact)) in enumerate(zip(indices,stream,strict=True)):
        ref=reference[i]
        if (token,bits)!=(int(ref["token"]),int(ref["bits"])):raise ValueError((i,token,bits))
        if n==384 and (token,bits,seeds,middle,last,exact)!=tuple(
                int(verified[i][k]) for k in ("token","bits","seeds","middle","last","exact")):
            raise ValueError((i,verified[i]))
        payload=580*648+49152*(n//2+8)+middle*72+last*(40 if n==512 else 36)+exact*648
        data.append(dict(position=i,category=ref["article" if wiki else "category"],token=token,bits=bits,seeds=seeds,
             middle=middle,last=last,exact=exact,instructions=starts[j+1]-starts[j],previous=ref["instructions"],
             data=payload,old_data=ref["data"],old_exact=ref["exact"]))
    save(src/(tag+"-positions.csv"),data)
    previous=sum(int(d["previous"]) for d in data)
    row=dict(prefix=n,scope=scope,count=len(data),instructions=ins,previous=previous,saved=round(100*(1-ins/previous),5),
        faster=sum(d["instructions"]<int(d["previous"]) for d in data),data=sum(d["data"] for d in data),
        old_data=sum(int(d["old_data"]) for d in data),exact=sum(d["exact"] for d in data),
        peak=max(d["instructions"] for d in data),seconds=round(time.monotonic()-start,3),
        peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(tag+".csv"),[row])
    print(row,flush=True)

if __name__=="__main__":
    if sys.argv[1]=="pack":save(src/"fused48-pack.csv",[pack(n) for n in (384,512,576)])
    else:
        for scope in sys.argv[2:]:execute(int(sys.argv[1]),scope)

"""Extend the original 8-bit rotation through all 576 columns. Only the old four-row operations are used."""
import os,sys,time,struct,resource
from pathlib import Path
import numpy as np
from compat48 import compatible,home,load,save,oldlib,src,capture,prefix,run
from linear48_order import blocks,decode,norms,decode_blocks

prior=home/"weave4"
label="weave4-last"
folder=home/label
def fit():
    start=time.monotonic()
    folder.mkdir(exist_ok=True)
    for name in ("head.q","part.q","end.q","head.meta","part.meta","end.meta",
                 "logical.bin","basis.q","basis.d","q8.q","q8.d","parameters"):
        if not (folder/name).exists():os.link(prior/name,folder/name)
    with np.load(home.parent/"domains/had256.npz") as a:
        tr,code,s=(a["d"],a["q"]),a["code"],a["scale"]
    order=np.fromfile(prior/"logical.bin","<u2")
    inv=np.linalg.inv(decode(tr))
    weights=decode_blocks(np.memmap(home.parent/"smol-q8.bin","u1",mode="r"))
    count=len(s)
    residual,energy=np.empty((2,count),"f8")
    suffix=np.empty((count,64),"i1")
    clipped=0
    for j in range(0,count,1024):
        part=slice(j,j+1024)
        r=decode(tuple(x[part] for x in weights))@inv
        last=np.rint(r[:,512:]/s[part,None])
        clipped+=int((np.abs(last)>127).sum())
        suffix[part]=np.clip(last,-127,127).astype("i1")
        approximation=np.hstack([code[part],suffix[part]]).astype("f8")*s[part,None]
        residual[part]=norms(r-approximation)
        energy[part]=norms(approximation)
    data=np.memmap(home.parent/"residual-training.bin","u1",mode="r").reshape(-1,18,34)
    error=ratio=0.
    for j in range(0,len(data),256):
        raw=data[j:j+256]
        z=blocks(tr,(raw[:,:,:2].copy().view("<f2")[:,:,0].astype("f4"),raw[:,:,2:].view("i1").astype("f4"))).astype("f8")
        scale=(np.abs(z[:,:512]).max(axis=1).astype("f4")/np.float32(127)).astype("f8")
        scale[scale==0]=1
        q=np.clip(np.rint(z/scale[:,None]),-127,127)
        error+=norms(z-q*scale[:,None]).sum()
        ratio+=norms(z).sum()
    beta=float(np.sqrt(error*residual.mean()/(ratio*energy.mean())))
    radius=np.nextafter(np.sqrt(residual+beta*energy).astype("f4"),np.float32(np.inf))
    suffix[order].reshape(-1,4,2,8,4).transpose(0,2,3,1,4).tofile(folder/"tail64.q")
    radius[order].tofile(folder/"tail64.d")
    (folder/"tail64.b").write_bytes(struct.pack("<d",beta))
    r=dict(arch=label,rows=count,queries=len(data),clipped=clipped,beta=beta,extra=suffix.nbytes+radius.nbytes+8,
        seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    save(src/"tail8-fit.csv",[r])
    print(r,flush=True)
def program(_):return compatible("compat-wide-tail64")
def compare(what):
    os.chdir(folder)
    tag="late-"+label+"-"+what
    indices={"few":[0,739,766,1453],"sample":list(range(15,1536,32)),
             "all":list(range(1536)),"typical":[1453],"heavy":[739],"peak":[766]}[what]
    reference=load("late-weave4-all-per-position")
    prior=[r for r in load("rotate-positions") if r["order"]=="retrained"]
    x=(home/"rotated/late-rotate-all.x").read_bytes()
    start=time.monotonic()
    total,starts,_=capture(tag,indices,reference,x,layout="weave4-tail64",program=program,library=oldlib,center=False)
    s={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    result=[]
    values=struct.iter_unpack("<6I",Path(tag+".out").read_bytes())
    for j,(i,v) in enumerate(zip(indices,values,strict=True)):
        row=prior[i]
        if v[:2]!=(int(reference[i]["token"]),int(reference[i]["bits"])) or v[2:5]!=tuple(int(row[k]) for k in ("seeds","second","third")):
            raise ValueError((i,v,row))
        previous=int(row["exact"])
        tried=previous-4*v[2]
        data=int(row["data"])
        result.append(dict(position=i,category=row["category"],token=v[0],bits=v[1],attempt=tried,exact=v[5],old_exact=previous,
               instructions=starts[j+1]-starts[j],previous=int(reference[i]["instructions"]),data=data+tried*68+(v[5]-previous)*648,old_data=data))
    save(src/(tag+"-positions.csv"),result)
    def count(k):return sum(r[k] for r in result)
    summary=dict(name=tag,example=tag,positions=len(indices),first=indices[0],instructions=total,prior=count("previous"),
          data=count("data"),old_data=count("old_data"),exact=count("exact"),old_exact=count("old_exact"),
          faster=sum(r["instructions"]<r["previous"] for r in result),bytes=Path(tag+".bin").stat().st_size,ok_pc=s["done17"],
          seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(tag+".csv"),[summary])
    print(summary,flush=True)
if __name__=="__main__":
    for task in sys.argv[1:]:
        if task=="fit":fit()
        else:compare(task)

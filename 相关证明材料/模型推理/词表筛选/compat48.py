"""Execute the four-bit full-coordinate bounds on the earlier 4x4 INT8 XiangShan core."""
from pathlib import Path
import numpy as np
import os,sys,time,resource,csv,re,struct
from balanced_kernel import block,exact
from late_kernel import walk
from weave17 import screen
from linear48_rv import capture,save,base,src,prefix,run
home=base/"gemwhu-final17/lane-order"
reference=home/"linear48-weave4-tail64"
oldlib=base/"gemwhu-final20/nemu.so"
def load(stem):
    with (src/(stem+".csv")).open() as f:return list(csv.DictReader(f))
def layout(mode):
    return "compat-"+mode+"-tail64"
def prepare(mode):
    before=time.monotonic()
    folder=home/layout(mode)
    folder.mkdir(exist_ok=True)
    for name in ("logical.bin","basis.q","basis.d","q8.q","q8.d","parameters","tail64.b","tail64.d"):
        if not (folder/name).exists():os.link(reference/name,folder/name)
    for stem in ("head","part","end","tail64"):
        name=stem+".q"
        cols=4 if stem=="head" else 1
        expand=mode=="wide" or (stem=="head" and mode=="head")
        srcq=np.memmap(reference/name,"u1",mode="r").reshape(-1,cols,16)
        with (folder/name).open("wb") as out:
            for i in range(0,len(srcq),2048):
                codes=srcq[i:i+2048]^np.uint8(0x88)
                if expand:
                    np.stack([codes<<4,codes&240],axis=1).tofile(out)
                else:codes.tofile(out)
        if stem!="tail64":
            width=8 if stem=="head" else 4
            coeff=np.fromfile(reference/(stem+".meta"),"<f4").reshape(-1,2,width)
            coeff[:,0]*=np.float32(1/16)
            coeff.tofile(folder/(stem+".meta"))
    sz=sum((folder/(part+".q")).stat().st_size for part in ("head","part","end","tail64"))
    return dict(mode=mode,codes=sz,seconds=round(time.monotonic()-before,4),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)

def packed_screen():
    original=screen("linear48-weave4")
    start=original.index("ori zero,a0,")
    end=original.index("vsetivli zero,8,e32",start)
    body=[]
    for pair in range(32):
        if not pair%2:body+=["ori zero,a0,385","ori zero,a0,449"]
        body+=["vl4re8.v v0,(a0)","addi a0,a0,64"]
        for j in range(4):
            body.extend([f"vsll.vi v{4+j},v{j},4",f"vand.vi v{j},v{j},-16"])
        for half in (0,1):
            fn=25 if not pair and not half else 17+2*((2*pair+half)%4)
            for j in range(4):
                body.append(f".insn r 0x0b,2,{fn},x{8+j},x{4-4*half+j},x{12+pair//2}")
    return original[:start]+"\n".join(body)+"\n"+original[end:]

class Compatible:
    width=0
    def __init__(self,mode):self.bits=8 if mode=="wide" else 4
    def init(self):return ()
    def adjust(self,*args):return ()
    def stripe(self,op,x,first,ptr,b,hint):
        if self.bits==8:
            if hint:op(f"ori zero,{ptr},{hint+1}",f"ori zero,{ptr},{hint+65}")
            if x>=12:
                op(f"vl8re8.v v0,({ptr})",f"addi {ptr},{ptr},128")
                block(op,x,False)
            else:
                for half in range(2):
                    op(f"vl4re8.v v0,({ptr})",f"addi {ptr},{ptr},64")
                    for k in range(4):op(f".insn r 0x0b,2,{17+2*k},x8,x{k},x{x+half}")
            return
        if hint:op(f"ori zero,{ptr},{hint//2+1}")
        op(f"vl4re8.v v0,({ptr})",f"addi {ptr},{ptr},64")
        for j in range(4):
            f=17+4*(j%2)
            op(f"vsll.vi v10,v{j},4",f"vand.vi v{j},v{j},-16",
               f".insn r 0x0b,2,{f},x8,x10,x{x+j//2}",f".insn r 0x0b,2,{f+2},x8,x{j},x{x+j//2}")

def compatible(name):
    mode=name.split("-")[1]
    prefix=packed_screen() if mode=="packed" else screen("weave4")
    rest=walk(True,axis=Compatible(mode),refine=True)
    if mode=="wide":rest=rest.replace("slli t0,t2,7\nadd s3,s8,t0","slli t0,t2,8\nadd s3,s8,t0")
    code=exact("full17","dense",0)+exact("axes17","basis",0)+prefix+rest
    if any(int(k)>25 for k in re.findall(r"\.insn r 0x0b,2,(\d+)",code)):raise ValueError("unexpected extension")
    return code

def compare(mode,what):
    name=layout(mode)
    os.chdir(home/name)
    tag="compat-"+mode+"-"+what
    indices={"few":[0,739,766,1453],"sample":list(range(15,1536,32)),
             "all":list(range(1536)),"typical":[1453],"heavy":[739],"peak":[766]}[what]
    ref=load("linear48-weave4-tail64-all-positions")
    weave=load("late-weave4-all-per-position")
    dense=load("balanced-dense-general-all-per-position")
    text=(home/"rotated/late-rotate-all.x").read_bytes()
    start=time.monotonic()
    total,starts,_=capture(tag,indices,ref,text,layout=name,program=compatible,library=oldlib)
    s={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    result=[]
    values=struct.iter_unpack("<6I",Path(tag+".out").read_bytes())
    for j,(i,v) in enumerate(zip(indices,values,strict=True)):
        row=ref[i]
        expected=tuple(int(row[z]) for z in ("token","bits","seeds","second","third","exact"))
        if v!=expected:raise ValueError((tag,i,v,expected))
        inc=49152*128 if mode!="packed" else 0
        if mode=="wide":inc+=64*(v[3]+v[4])+32*int(row["tried"])
        result.append(dict(position=i,token=v[0],bits=v[1],exact=v[5],mode=mode,instructions=starts[j+1]-starts[j],
                 packed_hw=int(row["instructions"]),prior=int(weave[i]["instructions"]),
                 dense=int(dense[i]["instructions"]),data=int(row["data"])+inc,old_data=int(row["old_data"])))
    save(src/(tag+"-positions.csv"),result)
    def count(k):return sum(r[k] for r in result)
    summary=dict(name=tag,example=tag,positions=len(indices),first=indices[0],instructions=total,packed_hw=count("packed_hw"),
           prior=count("prior"),dense=count("dense"),data=count("data"),old_data=count("old_data"),bytes=Path(tag+".bin").stat().st_size,
           ok_pc=s["done17"],seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(tag+".csv"),[summary])
    print(summary,flush=True)
    return summary
if __name__=="__main__":
    mode,*tasks=sys.argv[1:]
    for task in tasks:
        if task=="pack":print(prepare(mode),flush=True)
        else:compare(mode,task)

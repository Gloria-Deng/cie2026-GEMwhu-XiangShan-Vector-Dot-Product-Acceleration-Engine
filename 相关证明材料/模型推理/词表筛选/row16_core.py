"""Run the independent score/bound/store section on the original core, starting with real integer sums."""
import csv,os,re,sys,subprocess as sp
from pathlib import Path
import numpy as np
from issue_bench import run,apps,runtime,base,out,prefix,src
from row16 import screen,e8
from weave17 import screen as old
from article_comparison import read,save

model=out/"lane-order/linear48-weave4-f384-tail64"
folder=out/"lane-order/row16"
folder.mkdir(exist_ok=True)
os.chdir(folder)
modes=("old","scalar","segment")
more=("slide","compact","gather")
size=4096
pos=739

def prepare():
    raw=np.fromfile(model.parent/"rotated/late-rotate-all.x","u1",count=612,offset=612*pos).reshape(18,34)
    x=raw[:,2:].view("i1").astype("i4")
    s=raw[:,:2].copy().view("<f2").astype("f4").ravel()
    q=np.fromfile(model/"basis.q","i1").reshape(-1,18,8,4,4).transpose(0,3,1,2,4).reshape(-1,18,32)
    d=np.fromfile(model/"basis.d","<f4").reshape(-1,18,4).transpose(0,2,1).reshape(-1,18)
    z=np.add.accumulate(((q*x).sum(2).astype("f4")*(s*d)),axis=1)[:,-1]
    meta=read("route17-all-features")[pos]
    params=np.array([float(meta[k]) for k in ("scale","r384","guard")],"<f4")
    if params[0]!=np.float32(np.max(abs(z[:512]))/127):raise ValueError(pos)
    a=np.rint(z[:384].astype("f8")/params[0]).astype("i4")
    b=np.fromfile(model/"head.q","u1",count=size*192).reshape(-1,48,4,4,4)
    w=np.stack([b&15,b>>4],axis=4).transpose(0,2,3,1,4,5).reshape(size,384).astype("i4")-8
    dot=w@a
    coeff=np.fromfile(model/"head.meta","<f4",count=size*2).reshape(-1,2,8)
    score=dot.astype("f4")*(coeff[:,0].ravel()*params[0])
    upper=(score+coeff[:,1].ravel()*params[1]+params[2]).reshape(-1,4).max(1)
    lanes=score.reshape(-1,4)
    with open("expected","wb") as f:
        for array in (dot,upper,lanes.max(0),lanes.argmax(0).astype("<u4")):array.tofile(f)
    dot.tofile("sums")
    params.tofile("factors")
    coeff.tofile("metadata")
    a.astype("i1").tofile("input")
    print(pos,size,dot.min(),dot.max(),lanes.argmax(0),flush=True)

def assembly(mode):
    if mode!="old":return screen(mode,size//4,only_sums=True)
    prior=old(model.name,size//4,prefix=384)
    a=prior.index("1:\n")+3
    b=prior.index("vsetivli zero,8,e32,m2",a)
    return prior[:a]+e8+"\nvl4re32.v v8,(a0)\naddi a0,a0,64\n"+prior[b:]

def build(mode):
    asm=assembly(mode)+'\n.section .weights,"a",@progbits\n'
    for k,name in (("codes","sums"),("compact","input"),("meta","metadata"),("factors","factors"),("expected","expected")):
        asm+=f'.balign 64\n.global {k}\n{k}: .incbin "{name}"\n'
    Path(mode+".S").write_text(asm)
    for core in (False,True):
        tag=mode+("-xs" if core else "")
        run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
            "-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",f"-DROWS={size}",*(["-DXS17"] if core else []),
            src/"issue_screen.c",mode+".S","-o",tag+".elf")
        run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
        sym={k:"0x"+a for a,t,k in (l.split() for l in run(prefix+"nm",tag+".elf").splitlines() if len(l.split())==3)}
        if core:continue
        truth=Path("expected").read_bytes()
        os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
        r=run(runtime/"run_image",out.parent/"gemwhu-final20/nemu.so",tag+".bin",sym["done17"],sym["bad17"],"0",
              "10000000",sym["result"],str(len(truth)),tag+".out")
        got=Path(tag+".out").read_bytes()
        if got!=truth:
            j=next(i for i,(v,w) in enumerate(zip(got,truth)) if v!=w)//4
            raise ValueError(mode,j,got[4*j:4*j+4].hex(),truth[4*j:4*j+4].hex())
        row=dict(mode=mode,position=pos,rows=size,matched=len(truth),instructions=int(re.search(r"instructions=(\d+)",r)[1]))
    print(row,flush=True)
    return dict(**row,ok_pc=sym["done17"])

def sim(mode):
    tag=mode+"-xs"
    with Path(tag+".txt").open("w") as f:
        sp.run(["/usr/bin/time","-f","%e %M","-o",tag+".usage","stdbuf","-oL","-eL",base/"emu",
                "--ram-size=128MB","--diff="+str(base/"nemu.so"),"-i",folder/(tag+".bin")],stdout=f,stderr=sp.STDOUT,check=True)
    return collect(mode)

def collect(mode):
    tag=mode+"-xs"
    text=Path(tag+".txt").read_text(errors="replace")
    row=next(r for r in read("row16-stage-more" if mode in more else "row16-stage") if r["mode"]==mode)
    if "Difftest enabled" not in text or int(re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-f]+)",text)[1],16)!=int(row["ok_pc"],16):
        raise ValueError(mode)
    part=int(re.search(r"I17=([a-f0-9]{8})",text)[1],16)
    inst,total=re.search(r"Core-0 .*instrCnt\s*=\s*([\d,]+).*cycleCnt\s*=\s*([\d,]+)",text).groups()
    sec,kib=Path(tag+".usage").read_text().split()
    short="\n".join(line.strip() for line in text.splitlines() if any(s in line for s in ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt","I17=")))
    (src/("row16-stage-"+tag+".txt")).write_text(short+"\n"+sec+" "+kib+"\n")
    print(mode,part,total,sec,kib,flush=True)
    return dict(**row,stage_cycles=part,total_instructions=inst.replace(",",""),total_cycles=total.replace(",",""),
                seconds=sec,peak_kib=kib)

if __name__=="__main__":
    if sys.argv[1]=="build":
        prepare()
        save("row16-stage",[build(m) for m in modes])
    elif sys.argv[1]=="build-more":
        prepare()
        save("row16-stage-more",[build(m) for m in more])
    elif sys.argv[1]=="more":save("row16-stage-more-core",[collect(m) for m in more])
    elif sys.argv[1]=="collect":save("row16-stage-core",[collect(m) for m in modes])
    else:
        for m in sys.argv[1:]:sim(m)

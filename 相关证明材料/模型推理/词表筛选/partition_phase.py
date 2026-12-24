"""Run the separated high-plane projection and check every group with the unsplit Q8 matrix."""
import os, sys, re, struct, subprocess as sp
from pathlib import Path
import numpy as np
from partition_core import src,base,save,positions,read,n
folder=base/"partition-phase"
tags="empty setup high_store max_pivot exact_pivot scan supplement choose embedding".split()
folder.mkdir(exist_ok=True)

def plain_input(pos):
    i=next(i for i,r in enumerate(n.rows) if r["case"]==("bos16" if pos==1 else "story65") and int(r["context"])==pos)
    a=np.fromfile(base/"inputs.bin","u1",count=306,offset=i*306).reshape(9,34)
    a.tofile("input")
    return n.rows[i],a

def oracle(pos):
    row,a=plain_input(pos)
    x=a[:,2:].view("i1").astype("i4")
    d=a[:,:2].copy().view("<f2").astype("f4").ravel()
    p=np.maximum(x,0).sum(1)
    neg=np.minimum(x,0).sum(1)
    corr=np.where(d<0,-((-15*neg+15)//16),(15*p+15)//16).astype("i4")
    w=np.memmap(base/"original.bin",mode="r",dtype="u1",shape=(32000,9,34))
    bound=np.empty(32000,"<f4")
    full=np.empty_like(bound)
    for i in range(0,32000,512):
        block=w[i:i+512]
        q=block[:,:,2:].view("i1").astype("i4")
        s=block[:,:,:2].copy().view("<f2").reshape(-1,9).astype("f4")
        hi=((q>>4)*x).sum(2,dtype="i4")+corr
        dot=(q*x).sum(2,dtype="i4")
        scale=s*d
        bound[i:i+512]=np.add.accumulate(hi.astype("f4")*(16*scale),axis=1)[:,-1]
        full[i:i+512]=np.add.accumulate(dot.astype("f4")*scale,axis=1)[:,-1]
    maximum=bound.reshape(-1,4).max(1)
    pivot=int(maximum.argmax())
    threshold=full[4*pivot:4*pivot+4].max()
    rest=np.flatnonzero(maximum>=threshold)
    ids=np.r_[pivot,rest[rest!=pivot]].astype("<u4")
    exact=full.reshape(-1,4)[ids].ravel()
    winner=int(full.argmax())
    bits=int(full[winner].view("u4"))
    token=w[winner]
    embedding=token[:,2:].view("i1").astype("f4")*token[:,:2].copy().view("<f2").astype("f4")
    embedding.tofile("embed")
    if (np.any(bound<full) or (winner,bits,len(ids))!=(int(row["full_id"]),int(row["full_bits"]),int(row["rows"])//4)
        or sorted(ids.tolist())!=list(map(int,row["groups"].split()))):
        raise ValueError((pos,winner,bits,ids))
    return winner,bits,pivot,ids,exact,bound,maximum,embedding

def build(pos):
    directory=folder/str(pos)
    directory.mkdir(exist_ok=True)
    os.chdir(directory)
    winner,bits,pivot,ids,exact,bound,maximum,embedding=oracle(pos)
    asm='.section .weights,"a",@progbits\n'
    for field,file in [("weights",base/"wide.weights"),("scales17",base/"scales.bin"),("input17","input"),("embedding17","embed")]:
        asm+=f'.balign 64\n.global {field}\n{field}: .incbin "{file}"\n'
    Path("data.S").write_text(asm)
    for xs in (False,True):
        tag="cycle" if xs else "ref"
        n.run(n.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany",
              "-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off",
              "-Wl,--no-relax","-T",n.apps/"q8_gemv/transformer_layer/link.ld",
              "-I",n.apps/"q4_gemv","-I",n.apps/"q8_gemv","-DMETHOD=10",
              "-DEXPECT_ID="+str(winner),"-DEXPECT_SCORE="+str(bits),"-DEXPECT_GROUPS="+str(len(ids)),
              *(["-DXS17"] if xs else []),src/"partition_phase.c","data.S","-o",tag+".elf")
        n.run(n.prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
        sym={v:"0x"+k for k,t,v in (l.split() for l in n.run(n.prefix+"nm",tag+".elf").splitlines() if len(l.split())==3)}
        if xs:continue
        length=320000+16+1152
        os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
        msg=n.run(n.runtime/"run_image",n.runtime/"riscv64-nemu.so","ref.bin",sym["done17"],sym["bad17"],
                  "0","20000000",sym["phases"],str(length),"state")
        actual=Path("state").read_bytes()
        checks=[(0,bound),(128000,maximum),(160000,ids),(192000,exact),(320000,np.array([winner,bits,len(ids),pivot],"<u4")),(320016,embedding)]
        for offset,ref in checks:
            data=actual[offset:offset+ref.nbytes]
            if data!=ref.tobytes():
                got=np.frombuffer(data,ref.dtype)
                i=np.flatnonzero(got.view("u4")!=ref.ravel().view("u4"))[0]
                raise ValueError((pos,offset,i,got[i],ref.ravel()[i]))
        instr=int(re.search(r"instructions=(\d+)",msg)[1])
        stack=int(re.search(r"low=.* bytes=(\d+)",msg)[1])
    result=dict(position=pos,token=winner,bits=bits,pivot=pivot,groups=len(ids),first=int(ids[0]),
                checked_bytes=sum(x.nbytes for _,x in checks),ref_instructions=instr,stack=stack,done=hex(int(sym["done17"],16)))
    print(result,flush=True)
    return result

def collect(row):
    pos=int(row["position"])
    root=folder/str(pos)
    log=(root/"core.txt").read_text(errors="replace")
    if "Difftest enabled" not in log or int(re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-f]+)",log)[1],16)!=int(row["done"],16):raise ValueError(pos)
    raw=re.search(r"P17=([0-9a-f]{8}(?: [0-9a-f]{8}){8})",log)[1]
    values=[int(t,16) for t in raw.split()]
    inst,total=[int(s.replace(",","")) for s in re.search(r"Core-0 .*instrCnt\s*=\s*([\d,]+).*cycleCnt\s*=\s*([\d,]+)",log).groups()]
    sec,kib=(root/"core.usage").read_text().split()
    brief="\n".join(s.strip() for s in log.splitlines() if any(t in s for t in ("Difftest enabled","HIT GOOD TRAP","P17=","Core-0 instrCnt")))
    (src/f"partition-phase-{pos}-xs.txt").write_text(brief+f"\n{sec} {kib}\n")
    return dict(row,**dict(zip(tags,values)),projection=sum(values[1:8]),instructions=inst,cycles=total,seconds=sec,peak_kib=kib)

def simulate(pos):
    core=Path(os.environ["GEMWHU_ARCHIVE"])/"codex-gemwhu-07/kunshan-portable"
    os.chdir(folder/str(pos))
    with open("core.txt","w") as f:
        sp.run(["/usr/bin/time","-f","%e %M","-o","core.usage","stdbuf","-oL","-eL",
                core/"emu","--ram-size=128MB","--diff="+str(core/"nemu.so"),"-i",folder/str(pos)/"cycle.bin"],
               stdout=f,stderr=sp.STDOUT,check=True)
    print(collect(next(r for r in read("partition-phase") if int(r["position"])==pos)),flush=True)

if __name__=="__main__":
    if sys.argv[1]=="build":save(src/"partition-phase.csv",[build(p) for p in positions])
    elif sys.argv[1]=="collect":save(src/"partition-phase-core.csv",[collect(r) for r in read("partition-phase")])
    else:simulate(int(sys.argv[1]))

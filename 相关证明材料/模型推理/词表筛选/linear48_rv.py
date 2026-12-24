"""Use every original activation and top score from the independent three-stage comparison."""
import os,time,sys,csv,resource,re,struct,subprocess as sp
from pathlib import Path
from balanced_rv import runner,src,run,prefix,apps
from linear48 import program

base=(Path(__file__).resolve().parents[2]/"本机依赖")
layout=os.getenv("LINEAR_LAYOUT","linear48")
folder=base/"gemwhu-final17/lane-order"/layout
library=base/"gemwhu-final24/four-eight/NEMU/build/riscv64-nemu-interpreter-so"
def save(path,rows):
    with path.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
def capture(tag,indices,old,x,*,layout=layout,program=program,library=library,center=True,defines=()):
    Path(tag+".x").write_bytes(b"".join(x[i*612:i*612+612] for i in indices))
    Path(tag+".ref").write_bytes(b"".join(struct.pack("<6I",int(old[i]["token"]),int(old[i]["bits"]),0,0,0,0) for i in indices))
    data={"parameters":"parameters","input17":tag+".x","expected17":tag+".ref","logical17":"logical.bin"}
    for part in ("q8","basis"):
        for suffix in ("q","d"):data[part+suffix]=part+"."+suffix
    for part in ("head","part","end"):data.update({part+"q":part+".q",part+"m":part+".meta"})
    refine=layout.endswith("-tail64")
    if refine:data.update(tail64q="tail64.q",tail64d="tail64.d",tail64b="tail64.b")
    asm=program(layout)+'\n.section .weights,"a",@progbits\n'
    for k,v in data.items():asm+=f'.global {k}\n.balign 64\n{k}: .incbin "{v}"\n'
    Path(tag+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-fno-math-errno","-Wl,--no-relax",*(["-DCENTER48"] if center else []),"-DREORDER17",*defines,
        *(["-DTAIL64"] if refine else []),"-DSELECTED_SCORE17","-T",apps/"q8_gemv/transformer_layer/link.ld",f"-DCOUNT={len(indices)}",src/"late.c",tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    s={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=s["_compact_stack_top"]
    os.environ["BALANCE_PC"]=s.get("begin_query17","0")
    print("simulate",tag,len(indices),flush=True)
    report=run(runner,library,tag+".bin",s["done17"],s["bad17"],"0",str(14000000*len(indices)),s["result17"],str(24*len(indices)),tag+".out")
    ins=int(re.search(r"instructions=(\d+)",report)[1])
    starts=list(map(int,re.findall(r"QUERY (\d+)",report)))+[ins]
    if len(indices)==1:starts=[0,ins]
    else:starts[0]=0
    return ins,starts,refine
def replay(name,indices):
    os.chdir(folder)
    tag=layout+"-"+name
    t=time.monotonic()
    with (src/"late-rotate-all-per-position.csv").open() as f:old=list(csv.DictReader(f))
    with (src/"rotate-positions.csv").open() as f:ref=[r for r in csv.DictReader(f) if r["order"]=="retrained"]
    x=(folder.parent/"rotated/late-rotate-all.x").read_bytes()
    ins,starts,refine=capture(tag,indices,old,x)
    if refine:
        with (src/"linear48-all-positions.csv").open() as f:prior=list(csv.DictReader(f))
    data=[]
    for j,(token,bits,seeds,second,third,exact) in enumerate(struct.iter_unpack("<6I",Path(tag+".out").read_bytes())):
        i=indices[j]
        if (token,bits)!=(int(old[i]["token"]),int(old[i]["bits"])):raise ValueError(i,token)
        payload=580*648+49152*136+(second+third)*72+exact*648
        if refine:
            expected=prior[i]
            if (seeds,second,third)!=tuple(int(expected[k]) for k in ("seeds","second","third")):raise ValueError(("prefix",i))
            tried=int(expected["exact"])-4*seeds
            payload+=tried*36
        data.append(dict(position=i,category=ref[i]["category"],token=token,bits=bits,seeds=seeds,
             second=second,third=third,exact=exact,instructions=starts[j+1]-starts[j],previous=old[i]["instructions"],
             data=payload,old_data=ref[i]["data"]))
        if refine:data[-1].update(tried=tried,previous_exact=int(expected["exact"]))
    save(src/(tag+"-positions.csv"),data)
    r=dict(program=tag,count=len(indices),instructions=ins,old=sum(int(v["previous"]) for v in data),
        data=sum(v["data"] for v in data),old_data=sum(int(v["old_data"]) for v in data),
        faster=sum(v["instructions"]<int(v["previous"]) for v in data),
        seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(tag+".csv"),[r])
    print(r,flush=True)
if __name__=="__main__":
    for part in sys.argv[1:]:
        replay(part,range(1536) if part=="all" else range(15,1536,32) if part=="sample" else [0,739,766,1453])

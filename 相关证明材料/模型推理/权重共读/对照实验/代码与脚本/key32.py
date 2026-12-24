"""Compare 192 full key rows for four positions of SmolLM2 with the same target addresses."""
from pathlib import Path
import csv,sys,os,re,subprocess as sp,time,resource
from partition import folder,here,legacy,runner,prefix,cut,blocks_per_layer
from eight import save
base=next(p for parent in Path(__file__).resolve().parents[3:5] for p in parent.glob("本机依赖/共用工具/codex-gemwhu-07/kunshan-portable"))
d=folder/"keys32"
d.mkdir(exist_ok=True)
os.chdir(d)
def run(*cmd):return sp.check_output(list(map(str,cmd)))
def arrange(batch,raw):
    x=bytearray();f=bytearray();gold=bytearray()
    records=[raw[i*1452:(i+1)*1452] for i in range(4)]
    for p in range(0,4,batch):
        group=records[p:p+batch]
        if batch==1:x+=records[p][:612]+bytes(28)
        for b in range(18):
            if batch>1:
                size=16 if batch==4 else 32
                for a in range(0,32,size):
                    start=34*b+2+a
                    for r in group:x+=r[start:start+size]
            for r in group:f+=r[612+4*b:616+4*b]
        for r in group:gold+=r[684:]
    return x,f,gold
def build(mode,batch,core,name):
    t=time.monotonic()
    flat=mode.startswith("flat")
    mode=mode.removeprefix("flat")
    tl=mode.replace("split32","sixteen")
    files=[]
    if mode=="pair48":
        from pair48 import kernel
        tl="direct32"
        asm=kernel(18,batch)
    elif mode=="dot48":
        from dot48 import kernel
        tl="direct32"
        asm=kernel(18,batch)
    elif mode.startswith("twins") or mode=="row32":
        from tile32 import kernel
        tl="tile32" if mode=="row32" else "direct32"
        asm=kernel(18,direct=tl=="direct32",order="row" if mode=="row32" else mode[5:])
    elif mode.startswith("pipe"):
        from overlap_many import kernel
        rows=int(mode[-2:])
        tl="sixteen" if rows==16 else "tile32"
        asm=kernel(18,batch,8,rows)
    elif mode.startswith(("flow","scales","long")):
        from overlap import kernel
        rows=int(mode[-2:])
        tl="sixteen" if rows==16 else "tile32"
        asm=kernel(18,batch,8,rows,mode[:-2])
    elif mode=="four":
        from legacy import unpack
        asm=unpack(18,8,True,True)
    elif mode=="eight":
        from eight import kernel
        asm=kernel(18,batch,8,merge=True)
    elif mode=="sixteen":
        from sixteen import kernel
        asm=kernel(18,batch,8,merge=True)
    else:
        from tile32 import kernel
        asm=kernel(18,batch,8,split=mode=="split32",reuse=mode!="narrow32",direct=mode=="direct32")
        if mode=="narrow32":tl="tile32"
    ref=name+"-ref"
    run("gcc","-O3","-ffp-contract=off","-fno-math-errno","-DHOST",here/"key32.c","-lm","-o",ref)
    raw=run(d/ref)
    if len(raw)!=5808:raise ValueError(len(raw))
    x,f,gold=arrange(batch,raw)
    if mode=="pair48":
        from pair48 import arrange as interleave
        x=interleave(batch,raw)
    if flat:
        from overlap import aligned
        asm=aligned(asm,18)
        x=b"".join(b"".join(x[640*p+34*b+2:640*p+34*b+34] for b in range(18)).ljust(640,b"\0") for p in range(4))
    payload={"ins":x.ljust(4*640,b"\0"),"factors":f,"expected":gold}
    for k,part,size in (("packed","signed",16),("scales","paired",2)):
        file=(tl+"-" if mode!="four" else "")+part+".bin"
        payload[k]=cut(folder/file,(14*blocks_per_layer+576*18)*size,192*18*size)
    if mode in ("dot48","pair48"):
        from dot48 import adjacent
        payload["packed"]=adjacent(payload["packed"])
    if mode.startswith("twins"):
        from pair_columns import rearrange
        payload["packed"]=rearrange(payload["packed"])
    asm+="\n.section .weights,\"a\",@progbits\n"
    for label,content in payload.items():
        target=name+"-"+label
        Path(target).write_bytes(content)
        asm+=f'.balign 64\n.global {label}\n{label}: .incbin "{target}"\n'
    Path(name+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib","-Wl,--no-relax",
        "-fno-tree-vectorize","-T",here/"key32.ld",f"-DBATCH={batch}",*(["-DCORE"] if core else []),
        here/"key32.c",name+".S","-o",name+".elf")
    run(prefix+"objcopy","-O","binary",name+".elf",name+".bin")
    syms={k:int(a,16) for a,t,k in (line.split() for line in run(prefix+"nm",name+".elf").decode().splitlines() if len(line.split())==3)}
    return syms,t
def test(mode,batch,core):
    tag=mode+"-b"+str(batch)+("-xs" if core else "")
    rec=Path(tag+".txt")
    syms,t=build(mode,batch,core,tag)
    info=dict(mode=mode,positions=4,batch=batch,outputs=768,weight_bytes=62208*4//batch,packed=hex(syms["packed"]))
    if not core:
        os.environ["VDOT_IMAGE_STACK_TOP"]=hex(syms["_compact_stack_top"])
        os.environ["BALANCE_PC"]="0"
        sim=legacy
        if mode=="dot48":from dot48 import lib as sim
        if mode=="pair48":from pair48 import lib as sim
        res=run(runner,sim,tag+".bin",hex(syms["done17"]),hex(syms["bad17"]),"0","3000000").decode()
        return dict(**info,instructions=int(re.search(r"instructions=(\d+)",res)[1]),
                    seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    if not rec.exists() or "HIT GOOD TRAP" not in rec.read_text(errors="replace"):
        print("simulate",tag,flush=True)
        with rec.open("w") as f:
            sp.run(["/usr/bin/time","-f","%e %M","-o",tag+".usage","stdbuf","-oL","-eL",base/"emu",
                    "--ram-size=128MB","--diff="+str(base/"nemu.so"),"-i",d/(tag+".bin")],stdout=f,stderr=sp.STDOUT,check=True)
    raw=re.sub(r"\x1b\[[0-9;]*[a-zA-Z]","",rec.read_text(errors="replace"))
    good=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",raw)
    if not good or int(good[1],16)!=syms["done17"] or "Difftest enabled" not in raw:raise ValueError(tag,raw[-500:])
    ticks=int(re.search(r"K32=([a-f0-9]{8})",raw)[1],16)
    inst,total=re.search(r"Core-0 .*instrCnt\s*=\s*([\d,]+).*cycleCnt\s*=\s*([\d,]+)",raw).groups()
    seconds,peak=Path(tag+".usage").read_text().split()
    return dict(**info,kernel_cycles=ticks,cycles_per_input=ticks/4,full_instructions=inst.replace(",",""),
                full_cycles=total.replace(",",""),ok=good[1],seconds=seconds,peak_kib=peak)
if __name__=="__main__":
    core="--xs" in sys.argv
    filename="key32-core.csv" if core else "key32-instructions.csv"
    if "--overlap" in sys.argv:filename=filename.replace("key32","overlap")
    if "--pair48" in sys.argv:filename=filename.replace("key32","pair48")
    if "--dot48" in sys.argv:filename=filename.replace("key32","dot48")
    if "--pipe" in sys.argv:filename=filename.replace("key32","pipe")
    if "--columns" in sys.argv:filename=filename.replace("key32","columns")
    if "--aligned" in sys.argv:filename=filename.replace("key32","aligned")
    rows=[]
    for pair in [s for s in sys.argv[1:] if ":" in s] or ["sixteen:1","tile32:1","eight:1","four:1","split32:2","tile32:4","sixteen:4","tile32:2","split32:1"]:
        mode,b=pair.split(":")
        item=test(mode,int(b),core)
        print(item,flush=True)
        rows.append(item)
        save(here/filename,rows)

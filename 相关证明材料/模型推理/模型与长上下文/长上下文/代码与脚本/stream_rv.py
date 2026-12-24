"""Continue from real Q8 history; compare all retained codes, scales and new outputs."""
from pathlib import Path
import argparse,csv,os,resource,sys,struct,subprocess as sp,re,time
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20/smol"))
import execute as rv
from legacy import unpack
rv.dot=unpack
rv.library=rv.home.parent/"nemu.so"
folder=rv.home/"block32"

def setup(capacity,past,cache,phase,fast=False):
    data={"angles":phase}
    if cache is not None:data["stream21"]=cache
    flags=["-DKV_STREAM",f"-DPAST_POSITION={past}"]
    if cache is not None:flags.append(f"-DCAPACITY={capacity}")
    asm=(here/"stream.S").read_text()
    if fast:
        flags+=["-DKV_SOFTMAX"]
        asm+=(here/"exp21.S").read_text()+(here/"softmax.S").read_text()
    return data,flags,asm
def choose_prefix(p,extra,doc):
    source=next(s for s in [128,992,2016] if s+32>=p)
    ids=list(map(int,(rv.home/f"kv{source}.ids").read_text().splitlines()[doc].split()[1:]))
    return source,ids[:p]
def measure(p,extra,doc,capacity,mode,fast,tag,dot48=False,interleave=False,tail64=False):
    t0=time.monotonic()
    source,ids=choose_prefix(p,extra,doc)
    directory=folder/tag
    directory.mkdir(exist_ok=True)
    os.chdir(directory)
    phase=directory/"phase.bin"
    phase.write_bytes((rv.home/"long-phase.bin").read_bytes()[:256*capacity])
    cache=directory/"past.bin"
    want=directory/"target.reference"
    exe=directory/"reference"
    if dot48 and (p,extra,doc,capacity)==(2047,2,0,2048) and (folder/"stream2048/target.reference").exists():
        cache=folder/"stream2048/past.bin"
        want=folder/"stream2048/target.reference"
    if fast and tag.endswith("-fast") and (folder/tag[:-5]/"target.reference").exists():
        import shutil
        for file in [cache,want]:shutil.copyfile(folder/tag[:-5]/file.name,file)
    if not want.exists():
        rv.run("gcc","-O3","-march=native","-fno-math-errno","-ffp-contract=off","-DFAST_Q4",
                f"-DCAPACITY={capacity}",here/"stream_ref.c","-o",exe,"-lm")
        info=sp.check_output([exe,str(p),str(extra),cache,want],cwd=folder,
                           text=True,input=" ".join(map(str,ids))+"\n")
        print(info.strip(),flush=True)
    t1=time.monotonic()
    packed=cache.stat().st_size
    head=want.stat().st_size-packed
    if packed!=capacity*12240 or head!=extra*640:raise ValueError((packed,head))
    with want.open("rb") as f:
        f.seek(packed)
        ref=f.read()
    stream=setup(capacity,p-1,cache,phase,fast)
    args={}
    library=rv.library
    if dot48:
        from dot48 import lib
        library=lib
        args=dict(math=True,coding="dot48",order=rv.general.parent/"lane-order"/("linear48-weave4-tail64" if tail64 else "linear48-weave4" if interleave else "linear48") if mode=="indexed" else None)
    sym,ram=rv.assemble(folder,[ids[-1]]+[-1]*(extra-1),tag,ref,mode,8,vector="q8",stream=stream,**args)
    ptr=int(sym["stream21"],16)
    rel=int(sym["report20"],16)-ptr
    if rel<packed:raise ValueError((rel,packed))
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]=sym.get("begin_query17","0")
    print(tag,"prefix",p,"initial",p-1,"reserved",capacity,"ram",ram,"host_s",round(t1-t0,3),flush=True)
    out=Path(tag+".out")
    t2=time.monotonic()
    proc=sp.run([rv.runner,library,tag+".bin",sym["done17"],"0",hex(int(sym["bad17"],16)+4),
             str((60000000+42000*capacity)*extra),sym["stream21"],str(rel+head),out],
             stdout=sp.PIPE,stderr=sp.STDOUT,text=True)
    Path(tag+".report").write_text(proc.stdout)
    if proc.returncode:print(proc.stdout[-500:],flush=True)
    proc.check_returncode()
    with out.open("rb") as got,want.open("rb") as correct:
        check=0
        while check<packed:
            size=min(1048576,packed-check)
            x=got.read(size);y=correct.read(size)
            if x!=y:
                at=next(i for i,(a,b) in enumerate(zip(x,y)) if a!=b)
                raise ValueError(("packed KV",check+at,x[at],y[at]))
            check+=size
        got.seek(rel)
        actual=got.read(head)
    words=[]
    for off in range(0,head,640):
        if actual[off:off+12]!=ref[off:off+12] or actual[off+28:off+640]!=ref[off+28:off+640]:
            raise ValueError(("record",off//640,struct.unpack_from("<3I",actual,off),struct.unpack_from("<3I",ref,off)))
        words.append(struct.unpack_from("<I",ref,off+4)[0])
    if f"pc=0x{int(sym['done17'],16):x}" not in proc.stdout:raise ValueError(proc.stdout[-350:])
    ins=int(re.search(r"instructions=(\d+)",proc.stdout)[1])
    t3=time.monotonic()
    row=dict(label=tag,source=source,doc=doc,history=p-1,computed=extra,capacity=capacity,head=mode,
       softmax="vector" if fast else "scalar",input=ids[-1],generated=" ".join(map(str,words)),instructions=ins,
       ram=ram,image_bytes=Path(tag+".bin").stat().st_size,stack=re.search(r"bytes=(\d+)",proc.stdout)[1],
       checked_cache=packed,updated_cache=12240*extra,checked_activation=612*extra,ok_pc=sym["done17"],
       host_s=round(t1-t0,3),build_s=round(t2-t1,3),sim_s=round(t3-t2,3),
       peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    with (here/(tag+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(row));w.writeheader();w.writerow(row)
    print(row,flush=True)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("label")
    cli.add_argument("prefix",type=int)
    cli.add_argument("count",type=int)
    cli.add_argument("capacity",type=int)
    cli.add_argument("--doc",type=int,default=0)
    cli.add_argument("--head",choices=["dense","indexed"],default="indexed")
    cli.add_argument("--fast",action="store_true")
    cli.add_argument("--dot48",action="store_true")
    cli.add_argument("--interleave",action="store_true")
    cli.add_argument("--tail64",action="store_true")
    a=cli.parse_args()
    measure(a.prefix,a.count,a.doc,a.capacity,a.head,a.fast,a.label,a.dot48,a.interleave,a.tail64)

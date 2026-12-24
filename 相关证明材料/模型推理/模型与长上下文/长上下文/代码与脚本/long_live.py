"""Live 30-layer Q8 KV inference. Only a prompt and desired output length enter the program."""
import argparse,csv,os,struct,subprocess as sp,sys,tempfile
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20/smol"))
import live
from infer import infer
from stream_rv import setup,choose_prefix
table=here/"live-kv.csv"

def inventory():
    if not table.is_file():return []
    with table.open() as f:return list(csv.DictReader(f))

def gold(tokens,count,cap,d):
    path=d/"answer"
    ref=d/"host"
    sp.run(["gcc","-O3","-march=native","-ffp-contract=off","-fno-math-errno",f"-DCAPACITY={cap}",
            here/"stream_ref.c","-o",ref,"-lm"],check=True)
    sp.check_output([ref,str(len(tokens)),str(count),d/"past",path],cwd=live.folder,
                    text=True,input=" ".join(map(str,tokens))+"\n")
    return path

def records(path,cap,count):
    words=[]
    with path.open("rb") as f:
        f.seek(cap*12240)
        for i in range(count):
            data=f.read(640)
            word,bits=struct.unpack_from("<II",data,4)
            words.append((word,bits))
            if word==0:break
    return words
def measure(opt,tokens,count,reference,d):
    cap=int(opt["context"])
    tag=opt["label"]
    lib=live.emulator(opt["isa"])
    data=live.dest/tag/(tag+".bin")
    cache=d/"actual"
    out,bench=infer(opt,tokens,count,live.runner,lib,[data],cache)
    expected=records(reference,cap,count)
    if [v[:2] for v in out]!=expected:raise ValueError((out,expected))
    with cache.open("rb") as a,reference.open("rb") as b:
        size=cap*12240
        checked=0
        while checked<size:
            n=min(1048576,size-checked)
            x=a.read(n);y=b.read(n)
            if x!=y:
                at=next(i for i,(p,q) in enumerate(zip(x,y)) if p!=q)
                raise ValueError(("packed history",checked+at,x[at],y[at]))
            checked+=n
    return dict(**opt,**bench,cache_checked=checked)

def build(head,cap,direct):
    items=inventory()
    arch="direct" if direct else "outer4"
    if any(r["head"]==head and int(r["context"])==cap and r["isa"]==arch for r in items):return
    phase=live.home/f"phase{cap}.bin"
    phase.write_bytes((live.home/"long-phase.bin").read_bytes()[:256*cap])
    stream=setup(cap,0,None,phase,True)
    opt=live.compile_model(direct,head,cap,stream)
    print(opt["label"],opt["ram"],opt["kv_address"],flush=True)
    with tempfile.TemporaryDirectory(dir=live.home) as tmp:
        words=live.test_input
        ref=gold(words,4,cap,Path(tmp))
        result=measure(opt,words,4,ref,Path(tmp))
    items.append(result)
    live.save(table,items)
    print(result,flush=True)

def full():
    opt=next(r for r in inventory() if r["label"]=="live-outer4-indexed-1024-kv8")
    source,tokens=choose_prefix(1023,2,0)
    ref=live.folder/"stream1024/target.reference"
    print("from BOS",opt["label"],len(tokens),ref.stat().st_size,flush=True)
    with tempfile.TemporaryDirectory(dir=live.home) as tmp:
        clean={k:v for k,v in opt.items() if k in ("label","isa","head","context","ram","bytes","ok","bad",
               "address","request","marker","sp","cache","kv_address")}
        result=measure(clean,tokens,2,ref,Path(tmp))
    result.update(source=source,doc=0,restored_positions=0)
    live.save(here/"continuous1024.csv",[result])
    print(result,flush=True)

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("image")
    cli.add_argument("--head",choices=["indexed","dense"],default="indexed")
    cli.add_argument("--context",type=int,default=1024)
    cli.add_argument("--direct",action="store_true")
    cli.add_argument("--tokens",type=int,nargs="+",default=live.test_input)
    cli.add_argument("--steps",type=int,default=4)
    a=cli.parse_args()
    if a.image=="build":build(a.head,a.context,a.direct)
    elif a.image=="continuous":full()
    else:
        if a.steps<1 or len(a.tokens)+a.steps-1>2048 or any(x<0 or x>=49152 for x in a.tokens):cli.error("input")
        if a.image=="host":
            cap=1024 if len(a.tokens)+a.steps-1<=1024 else 2048
            with tempfile.TemporaryDirectory(dir=live.home) as tmp:
                outputs=records(gold(a.tokens,a.steps,cap,Path(tmp)),cap,a.steps)
        else:
            opt=next(r for r in inventory() if r["label"]==a.image)
            outputs,bench=live.simulate(opt,a.tokens,a.steps)
            print("INSTRUCTIONS",bench["first"],bench["continuation"],bench["instructions"])
        print("OUTPUT",*[x[0] for x in outputs])
        print("SCORES",*[x[1] for x in outputs])

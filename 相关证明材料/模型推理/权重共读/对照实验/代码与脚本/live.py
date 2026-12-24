"""Build standalone target images without expected results. Patch only the input area for a live session."""
import argparse,csv,os,struct,tempfile,time
from pathlib import Path
from four import dot
from legacy import unpack
import execute as rv
from execute import here,home,runner
hardware=rv.library
folder=home/"block32"
dest=home/"live"
test_input=[0,6403,1980,253,655,28]
def save(path,rows):
    with path.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)
def emulator(isa):
    if isa=="pair48":
        from pair48 import lib
        return lib
    if isa=="dot48":
        from dot48 import lib
        return lib
    return hardware if isa=="direct" else home.parent/"nemu.so"
def compile_model(direct,head,capacity,stream=None,optimized=None,version="v2",arch=None):
    t0=time.monotonic()
    rv.dot=dot if direct else unpack
    arch=arch or ("direct" if direct else "outer4")
    rv.library=emulator(arch)
    label=f"live-{arch}-{head}-{capacity}"
    if stream:label+="-kv8"
    if optimized:label+="-"+version
    where=dest/label
    where.mkdir(exist_ok=True,parents=True)
    os.chdir(where)
    options=optimized() if optimized else {}
    symbols,ram=rv.assemble(folder,([1,1,0] if optimized else [1,1])+[0]*capacity,label,None,head,8,
                            vector="q8" if stream else "both",live=capacity,stream=stream,**options)
    if "expected20" in symbols:raise ValueError("unexpected comparison data")
    row=dict(label=label,isa=arch,head=head,context=capacity,
        ram=ram,bytes=Path(label+".bin").stat().st_size,ok=symbols["done17"],bad=symbols["bad17"],
        address=symbols["live_output"],request=int(symbols["prompts"],16)-0x80000000,
        marker=symbols["begin_query17"],sp=symbols["_compact_stack_top"],build_s=round(time.monotonic()-t0,3))
    if stream:row.update(cache="q8",kv_address=symbols["stream21"])
    elif optimized:row.update(cache="fp32",kv_address=hex(int(symbols["report20"],16)+640))
    if optimized:row["pairing"]="auto"
    if "prefix_state18" in symbols:row["reuse_address"]=symbols["prefix_state18"]
    return row

def simulate(opt,tokens,count):
    from infer import infer
    tag=opt["label"]
    lib=emulator(opt["isa"])
    return infer(opt,tokens,count,runner,lib,[dest/tag/(tag+".bin")])

def host(tokens,count):
    dest.mkdir(exist_ok=True)
    with tempfile.TemporaryDirectory() as tmp:
        previous=Path.cwd()
        os.chdir(tmp)
        try:ref=rv.native(folder,tokens+[-1]*(count-1),"compare")
        finally:os.chdir(previous)
    values=[]
    for k in range(len(tokens)-1,len(tokens)+count-1):
        v=struct.unpack_from("<2I",ref,k*640+4)
        values.append(v)
        if v[0]==0:break
    return values
def build():
    gold=host(test_input,4)
    path=here/"live.csv"
    rows=list(csv.DictReader(path.open())) if path.exists() else []
    for direct in (False,True):
        for size in (32,256):
            for head in ("indexed","dense"):
                if any(r["isa"]==("direct" if direct else "outer4") and r["head"]==head and int(r["context"])==size for r in rows):continue
                opt=compile_model(direct,head,size)
                print(opt["label"],opt["ram"],flush=True)
                actual,bench=simulate(opt,test_input,4)
                if [v[:2] for v in actual]!=gold:raise ValueError((actual,gold))
                rows.append(dict(**opt,**bench))
                save(path,rows)
                print(bench,flush=True)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("image",help="build, host, or a named program from live.csv")
    cli.add_argument("--steps",type=int,default=4)
    cli.add_argument("--tokens",type=int,nargs="+",default=test_input)
    args=cli.parse_args()
    if args.image=="build":build()
    else:
        if not args.tokens or args.steps<1 or len(args.tokens)+args.steps-1>256 or any(i<0 or i>=49152 for i in args.tokens):
            cli.error("use SmolLM2 vocabulary IDs and at most 256 positions")
        if args.image=="host":outputs=host(args.tokens,args.steps)
        else:
            opt=next(r for r in csv.DictReader((here/"live.csv").open()) if r["label"]==args.image)
            outputs,bench=simulate(opt,args.tokens,args.steps)
            print("INSTRUCTIONS",bench["first"],bench["continuation"],bench["instructions"])
        print("OUTPUT",*[v[0] for v in outputs])
        print("SCORES",*[v[1] for v in outputs])

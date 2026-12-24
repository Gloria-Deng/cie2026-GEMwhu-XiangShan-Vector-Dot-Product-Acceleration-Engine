"""Run a complete 30-layer decoder. Cross-check every cached float, final activation and top score."""
import argparse,csv,os,sys,time,resource,re,struct,shutil,subprocess as sp
from pathlib import Path
from four import dot
here=Path(__file__).resolve().parent
src=here.parents[1]/"17"
sys.path.insert(0,str(src))
from balanced_rv import runner,prefix,run
from late_kernel import program
from balanced_kernel import exact
base=Path("/mnt/e/codexproject")
home=base/"gemwhu-final20/smol"
general=base/"gemwhu-final17/general"
library=base/"gemwhu-final24/NEMU/build/riscv64-nemu-interpreter-so"
step_size=640
kv_size=30*2*192*4

def native(folder,ids,tag):
    run("gcc","-O3","-march=native","-ffp-contract=off","-fno-math-errno","-DHOST",here/"decoder.c","-o",tag+".refcpu","-lm")
    text=sp.check_output([Path.cwd()/(tag+".refcpu"),str(len(ids)),Path.cwd()/(tag+".ref")],cwd=folder,text=True,input=" ".join(map(str,ids))+"\n")
    Path(tag+".text").write_text(text)
    ref=Path(tag+".ref").read_bytes()
    if len(ref)!=len(ids)*(step_size+kv_size):raise ValueError((len(ids),len(ref)))
    return ref

def assemble(folder,ids,tag,ref,mode,hint,lanes=0,vector="none",draft=None,live=0):
    n=len(ids)
    path=Path.cwd()
    left=(src/"late.c").read_text().split("int run17(void)")[0]
    Path("head.inc").write_text(left)
    Path(tag+".ids").write_bytes(struct.pack("<%di"%n,*ids))
    if not live:Path(tag+".top").write_bytes(b"".join(ref[i*step_size+4:i*step_size+12] for i in range(n)))
    inputs={"prompts":path/(tag+".ids"),"expected20":path/(tag+".top"),"matrix4":folder/"code.bin",
            "index4":folder/"index.bin","scales4":folder/"scale.bin","norms":folder/"norm.bin",
            "angles":home/"phase.bin","q8q":general/"q8.q","q8d":general/"q8.d"}
    if live:del inputs["expected20"]
    if mode!="dense":
        inputs.update(basisq=general/"basis.q",basisd=general/"basis.d",parameters=general/"parameters")
        for name in ("head","part","end"):
            inputs[name+"q"]=general/(name+".q")
            inputs[name+"m"]=general/(name+".meta")
    code=program() if mode!="dense" else exact("full17","dense",768)
    if lanes>1:
        from shared import shared
        code=shared(18,lanes,library.name!="nemu.so",hint)+shared(48,lanes,library.name!="nemu.so",hint)+code
    else:code=dot(18,hint)+dot(48,hint)+code
    options=[f"-DBATCH={lanes}","-fno-tree-loop-distribute-patterns"] if lanes else []
    if live:
        from shared import shared
        options+=["-DLIVE30","-DBATCH=4","-fno-tree-loop-distribute-patterns",f"-DCAPACITY={live}"]
        code+=shared(18,4,library.name!="nemu.so",hint)+shared(48,4,library.name!="nemu.so",hint)
    if draft:
        extra,flags=draft
        code+=extra
        options+=flags
    if vector!="none":
        if vector in ("q8","both"):options.append("-DVECTOR_Q8")
        if vector in ("attn","both"):options.append("-DVECTOR_ATTN")
        code+=(here/"vector.S").read_text()
    code+='\n.section .weights,"aw",@nobits\n'
    for name,f in inputs.items():
        code+=f".global {name}\n.balign 64\n{name}: .space {f.stat().st_size}\n"
    Path(tag+".S").write_text(code)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-fno-math-errno","-Wl,--no-relax","-I",path,
        "-T",here/"decoder.ld",f"-DCOUNT={1 if live else n}","-D"+mode.upper(),*options,here/"decoder.c",tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    mem=int(sym["_compact_stack_top"],16)-0x80000000
    if mem>128*1024*1024:raise ValueError(("target RAM",mem))
    with open(tag+".bin","r+b") as f:
        for name,p in inputs.items():
            f.seek(int(sym[name],16)-0x80000000)
            with p.open("rb") as s:shutil.copyfileobj(s,f,1024*1024)
    return sym,mem

def execute(folder,ids,name,mode,hint,lanes=0,vector="none"):
    t0=time.monotonic()
    tag=name+"-"+mode
    n=len(ids)
    ref=native(folder,ids,tag)
    sym,mem=assemble(folder,ids,tag,ref,mode,hint,lanes,vector)
    print(tag,mem,sym["report20"],"built",round(time.monotonic()-t0,2),flush=True)
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]=sym.get("begin_query17","0")
    args=[runner,library,tag+".bin",sym["done17"],"0","0",str(48000000*n),sym["report20"],str(len(ref)),tag+".out"]
    def launch():
        r=sp.run(args,stdout=sp.PIPE,stderr=sp.STDOUT,text=True)
        Path(tag+".report").write_text(r.stdout)
        return r
    args[5]=hex(int(sym["bad17"],16)+4)
    run0=launch()
    if run0.returncode:
        print(run0.stdout[-680:],flush=True)
        run0.check_returncode()
    info=run0.stdout
    actual=Path(tag+".out").read_bytes()
    total=int(re.search(r"instructions=(\d+)",info)[1])
    points=list(map(int,re.findall(r"QUERY (\d+)",info))) if n>1 else [0]
    if lanes:points=[0]*n
    different=0
    records=[]
    for i in range(n):
        off=step_size*i
        inp,word,bits,seed,first,second,rows=struct.unpack_from("<7I",actual,off)
        kv=n*step_size+i*kv_size
        for start,end,label in [(off,off+(4 if lanes and i<n-1 else 12),"token"),(off+28,off+step_size,"activation"),(kv,kv+kv_size,"cache")]:
            if actual[start:end]!=ref[start:end]:
                j=next(j for j in range(start,end) if ref[j]!=actual[j])
                if different<4:print("mismatch",i,label,j-start,actual[j:j+8].hex(),ref[j:j+8].hex(),flush=True)
                different+=1
        records.append([i,inp]+([""]*6 if lanes and i<n-1 else [word,bits,seed,first,second,rows]))
    if different:raise ValueError((tag,different))
    if len(points)!=n:raise ValueError((len(points),n))
    points[0]=0;points.append(total)
    with (here/(tag+".csv")).open("w",newline="") as out:
        w=csv.writer(out)
        w.writerow("position input token score_bits seeds first second rows instructions".split())
        for i,r in enumerate(records):w.writerow(r+["" if lanes else points[i+1]-points[i]])
    peak=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
    return dict(label=tag,weights=folder.name,head=mode,steps=n,instructions=total,cache_floats=n*kv_size//4,
        activation_bytes=n*612,ram=mem,bytes=Path(tag+".bin").stat().st_size,
        stack=re.search(r"bytes=(\d+)",info)[1],ok_pc=sym["done17"],bad_pc=sym["bad17"],peak_kib=peak,
        seconds=round(time.monotonic()-t0,3))

if __name__=="__main__":
    ap=argparse.ArgumentParser()
    ap.add_argument("kind")
    ap.add_argument("label")
    ap.add_argument("count",type=int)
    ap.add_argument("--mode",choices=["dense","indexed"],default="indexed")
    ap.add_argument("--doc",type=int,default=0)
    ap.add_argument("--prefix",type=int,default=1)
    ap.add_argument("--hint",type=int,default=8)
    ap.add_argument("--unpack",action="store_true")
    ap.add_argument("--vector",choices=["q8","attn","both","none"],default="none")
    ap.add_argument("--prefill",type=int,choices=[1,2,4],default=0)
    ap.add_argument("--tokens",type=int,nargs="+")
    a=ap.parse_args()
    if a.unpack:
        from legacy import unpack as dot
        library=home.parent/"nemu.so"
    tokens=a.tokens or list(map(int,(home/"heldout.ids").read_text().splitlines()[a.doc].split()[1:1+a.prefix]))
    ids=(tokens+[-1]*a.count)[:a.count]
    if a.prefill and (a.count%a.prefill or min(ids)<0):ap.error("prefill requires complete batches of input tokens")
    folder=home/a.kind
    task=folder/(a.label+"-"+a.mode)
    task.mkdir(exist_ok=True)
    os.chdir(task)
    r=execute(folder,ids,a.label,a.mode,a.hint,a.prefill,a.vector)
    with (here/(r["label"]+"-run.csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(r))
        w.writeheader();w.writerow(r)
    print(r,flush=True)

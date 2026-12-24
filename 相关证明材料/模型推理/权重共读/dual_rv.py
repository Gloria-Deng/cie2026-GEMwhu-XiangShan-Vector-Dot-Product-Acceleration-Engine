"""Boot both versions on the same actual 30-layer greedy inputs. Verify all six returned values."""
from pathlib import Path
import os,csv,struct,subprocess,time,sys,re
from dual_kernel import program
from balanced_rv import runner,apps,prefix,run,out as base,src as old
from late_kernel import program as serial

here=Path(__file__).resolve().parent
work=base.parent/"gemwhu-final20/dual20"
work.mkdir(exist_ok=True)
os.chdir(work)
inputs=list(csv.DictReader((here/"dual-inputs.csv").open()))
raw=(base.parent/"gemwhu-final23/smol/queries.bin").read_bytes()
def choose(indices):
    ways=sorted(indices,key=lambda idx:sum(int(inputs[i]["weight_bytes"]) for i in idx))
    return ways[len(ways)//2]

def execute(case,positions,width,remap=False,calibrated=None):
    start=time.monotonic()
    n=len(positions)
    name=case+("-shared" if width>1 else "-serial")
    ref=b"".join(struct.pack("<6I",*[int(inputs[i][k]) for k in ("id","bits","seeds","second","third","exact")]) for i in positions)
    Path(name+".ref").write_bytes(ref)
    Path(name+".x").write_bytes(b"".join(raw[i*612:i*612+612] for i in positions))
    asm=(program(width,remap) if width>1 else serial(remap))+'\n.section .weights,"a",@progbits\n'
    prefix_dir=calibrated or base/"balanced"
    tail_dir=calibrated or base/"late"
    pkg={k+suffix:prefix_dir/(k+"."+suffix) for k in ("q8","basis") for suffix in ("q","d")}
    for k in ("head","part","end"):
        pkg[k+"q"]=tail_dir/(k+".q")
        pkg[k+"m"]=tail_dir/(k+".meta")
    pkg.update(parameters=tail_dir/"parameters",expected17=name+".ref",input17=name+".x")
    if remap:pkg["logical17"]=tail_dir/"logical.bin"
    for symbol,filename in pkg.items():
        asm+=f'.global {symbol}\n.balign 64\n{symbol}: .incbin "{filename}"\n'
    Path(name+".S").write_text(asm)
    flags=[f"-DWIDTH20={width}"] if width>1 else []
    if remap:flags.append("-DREORDER17")
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-fno-math-errno","-Wl,--no-relax",
        "-T",apps/"q8_gemv/transformer_layer/link.ld",f"-DCOUNT={n}",*flags,
        old/"late.c",name+".S","-o",name+".elf")
    run(prefix+"objcopy","-O","binary",name+".elf",name+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]="0"
    def measure(good,bad):
        return run(runner,work.parent/"nemu.so",name+".bin",sym[good],sym[bad],"0",str(16000000*n),sym["result17"],str(len(ref)),name+".out")
    try:
        report=measure("done17","bad17")
    except subprocess.CalledProcessError as ex:
        print(ex.output[-220:],flush=True)
        if "IMAGE FAIL" in ex.output:
            measure("bad17","done17")
            a=Path(name+".out").read_bytes()
            for j,p in enumerate(positions):
                r=struct.unpack_from("<6I",ref,24*j)
                y=struct.unpack_from("<6I",a,24*j)
                if r!=y:print(p,r,y,flush=True);break
        raise
    if Path(name+".out").read_bytes()!=ref:raise ValueError(name)
    weight_bytes=sum(int(inputs[i]["weight_bytes"]) for i in positions)-49152*264*(n-n//width)
    return dict(name=name,positions=" ".join(map(str,positions)),count=n,width=width,weight_bytes=weight_bytes,
            instructions=int(re.search(r"instructions=(\d+)",report)[1]),stack=re.search(r"bytes=(\d+)",report)[1],
            ram=int(sym["_compact_stack_top"],16)-0x80000000,ok_pc=sym["done17"],seconds=round(time.monotonic()-start,3))

def samples():
    story=choose([[base+offset+32*j for j in range(4)] for base in range(0,512,128) for offset in range(32)])
    mixed=choose([[base+offset for base in (0,512,640,768)] for offset in range(32)])
    for width in (4,2,3):
        for kind,idx in (("story",story),("mixed",mixed)):
            yield kind+str(width),idx[:width],width
def main():
    path=here/"dual-rv.csv"
    done=list(csv.DictReader(path.open())) if path.exists() else []
    with path.open("a",newline="") as f:
        for case,idx,width in samples():
            for k in (width,1):
                if any(r["name"]==case+("-shared" if k>1 else "-serial") for r in done):continue
                row=execute(case,idx,k)
                w=csv.DictWriter(f,fieldnames=list(row))
                if not done:w.writeheader()
                w.writerow(row);f.flush()
                done.append(row)
                print(row,flush=True)
if __name__=="__main__":main()

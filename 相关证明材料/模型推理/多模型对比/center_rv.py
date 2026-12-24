"""Simulate the exact 512-column classifier on captured Pythia inputs. WSL, RV64GCV."""
from pathlib import Path
import csv,os,re,sys,time,struct,resource,subprocess as sp
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
os.environ["GEMWHU_OBSERVE"]="1"
from balanced_rv import runner,apps,run,prefix
from balanced_kernel import exact,scan
from late_kernel import walk
from axis_kernel import Axis
base=(Path(__file__).resolve().parents[2]/"本机依赖")
work=base/"gemwhu-final27/transfer"
folder=work/"pythia-center-128-256-384/rv"
N=50304
def read(p):
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(p,data):
    with p.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0]);w.writeheader();w.writerows(data)
raw=(work/"pythia-test/queries.bin").read_bytes()
ref=read(here/"pythia-rv-inputs.csv")
def execute(case,ids,mode,source=None,raw=raw,ref=ref,axis_class=Axis,emulator=None):
    start=time.monotonic()
    tag="p70-"+case+"-"+mode
    dense=mode=="dense"
    order=mode.endswith("j")
    axis=axis_class(int(mode[1]),int(mode[3])) if mode.rstrip("j") in ("u4a1","u4a4","u5a1","u6a1","u8a1","u8a4") else None
    sub="rv-joint" if order else "rv"
    os.chdir(source or (work/f"pythia-u{axis.bits}-128-256-384-a{axis.width}"/sub if axis else folder))
    pkg=["q8q","q8d"]
    asm=exact("full17","dense",768 if dense else 0,16)
    if not dense:
        asm+=exact("axes17","basis",0,16)+scan(128,False,768,True,N//4,axis)+walk(order,16,N//4,axis)
        if axis:pkg.append("leading27")
        if order:pkg.append("logical17")
        pkg.extend(("basisq","basisd","headq","headm","partq","partm","endq","endm","parameters"))
    Path(tag+".x").write_bytes(b"".join(raw[i*544:(i+1)*544] for i in ids))
    expected=[(int(ref[i]["token"]),int(ref[i]["bits"])) for i in ids]
    Path(tag+".ref").write_bytes(b"".join(struct.pack("<2I",*r) for r in expected))
    asm+='\n.section .weights,"a",@progbits\n'
    files={k:k for k in pkg}
    files.update(input17=tag+".x",expected17=tag+".ref")
    for sym,path in files.items():asm+=f'.global {sym}\n.balign 64\n{sym}: .incbin "{path}"\n'
    Path(tag+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-fno-math-errno","-Wl,--no-relax",
        "-T",apps/"q8_gemv/transformer_layer/link.ld",f"-DCOUNT={len(ids)}",*(["-DDENSE27"] if dense else []),*(["-DAXIS27"] if axis else []),*(["-DAXES_FOUR27"] if axis and axis.width==4 else []),*(["-DORIGINAL_IDS27"] if order else []),
        here/"center_rv.c",tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]=sym.get("query27","0")
    emu=emulator or base/("gemwhu-final24/NEMU/build/riscv64-nemu-interpreter-so" if mode.startswith("u4a") else "gemwhu-final20/nemu.so")
    def simulate(ok,bad):
        return run(runner,emu,tag+".bin",sym[ok],sym[bad],"0",
                   str(len(ids)*12000000),sym["result17"],str(len(ids)*24),tag+".out")
    print("simulate",tag,len(ids),flush=True)
    try:report=simulate("done27","bad27")
    except sp.CalledProcessError as e:
        print(e.output[-240:],flush=True)
        if emulator or "IMAGE FAIL" not in e.output:raise
        report=simulate("bad27","done27")
    total=int(re.search(r"instructions=(\d+)",report)[1])
    points=list(map(int,re.findall(r"QUERY (\d+)",report)))
    points.append(total)
    decoded=struct.iter_unpack("<6I",Path(tag+".out").read_bytes())
    data=[]
    for j,(token,bits,seeds,second,third,rows) in enumerate(decoded):
        if (token,bits)!=expected[j]:raise ValueError((ids[j],token,bits,expected[j]))
        count=total if len(ids)==1 else points[j+1]-points[j]
        weight=16*36*rows
        if axis:weight+=16*36*516+(N+second+third)*(16*axis.bits+8)+(N+second)*4*axis.width
        elif not dense:weight+=16*36*516+(N+second+third)*(128+8)
        if order:
            reads=(seeds>>8)+(seeds&255)
            seeds&=255
            weight+=8*reads
        data.append(dict(position=ids[j],category=ref[ids[j]]["category"],token=token,bits=bits,seeds=seeds,
                     second=second,third=third,exact=rows,instructions=count,weight_bytes=weight))
        if order:data[-1]["id_bytes"]=8*reads
    save(here/(tag+".csv"),data)
    return dict(program=tag,mode=mode,count=len(ids),instructions=total,weight_bytes=sum(r["weight_bytes"] for r in data),
             stack=re.search(r"bytes=(\d+)",report)[1],ram=int(sym["_compact_stack_top"],16)-0x80000000,
             ok_pc=sym["done27"],elapsed=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
def main(case,methods):
    if case=="pilot":ids=list(range(1,len(ref),24))
    elif case=="all":ids=list(range(len(ref)))
    elif case=="first":ids=[0]
    elif case in ("typical","worst"):
        candidates=sorted(read(here/"p70-all-centered.csv"),key=lambda v:int(v["instructions"]))
        ids=[int(candidates[len(ref)//2 if case=="typical" else -1]["position"])]
    else:ids=[int(case)]
    suffix="-joint" if all(m.endswith("j") for m in methods) else "-axis" if all(m in ("u4a1","u5a1","u6a1","u8a1") for m in methods) else ""
    file=here/("pythia-rv-"+case+suffix+".csv")
    results=read(file) if file.exists() else []
    for mode in methods:
        if mode in [r["mode"] for r in results]:continue
        row=execute(case,ids,mode)
        results.append(row)
        print(row,flush=True)
        save(file,results)
if __name__=="__main__":main(sys.argv[1],sys.argv[2:] or ["centered","dense"])

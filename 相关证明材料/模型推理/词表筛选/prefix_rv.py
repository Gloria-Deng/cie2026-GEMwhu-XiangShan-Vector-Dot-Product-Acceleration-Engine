"""Compile and run the two-stage shared classifier from its independent export."""
import os,re,csv,sys,time
from pathlib import Path
from types import SimpleNamespace
import numpy as np
from ellipsoid_load import load_layout,code
from prefix_asm import data160,kernel,shared
import prefix_sections_asm as section_asm
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20"))
import measure as m
from assembly import stream
from layout import interleaved
paired="--paired" in sys.argv
if paired:sys.argv.remove("--paired")
split=int(os.getenv("PREFIX_CHAINS","1"))
layout=os.getenv("PREFIX_LAYOUT","prefix160")
variant=layout+("-paired" if paired else "" if split==1 else f"-chain{split}")
scan=os.environ.get("PREFIX_SCAN")
if scan:
    variant+="-"+scan
work=m.prev/variant
work.mkdir(exist_ok=True)
os.chdir(work)
raw=np.fromfile(m.prev/"original.bin","u1").reshape(-1,306)
path=m.prev/(layout+".npz")
index,rep,seed,ends,radii,basis=load_layout(raw,path)
vocab=interleaved(SimpleNamespace(embedding=raw,classifier=raw),True,True,False,rep)
x=np.fromfile(m.prev/"ellipsoid-inputs.bin","u1").reshape(-1,306)
refs=np.array([[int(r[k]) for k in ("token","bits","rows")] for r in csv.DictReader((here/(layout+"-sample.csv")).open())],"<u4")
records=list(csv.DictReader((here/"radius-inputs.csv").open()))
sections=section_asm.configuration(path)
section_flags=[]
if sections:
    route=section_asm.route_config(path)
    coarse=section_asm.kernel(stream,sections,scan,route=route)
    section_flags=[f"-DPREFIX_SECTION_WIDTH={sections[0][0]}"]
    if route and route[3]:section_flags.append("-DPREFIX_MERGE2")
else:
    coarse=kernel(stream,6,split)+(shared(6) if paired else "")
assembly=stream("full",ahead=6,variable=True)+code(stream,6)+coarse+'\n.section .weights,"a",@progbits\n'
if scan and not sections:
    from prefix_packet import packet
    from prefix_asm import refine
    assembly=assembly.replace(refine(stream),packet(stream,scan=="look"))
if scan in ("rvv","power"):
    from prefix_portable import portable
    assembly=portable(assembly,scan)
def include(name,a):
    a.tofile(name+".dat")
    return f'.global {name}\n.balign 64\n{name}: .incbin "{name}.dat"\n'
for name,data in dict(embeddings=vocab,token_to_row17=index,row_to_token17=rep,ends17=ends,radii17=radii,
                      ggml_table_f32_f16=np.arange(65536,dtype="<u2").view("<f2").astype("<f4")).items():
    assembly+=include(name,data)
for name,data,_ in basis+data160(path):assembly+=include(name,data)
def run(name,which):
    start=time.monotonic()
    count=len(which)
    text=assembly+include("activation17",x[which])+include("expected17",refs[which])
    Path(name+".S").write_text(text)
    m.run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-math-errno","-ffp-contract=off","-fno-strict-aliasing","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",
        f"-DSTORED_GROUPS20={len(rep)//4}",f"-DANCHOR17={seed}",f"-DBANDS17={len(ends)}",f"-DCOUNT17={count}",
        f"-DAXES17={len(basis[1][1])}","-DHEAD17_SOLO","-DPREFIX160",*section_flags,*(["-DPREFIX_PAIR160"] if paired else []),here/"radius_rv.c",name+".S","-o",name+".elf")
    m.run(m.prefix+"objcopy","-O","binary",name+".elf",name+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in m.run(m.prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done17"],sym["bad17"],"0","400000000",
                 sym["output17"],str(count*12),name+".out")
    actual=np.fromfile(name+".out","<u4").reshape(-1,3)
    if not np.array_equal(refs[which],actual):
        j=np.where(np.any(refs[which]!=actual,axis=1))[0][0]
        raise ValueError(name,j,refs[which][j],actual[j])
    return dict(name=name,positions=count,checked_bytes=count*12,rows=refs[which,2].sum(),directions=count*(288+len(basis[1][1])),
            instructions=re.search(r"instructions=(\d+)",report)[1],stack=re.search(r"bytes=(\d+)",report)[1],
            ok_pc=sym["done17"],seconds=round(time.monotonic()-start,3))
if __name__=="__main__":
    rows=[]
    for n in (list(map(int,sys.argv[1:])) or ([0] if paired else [1,110,124,0])):
        ix=[i for i,r in enumerate(records) if n==0 or ((r["case"]=="bos16" if n==1 else r["case"]=="story65") and int(r["context"])==n)]
        rows.append(run("prefix-"+str(n) if n else "prefix-all",ix))
        print(rows[-1],flush=True)
        with (here/(layout+"-pair-rv.csv" if paired else variant+"-rv.csv")).open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=list(rows[0]))
            w.writeheader()
            w.writerows(rows)

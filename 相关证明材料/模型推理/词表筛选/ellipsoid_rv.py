"""Single-position and full-set RISC-V executions. Original radii and program output are left untouched."""
import os,re,csv,sys,time
from pathlib import Path
from types import SimpleNamespace
import numpy as np
from ellipsoid_load import load_layout,code
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20"))
import measure as m
from assembly import stream
from layout import interleaved
work=m.prev/"ellipsoid"
work.mkdir(exist_ok=True)
os.chdir(work)
raw=np.fromfile(m.prev/"original.bin","u1").reshape(-1,306)
index,rep,seed,ends,radii,basis=load_layout(raw,m.prev/"ellipsoid.npz")
vocab=interleaved(SimpleNamespace(embedding=raw,classifier=raw),True,True,False,rep)
x=np.fromfile(m.prev/"ellipsoid-inputs.bin","u1").reshape(-1,306)
refs=np.fromfile(m.prev/"ellipsoid-expect.bin","<u4").reshape(-1,3)
records=list(csv.DictReader((here/"radius-inputs.csv").open()))
assembly=stream("full",ahead=6,variable=True)+code(stream,6)+'\n.section .weights,"a",@progbits\n'
def include(name,a):
    a.tofile(name+".dat")
    return f'.global {name}\n.balign 64\n{name}: .incbin "{name}.dat"\n'
for name,data in dict(embeddings=vocab,token_to_row17=index,row_to_token17=rep,ends17=ends,radii17=radii,
                      ggml_table_f32_f16=np.arange(65536,dtype="<u2").view("<f2").astype("<f4")).items():
    assembly+=include(name,data)
for name,data,_ in basis:assembly+=include(name,data)
def run(name,which):
    start=time.monotonic()
    count=len(which)
    text=assembly+include("activation17",x[which])+include("expected17",refs[which])
    Path(name+".S").write_text(text)
    m.run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-math-errno","-ffp-contract=off","-fno-strict-aliasing","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",
        f"-DSTORED_GROUPS20={len(rep)//4}",f"-DANCHOR17={seed}",f"-DBANDS17={len(ends)}",f"-DCOUNT17={count}",
        f"-DAXES17={len(basis[1][1])}","-DHEAD17_SOLO",here/"radius_rv.c",name+".S","-o",name+".elf")
    m.run(m.prefix+"objcopy","-O","binary",name+".elf",name+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in m.run(m.prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done17"],sym["bad17"],"0","400000000",
                 sym["output17"],str(count*12),name+".out")
    if refs[which].tobytes()!=Path(name+".out").read_bytes():raise ValueError(name)
    return dict(name=name,positions=count,checked_bytes=count*12,rows=refs[which,2].sum(),directions=count*len(basis[1][1]),
            instructions=re.search(r"instructions=(\d+)",report)[1],stack=re.search(r"bytes=(\d+)",report)[1],
            ok_pc=sym["done17"],seconds=round(time.monotonic()-start,3))
if __name__=="__main__":
    rows=[]
    for n in [124,1,0]:
        ix=[i for i,r in enumerate(records) if n==0 or ((r["case"]=="bos16" if n==1 else r["case"]=="story65") and int(r["context"])==n)]
        rows.append(run("metric-"+str(n) if n else "metric-all",ix))
        print(rows[-1],flush=True)
        with (here/"ellipsoid-rv.csv").open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=list(rows[0]))
            w.writeheader()
            w.writerows(rows)

"""Same four-row arithmetic, same stable top-k insertion, compare two on-device layouts."""
from pathlib import Path
import csv,os,re,sys,time
import numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20"))
import measure as m
from assembly import stream
from radius import partition
masked="--mask" in sys.argv
elliptic="--ellipsoid" in sys.argv or masked
root=m.prev/("ellipsoid-topk" if elliptic else "axis-topk")
os.chdir(root)
template=m.out/("ellipsoid-first" if elliptic else "radius17-first")
offsets={k:int(v) for k,v in re.findall(r".set (\w+), weight_image \+ (\d+)",(template/"weights.S").read_text())}
raw=np.fromfile(m.prev/"original.bin","u1").reshape(-1,306)
if elliptic:
    from ellipsoid_load import load_layout,code as emit_basis
    index,rep,anchor,ends,bounds,basis=load_layout(raw,m.prev/"ellipsoid.npz")
else:index,rep,anchor,ends,bounds=partition(raw,step=256)
count=(m.prev/"radius-inputs.bin").stat().st_size//306
clusters=np.count_nonzero(np.bincount(index)>1)
def build(k,dense):
    reference=("dense" if dense else "top")+str(k)
    tag=("mask-" if masked else "")+reference
    code=stream("full",ahead=6,variable=True,emit_scores=True)+(emit_basis(stream,6) if elliptic else "")+'\n.section .weights,"a",@progbits\n'
    def incbin(name,file,pos=0,size=None):
        extent=f",{pos},{size}" if size else ""
        return f'.global {name}\n.balign 64\n{name}: .incbin "{file}"{extent}\n'
    code+=incbin("activation17",m.prev/"radius-inputs.bin")
    code+=incbin("ggml_table_f32_f16",template/"weights.bin",offsets["ggml_table_f32_f16"],262144)
    if dense:
        code+=incbin("embeddings",m.out/"full.bin")
    else:
        for name,size in (("embeddings",len(rep)*324),("row_to_token17",rep.nbytes),
                          ("ends17",ends.nbytes),("radii17",bounds.nbytes)):
            code+=incbin(name,template/"weights.bin",offsets[name],size)
        if elliptic:
            for name,array,_ in basis:
                code+=incbin(name,template/"weights.bin",offsets[name],array.nbytes)
        if k>1: code+=incbin("aliases27",f"copies{k}.bin")
    Path(tag+".S").write_text(code)
    m.run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
          "-fno-math-errno","-ffp-contract=off","-fno-strict-aliasing","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",
          f"-DSTORED_GROUPS20={8000 if dense else len(rep)//4}",f"-DANCHOR17={anchor}",f"-DBANDS17={1 if dense else len(ends)}",
          f"-DCOUNT17={count}",f"-DCLUSTERS={clusters}",f"-DK={k}",*(["-DDENSE"] if dense else []),*(["-DAXES17=32"] if elliptic else []),
          *(["-DRANK_MASK"] if masked else []),here/"rank.c",tag+".S","-o",tag+".elf")
    m.run(m.prefix+"objcopy","-O","binary",tag+".elf",tag+".image")
    sym={n:"0x"+a for a,t,n in (line.split() for line in m.run(m.prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    start=time.perf_counter()
    expected=Path(reference+".bin").read_bytes()
    report=m.run(m.runtime/"run_image",m.out/"nemu.so",tag+".image",sym["done27"],sym["bad27"],"0","1000000000",
                 sym["output27"],str(len(expected)),tag+".out")
    received=Path(tag+".out").read_bytes()
    if expected!=received:
        a=np.frombuffer(expected,"<u4")
        b=np.frombuffer(received,"<u4")
        i=np.flatnonzero(a!=b)[0]
        raise ValueError(tag,i,a[i],b[i])
    return dict(layout="mask" if masked else "dense" if dense else "ellipsoid" if elliptic else "bounded",k=k,positions=count,checked_bytes=len(received),
                instructions=int(re.search(r"instructions=(\d+)",report)[1]),stack=int(re.search(r"bytes=(\d+)",report)[1]),
                ok_pc=sym["done27"],seconds=round(time.perf_counter()-start,3))
dense="--dense" in sys.argv
with (here/("rank-mask.csv" if masked else "rank-dense.csv" if dense else "rank-ellipsoid.csv" if elliptic else "rank-rv.csv")).open("w",newline="") as f:
    for k in (20,5,1):
        row=build(k,dense)
        if k==20:
            w=csv.DictWriter(f,fieldnames=list(row))
            w.writeheader()
        w.writerow(row)
        f.flush()
        print(row,flush=True)

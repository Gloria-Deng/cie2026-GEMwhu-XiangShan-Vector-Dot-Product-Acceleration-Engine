"""Run K-specific exports in the same bare-metal setup as rank_rv.py."""
from pathlib import Path
import csv,os,re,sys,time
from types import SimpleNamespace
import numpy as np
here=Path(__file__).resolve().parent
sys.path[:0]=[str(here.parent/n) for n in ("17","20")]
import measure as m
from assembly import stream
from layout import interleaved
from ellipsoid_load import load_layout,code as basis_scores
from prefix_asm import data160
from prefix_sections_asm import configuration,screen
work=m.prev/"sections-topk"
os.chdir(work)
raw=np.fromfile(m.prev/"original.bin","u1").reshape(-1,306)
x=np.fromfile(m.prev/"radius-inputs.bin","u1").reshape(-1,306)

def build(k,seed):
    path=m.prev/f"prefix-rank{k}.npz"
    sections=configuration(path)
    ids,rep,anchor,ends,bounds,basis=load_layout(raw,path)
    clusters=np.count_nonzero(np.bincount(ids)>1)
    vocab=interleaved(SimpleNamespace(embedding=raw,classifier=raw),True,True,False,rep)
    tag=f"learned-{k}-{seed}"
    code=stream("full",ahead=6,variable=True,emit_scores=True)+basis_scores(stream,6)+screen(sections)
    code+='\n.section .weights,"a",@progbits\n'
    data=dict(activation17=x,embeddings=vocab,row_to_token17=rep,ends17=ends,radii17=bounds,
            ggml_table_f32_f16=np.arange(65536,dtype="<u2").view("<f2").astype("<f4"),
            aliases27=np.fromfile(f"copies{k}.bin","<u2"))
    for name,array,_ in basis+data160(path):data[name]=array
    for name,array in data.items():
        file=f"rank{k}-{name}.dat"
        array.tofile(file)
        code+=f'.global {name}\n.balign 64\n{name}: .incbin "{file}"\n'
    Path(tag+".S").write_text(code)
    m.run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
          "-fno-math-errno","-ffp-contract=off","-fno-strict-aliasing","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",
          f"-DSTORED_GROUPS20={len(rep)//4}",f"-DANCHOR17={anchor}",f"-DBANDS17={len(ends)}",
          f"-DCOUNT17={len(x)}",f"-DCLUSTERS={clusters}",f"-DK={k}","-DAXES17=32","-DRANK_MASK","-DRANK_SECTIONS",
          f"-DPREFIX_SECTION_WIDTH={sections[0][0]}",*(["-DRANK_SEED"] if seed else []),here/"rank.c",tag+".S","-o",tag+".elf")
    m.run(m.prefix+"objcopy","-O","binary",tag+".elf",tag+".image")
    sym={n:"0x"+a for a,t,n in (line.split() for line in m.run(m.prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    start=time.perf_counter()
    expected=Path(tag+".bin").read_bytes()
    result=m.run(m.runtime/"run_image",m.out/"nemu.so",tag+".image",sym["done27"],sym["bad27"],"0","1000000000",
                 sym["output27"],str(len(expected)),tag+".out")
    actual=Path(tag+".out").read_bytes()
    if expected!=actual:
        a=np.frombuffer(expected,"<u4")
        b=np.frombuffer(actual,"<u4")
        i=np.flatnonzero(a!=b)[0]
        raise ValueError(tag,*divmod(i,2*k+1),a[i],b[i])
    return dict(k=k,seed=seed,positions=len(x),checked_bytes=len(actual),
                rows=np.frombuffer(actual,"<u4").reshape(len(x),-1)[:,0].sum(),
                table_bytes=data["coarse17"].nbytes,aliases=data["aliases27"].nbytes,
                instructions=int(re.search(r"instructions=(\d+)",result)[1]),stack=int(re.search(r"bytes=(\d+)",result)[1]),
                ok_pc=sym["done27"],seconds=round(time.perf_counter()-start,3))

if __name__=="__main__":
    path=here/"rank-learned-rv.csv"
    done=set()
    if path.exists():
        with path.open() as f:done={(int(r["k"]),int(r["seed"])) for r in csv.DictReader(f)}
    for k,seed in ((5,1),(20,1),(5,0),(20,0)):
        if (k,seed) in done:continue
        r=build(k,seed)
        with path.open("a",newline="") as f:
            out=csv.DictWriter(f,r)
            if not f.tell():out.writeheader()
            out.writerow(r)
        print(r,flush=True)

from pathlib import Path
import sys,csv,re,os
src=Path(__file__).resolve().parent
sys.path.insert(0,str(src.parent/"17"))
from nemu import apps,out,run,prefix,runtime
os.chdir(out.parent/"gemwhu-final22")
rows=[]
for mode in ("expanded","nibbles"):
    names=dict(weights=mode,powers="exp",activation="x",factors="lut",dx="dx",expected="y")
    Path("data22.S").write_text('.section .weights,"a",@progbits\n'+"".join(f'.balign 64\n.global {sym}\n{sym}: .incbin "rv-{data}.bin"\n' for sym,data in names.items()))
    run(prefix+"gcc",f"-DLOOKUP={int(mode=='nibbles')}","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany",
        "-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",
        "-I",apps/"q8_gemv",src/"mx_rv.c","data22.S","-o",mode+".elf")
    run(prefix+"objcopy","-O","binary",mode+".elf",mode+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",mode+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    text=run(runtime/"run_image",out.parent/"gemwhu-final20/nemu.so",mode+".bin",sym["done22"],sym["bad22"],"0","5000000",sym["output"],"3456",mode+".out")
    if Path(mode+".out").read_bytes()!=Path("rv-y.bin").read_bytes():raise ValueError(mode)
    rows.append(dict(mode=mode,rows=864,blocks=7776,weights=Path("rv-"+mode+".bin").stat().st_size+7776,
                     instructions=re.search(r"instructions=(\d+)",text)[1],stack=re.search(r"low=.* bytes=(\d+)",text)[1],ok_pc=sym["done22"]))
    print(rows[-1])
with (src/"mx-rv.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)

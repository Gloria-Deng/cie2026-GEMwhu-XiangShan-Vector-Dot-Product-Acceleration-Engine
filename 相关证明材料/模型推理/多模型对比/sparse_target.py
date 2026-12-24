from pathlib import Path
import csv,sys,re,os
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from nemu import apps,run,runtime,out,prefix
work=out.parent/"gemwhu-final27"
os.chdir(work)
prefetch="--prefetch" in sys.argv
stripe_mode="--stripe" in sys.argv or prefetch
cases=[("original",0),("zero",0),("indexed",1),("gather",2)]
if stripe_mode:
    cases=[("stripe",3)]
if prefetch:
    cases=[("ahead2",3),("ahead6",3)]
report_name="../24/prefetch.csv" if prefetch else "../20/stripe-target.csv" if stripe_mode else "sparse-target.csv"
with (here/report_name).open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("name instructions stack bytes outputs ok_pc".split())
    for name,mode in cases:
        ref="original.out" if name=="original" or stripe_mode else "pruned.out"
        blob='indices: .incbin "indices.bin"\nvalues: .incbin "values.bin"\nscales: .incbin "d.bin"' if mode else 'weights: .incbin "'+("original" if name=="original" else "blk.1.ffn_down-wanda")+'.bin"'
        extra=""
        if stripe_mode:
            import numpy as np
            sys.path.insert(0,str(here.parent/"20"))
            from stripe import generate,stripe
            stripe(np.fromfile("original.bin","u1").reshape(288,-1)).tofile("stripe.bin")
            blob='weights: .incbin "stripe.bin"'
            extra=generate(int(name[5:]) if prefetch else 0)
        Path("sparse.S").write_text(extra+f""".section .weights,"a",@progbits
.balign 64
.global x,lut,weights,values,indices,scales,reference
lut: .incbin "../gemwhu-final17/scales.bin"
{blob}
x: .incbin "x.bin"
reference: .incbin "{ref}"
""")
        run(prefix+"gcc",f"-DMODE27={mode}","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
            "-fno-tree-vectorize","-ffp-contract=off","-ffixed-v10","-ffixed-v11","-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",
            "-I",apps/"q8_gemv",here/"sparse.c","sparse.S","-o",name+".elf")
        run(prefix+"objcopy","-O","binary",name+".elf",name+".bin.rv")
        sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
        os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
        report=run(runtime/"run_image",out.parent/"gemwhu-final20/nemu.so",name+".bin.rv",sym["done27"],sym["bad27"],"0","10000000",sym["output"],"1152",name+".rvout")
        if Path(name+".rvout").read_bytes()!=Path(ref).read_bytes():raise ValueError(name)
        w.writerow([name,re.search("instructions=([0-9]+)",report)[1],re.search("low=.* bytes=([0-9]+)",report)[1],6912*(22 if mode in (1,2) else 34),288,sym["done27"]])
        f.flush()

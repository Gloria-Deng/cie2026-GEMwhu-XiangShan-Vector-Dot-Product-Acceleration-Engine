import os,csv,struct,re,sys
from pathlib import Path
from nemu import src,apps,out,run,runtime,prefix
os.chdir(out)
data=(out/"smol-extra-inputs.bin").read_bytes()
refs=list(csv.DictReader((src/"smol-extra-packed.csv").open()))
suffix=sys.argv[1] if len(sys.argv)>1 else "scalar"
with (src/("rv53-"+suffix+".csv")).open("w",newline="") as f:
    report=csv.writer(f)
    report.writerow("mode index token bits rows instructions stack pc".split())
    for split in [0,1]:
        blob='high: .incbin "smol-high.bin"\nlow: .incbin "smol-low.bin"' if split else 'w: .incbin "smol-q8.bin"'
        Path("rv53.S").write_text(f""".section .weights,"a",@progbits
.balign 64
.global w,x,lut,high,low,expected
lut: .incbin "scales.bin"
{blob}
x: .space 612
expected: .space 12
""")
        tag="split53-rv" if split else "dense53-rv"
        run(prefix+"gcc",f"-DSPLIT53={split}",*(["-DVECTOR53"] if suffix=="vector" else []),"-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany",
            "-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax","-T",apps/"q8_gemv/transformer_layer/link.ld",
            "-I",apps/"q8_gemv",src/"split53.c","rv53.S","-o",tag+".elf")
        run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
        sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
        os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
        for i in [77,55,0]:
            r=refs[i]
            ref=(int(r["winner"]),int(r["score_bits"]),int(r["rows"]) if split else 49152)
            with open(tag+".bin","r+b") as image:
                image.seek(int(sym["x"],16)-0x80000000)
                image.write(data[i*612:i*612+612]+struct.pack("<III",*ref))
            result=run(runtime/"run_image",out.parent/"gemwhu-final20/nemu.so",tag+".bin",sym["done53"],sym["bad53"],"0","200000000",sym["output"],"12",tag+".out")
            if struct.unpack("<III",Path(tag+".out").read_bytes())!=ref:raise ValueError(i)
            report.writerow([tag,i,*ref,re.search("instructions=([0-9]+)",result)[1],re.search("low=.* bytes=([0-9]+)",result)[1],sym["done53"]])
            f.flush()

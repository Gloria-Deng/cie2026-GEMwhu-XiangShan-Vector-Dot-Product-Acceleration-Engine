"""Time matching two- or four-position 288 by 768 down projections, including input packing."""
from pathlib import Path
import csv,os,re
import measure as m
from prefill import emit
from stripe import generate
import sys
width=2 if "--pair" in sys.argv else 4
folder=m.out/f"down{width}"
if width==2:
    folder.mkdir(exist_ok=True)
    for k,size in (("weights",235008),("input",2*816),("answer",2*288*4)):
        (folder/k).write_bytes((m.out/"down4"/k).read_bytes()[:size])
os.chdir(folder)
with (m.src/f"down{width}.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("name width outputs weight_bytes instructions stack ok_pc".split())
    for ahead in (6,0):
        for shared in (0,1):
            name=("shared" if shared else "serial")+str(ahead)
            code=emit((width,),packed=True,ahead=ahead,down=True,pair=width==2) if shared else generate(ahead)
            Path("proj.S").write_text(code+f"""
.section .weights,"a",@progbits
.balign 64
.global weights,input,lut,expected
weights: .incbin "weights"
lut: .incbin "{m.lut}"
input: .incbin "input"
.balign 64
expected: .incbin "answer"
""")
            m.run(m.prefix+"gcc",f"-DSHARED={shared}",f"-DWIDTH={width}","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",m.src/"down4.c","proj.S","-o",name+".elf")
            m.run(m.prefix+"objcopy","-O","binary",name+".elf",name+".bin")
            sym={k:"0x"+a for a,t,k in (line.split() for line in m.run(m.prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
            os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
            report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done20"],sym["bad20"],"0","1000000",sym["output"],str(width*288*4),name+".out")
            if Path(name+".out").read_bytes()!=Path("answer").read_bytes():raise ValueError(name)
            w.writerow([name,width,width*288,235008*(1 if shared else width),re.search("instructions=([0-9]+)",report)[1],re.search("low=.* bytes=([0-9]+)",report)[1],sym["done20"]])
            f.flush()

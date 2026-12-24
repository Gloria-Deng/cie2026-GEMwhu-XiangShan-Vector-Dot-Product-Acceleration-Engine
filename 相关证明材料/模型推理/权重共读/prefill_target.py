from pathlib import Path
import measure as m,os,csv,re
from stripe import generate
import sys
packed="--packed" in sys.argv
trial="--ahead" in sys.argv or packed
from prefill import emit
os.chdir(m.out/"prefill")
with (m.src/("packed_input.csv" if packed else "qkv_hint.csv" if trial else "prefill.csv")).open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("name width outputs weight_bytes activation_bytes instructions stack ok_pc".split())
    for n in ([4] if trial else [2,3,4]):
        for shared,ahead in ([(1,0),(1,6)] if packed else [(0,6)] if trial else [(0,0),(1,0)]):
            name=f"pack{ahead}" if packed else "ahead6" if trial else ("shared" if shared else "serial")+str(n)
            Path("proj.S").write_text((emit((n,),packed,ahead) if shared else generate(ahead))+f"""
.section .weights,"a",@progbits
.balign 64
.global weights,input,lut,expected
weights: .incbin "weights"
lut: .incbin "{m.lut}"
input: .incbin "input"
.balign 64
expected: .incbin "answer"
""")
            m.run(m.prefix+"gcc",*(["-DPACK_INPUT20"] if packed else []),f"-DSHARED={shared}",f"-DWIDTH={n}","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",m.src/"prefill.c","proj.S","-o",name+".elf")
            m.run(m.prefix+"objcopy","-O","binary",name+".elf",name+".bin")
            sym={k:"0x"+a for a,t,k in (line.split() for line in m.run(m.prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
            os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
            report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done20"],sym["bad20"],"0","1000000",sym["output"],str(n*864*4),name+".out")
            if Path(name+".out").read_bytes()!=Path("answer").read_bytes()[:n*864*4]:raise ValueError(name)
            loads=36*217 if packed else (3+(n*9-3)*216) if shared else n*9
            w.writerow([name,n,n*864,264384*(1 if shared else n),32*loads+18*n,re.search("instructions=([0-9]+)",report)[1],re.search("low=.* bytes=([0-9]+)",report)[1],sym["done20"]])
            f.flush()

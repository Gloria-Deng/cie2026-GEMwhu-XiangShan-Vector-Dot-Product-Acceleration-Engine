"""Replay the same 512 vocabulary rows and compare all four lane winners."""
import measure as m
from pathlib import Path
import csv,os,struct,re
from assembly import stream
import sys
compact="--compact-ahead" in sys.argv
trial=compact or "--ahead" in sys.argv
folder=m.out/"scale_window"
folder.mkdir(exist_ok=True)
os.chdir(folder)
i=next(i for i,r in enumerate(m.read(m.src.parent/"17/positions.csv")) if (r["case"],r["context"])==("story65","124"))
raw=(m.prev/"inputs.bin").read_bytes()[i*306:(i+1)*306]
Path("x").write_bytes(raw)
d=[struct.unpack_from("<e",raw,b*34)[0] for b in range(9)]
base=m.files["full"].read_bytes()
Path("q").write_bytes(base[1152000:1152000+512*288])
short=(m.out/"short-bos5/weights.bin").read_bytes()[6359040:6359040+512*18]
if any(v!=struct.unpack_from("<e",struct.pack("<H",u>>2))[0] for v,u in zip(struct.unpack("<4608f",base[:18432]),struct.unpack("<4608H",short))):raise ValueError("scales")
with (m.src/("short_hint.csv" if compact else "head_hint.csv" if trial else "scale_window.csv")).open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("name rows token bits instructions ok_pc".split())
    for name in (("lookup6","shift6") if compact else ("ahead2","ahead6") if trial else ("float32","lookup","shift")):
        reduced=compact or name in ("lookup","shift")
        Path("d").write_bytes(short if reduced else base[:18432])
        Path("dx").write_bytes(b"".join(struct.pack("<f",v)+bytes(0 if reduced else 28) for v in d))
        code=stream("full",groups=128,short=reduced,shift=name.startswith("shift"),ahead=int(name[-1]) if trial else 0)
        Path("head.S").write_text(code+f"""
.section .weights,"a",@progbits
.global q,scale,dx,lut,activation
.balign 64
q: .incbin "q"
scale: .incbin "d"
lut: .incbin "{m.lut}"
dx: .incbin "dx"
activation: .incbin "x"
""")
        m.run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib","-fno-tree-vectorize","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",m.src/"scale_window.c","head.S","-o",name+".elf")
        m.run(m.prefix+"objcopy","-O","binary",name+".elf",name+".bin")
        sym={n:"0x"+a for a,t,n in (line.split() for line in m.run(m.prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
        os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
        report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done20"],sym["bad20"],"0","500000",sym["result"],"32",name+".out")
        answer=Path(name+".out").read_bytes()
        if trial:ref=Path("float32.out").read_bytes()
        elif not reduced:ref=answer
        if ref!=answer:raise ValueError(name)
        w.writerow([name,512,322,1099687636,re.search(r"instructions=(\d+)",report)[1],sym["done20"]])

"""Build the actual packed Stories15M vocabulary in isolation. Reuse the complete first-token image."""
import os,re,csv,sys,time
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20"))
import measure as m
from assembly import stream
from radius import partition
import numpy as np
root=m.prev/"radius"
root.mkdir(exist_ok=True)
os.chdir(root)
template=m.out/"radius17-first"
offsets={k:int(v) for k,v in re.findall(r".set (\w+), weight_image \+ (\d+)",(template/"weights.S").read_text())}
index,rep,anchor,ends,bounds=partition(np.fromfile(m.prev/"original.bin","u1").reshape(-1,306),step=256)
count=(m.prev/"radius-expect.bin").stat().st_size//12
blob=(template/"weights.bin").read_bytes()
code=stream("full",ahead=6,variable=True)+"\n.section .weights,\"a\",@progbits\n"
for name,size in (("embeddings",len(rep)*324),("ggml_table_f32_f16",262144),("token_to_row17",index.nbytes),
                  ("row_to_token17",rep.nbytes),("ends17",ends.nbytes),("radii17",bounds.nbytes)):
    pos=offsets[name]
    code+=f'.global {name}\n.balign 64\n{name}: .incbin "{template}/weights.bin",{pos},{size}\n'
    if name in ("token_to_row17","row_to_token17","ends17","radii17"):
        target={"token_to_row17":index,"row_to_token17":rep,"ends17":ends,"radii17":bounds}[name]
        if blob[pos:pos+size]!=target.tobytes():raise ValueError(name)
for name,file in [("activation17","radius-inputs.bin"),("expected17","radius-expect.bin")]:
    code+=f'.global {name}\n.balign 64\n{name}: .incbin "{m.prev}/{file}"\n'
Path("batch.S").write_text(code)
m.run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
      "-fno-math-errno","-ffp-contract=off","-fno-strict-aliasing","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",
      f"-DSTORED_GROUPS20={len(rep)//4}",f"-DANCHOR17={anchor}",f"-DBANDS17={len(ends)}",f"-DCOUNT17={count}",
      here/"radius_rv.c","batch.S","-o","batch.elf")
m.run(m.prefix+"objcopy","-O","binary","batch.elf","batch.bin")
sym={n:"0x"+a for a,t,n in (line.split() for line in m.run(m.prefix+"nm","batch.elf").splitlines() if len(line.split())==3)}
os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
start=time.perf_counter()
report=m.run(m.runtime/"run_image",m.out/"nemu.so","batch.bin",sym["done17"],sym["bad17"],"0","400000000",sym["output17"],str(count*12),"batch.out")
if (m.prev/"radius-expect.bin").read_bytes()!=Path("batch.out").read_bytes():raise ValueError("different outputs")
with (here/"radius-rv.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("positions checked_bytes instructions stack ok_pc seconds".split())
    w.writerow([count,count*12,re.search(r"instructions=(\d+)",report)[1],re.search(r"bytes=(\d+)",report)[1],sym["done17"],round(time.perf_counter()-start,3)])
print(report[-175:])

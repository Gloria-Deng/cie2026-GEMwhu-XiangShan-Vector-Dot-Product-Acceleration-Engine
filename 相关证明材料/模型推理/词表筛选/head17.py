"""Compare three complete greedy projections from the same input bytes on Kunminghu V2."""
from pathlib import Path
import csv,os,re,sys
import numpy as np
src=Path(__file__).resolve().parent
sys.path.insert(0,str(src.parent/"20"))
import measure as m
from assembly import stream
from radius import partition
root=m.out/"head17"
root.mkdir(exist_ok=True)
os.chdir(root)
inputs=np.fromfile(m.prev/"radius-inputs.bin","u1").reshape(-1,306)
records=list(csv.DictReader((src/"radius-inputs.csv").open()))
original=np.fromfile(m.prev/"original.bin","u1").reshape(-1,306)
layout=partition(original,step=256)
def evaluate(kind,position):
    name=f"{kind}-{position}"
    i=next(i for i,r in enumerate(records) if int(r["context"])==position and r["case"]==("bos16" if position==1 else "story65"))
    r=records[i]
    (root/(name+".activation")).write_bytes(inputs[i].tobytes())
    dense=kind=="dense"
    radial=kind=="radius17"
    template=m.out/(("radius17" if radial else "dict17")+"-first")
    offsets={k:int(v) for k,v in re.findall(r".set (\w+), weight_image \+ (\d+)",(template/"weights.S").read_text())}
    rows=len(original) if dense else len(layout[1])
    stop=int(r["rows"]) if radial else rows
    code=stream("full",ahead=6,variable=True)+'\n.section .weights,"a",@progbits\n'
    def add(k,file,pos=0,size=0):
        suffix=f",{pos},{size}" if size else ""
        return f'.global {k}\n.balign 64\n{k}: .incbin "{file}"{suffix}\n'
    if dense:code+=add("embeddings",m.out/"full.bin")
    else:
        code+=add("embeddings",template/"weights.bin",offsets["embeddings"],rows*324)
        code+=add("row_to_token17",template/"weights.bin",offsets["row_to_token17"],rows*2)
    code+=add("ggml_table_f32_f16",template/"weights.bin",offsets["ggml_table_f32_f16"],262144)
    if radial:
        code+=add("ends17",template/"weights.bin",offsets["ends17"],layout[3].nbytes)
        code+=add("radii17",template/"weights.bin",offsets["radii17"],layout[4].nbytes)
    else: code+=f'.global ends17\n.balign 64\nends17: .short {rows}\n'
    code+=add("activation17",name+".activation")
    expected=np.array([int(r["token"]),int(r["bits"]),stop],"<u4")
    code+=f'.global expected17\n.balign 64\nexpected17: .word {expected[0]},{expected[1]},{stop}\n'
    Path(name+".S").write_text(code)
    m.run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
          "-fno-math-errno","-ffp-contract=off","-fno-strict-aliasing","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",
          f"-DSTORED_GROUPS20={rows//4}",f"-DANCHOR17={layout[2] if radial else 0}",f"-DBANDS17={len(layout[3]) if radial else 1}",
          "-DCOUNT17=1","-DHEAD17_SOLO",*(["-DHEAD17_DENSE"] if dense else []),src/"radius_rv.c",name+".S","-o",name+".elf")
    m.run(m.prefix+"objcopy","-O","binary",name+".elf",name+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in m.run(m.prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done17"],sym["bad17"],"0","5000000",
                 sym["output17"],"12",name+".out")
    if Path(name+".out").read_bytes()!=expected.tobytes():raise ValueError(name)
    return dict(name=name,kind=kind,position=position,token=r["token"],bits=r["bits"],rows=stop,ahead_B=768,
        instructions=re.search(r"instructions=(\d+)",report)[1],stack=re.search(r"bytes=(\d+)",report)[1],ok_pc=sym["done17"],bad_pc=sym["bad17"])
if __name__=="__main__":
    data=[evaluate(k,n) for n in (124,1) for k in ("radius17","dict17","dense")]
    with (src/"head17.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(data[0]))
        w.writeheader()
        w.writerows(data)
    for r in data:print(r["name"],r["instructions"],r["token"],r["bits"])

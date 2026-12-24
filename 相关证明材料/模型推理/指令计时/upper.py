"""Replay the same 512 upper bounds and isolate the cost of loading and unpacking."""
from pathlib import Path
import csv,sys,os,struct,re,numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20"))
import measure as m
from assembly import stream

root=m.out/"upper24"
root.mkdir(exist_ok=True)
os.chdir(root)
i=next(i for i,r in enumerate(m.read(here.parent/"17/positions.csv")) if (r["case"],r["context"])==("story65","124"))
a=np.fromfile(m.prev/"inputs.bin","u1",306,offset=306*i).reshape(9,34)
a.tofile("activation")
raw=np.fromfile(m.prev/"original.bin","u1",count=512*306).reshape(512,9,34)
d=raw[:,:,:2].copy().view("<f2").astype("f4").reshape(128,4,9).transpose(0,2,1)
d.tofile("scales")
high=(raw[:,:,2:].view("i1").astype("i4")>>4).reshape(128,4,9,32).transpose(0,2,1,3)
q=a[:,2:].view("i1").astype("i4")
dx=a[:,:2].copy().view("<f2").astype("f4").ravel()
scores=np.zeros((128,4),"f4")
with open("params","wb") as f:
    for b in range(9):
        v=q[b]
        correction=(15*int(v.clip(min=0).sum())+15)//16 if dx[b]>=0 else -((15*int((-v).clip(min=0).sum())+15)//16)
        f.write(struct.pack("<fi24x",16*dx[b],correction-8*int(v.sum())))
        dot=np.sum(high[:,b]*v,axis=-1)+correction
        scores+=dot.astype("f4")*(d[:,b]*(16*dx[b]))
expected=scores.max(axis=0).tobytes()+scores.argmax(axis=0).astype("<u4").tobytes()
Path("expected").write_bytes(expected)
payload=(high+8).astype("u1")
interleaved=payload.reshape(128,9,4,8,4).transpose(0,1,3,2,4)
interleaved.tofile("wide")
for method in ("packed","segment"):
    raw=np.fromfile(m.files[method],"u1",count=128*9*64,offset=1152000)
    raw.tofile(method)
with (here/"upper.csv").open("w",newline="") as f:
    out=csv.writer(f)
    out.writerow("name rows layout upper_stored hint_bytes weight_bytes scale_bytes instructions ok_pc bad_pc".split())
    for name,kind,keep,hint in (("packed","packed",1,0),("lanes","packed",0,0),
            ("wide","wide",1,0),("ahead","packed",1,6),("segment","segment",1,0)):
        code=stream("segment" if kind=="segment" else "packed",offset=True,preload=True,compact=True,groups=128,
                    ahead=hint,expanded=kind=="wide",store_max=keep)
        code+='\n.section .weights,"a",@progbits\n'
        for item in ["activation","params","expected","scales","weight"]:
            data=kind if item=="weight" else item
            code+=f'.global {item}\n.balign 64\n{item}: .incbin "{data}"\n'
        Path(name+".S").write_text(code)
        m.run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
            "-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",here/"upper.c",name+".S","-o",name+".elf")
        m.run(m.prefix+"objcopy","-O","binary",name+".elf",name+".bin")
        sym={n:"0x"+a for a,t,n in (line.split() for line in m.run(m.prefix+"nm",name+".elf").splitlines() if len(line.split())==3)}
        os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
        report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done"],sym["bad"],"0","200000",sym["output"],"544",name+".out")
        result=Path(name+".out").read_bytes()
        if result[:32]!=expected or (keep and result[32:]!=scores.max(axis=1).tobytes()):raise ValueError(name)
        out.writerow([name,512,kind,128*keep,hint*128,Path(kind).stat().st_size,d.nbytes,
                      re.search(r"instructions=(\d+)",report)[1],sym["done"],sym["bad"]])

from pathlib import Path
import os,sys,csv,struct
sys.path.insert(0,os.environ['APP'])
sys.path.insert(0,str(Path.cwd()))
from measure import load_llama_projection
import live224_core as core
p=Path(__file__).parent
full=Path(os.environ['GEMWHU_IMAGES'])/'full.bin'
with open("runtime/full/programs.csv") as f: r=next(csv.DictReader(f))
data=full.read_bytes()
a,x=core.reference(full,"0x800016ce",r["bad_pc"],"0x800292e8",306,r["stack_top"])
b,q=core.reference(full,"0x80001a7c",r["bad_pc"],"0x8002a608",864*4,r["stack_top"])
print("First block instructions",a,b,len(x),len(q),flush=True)
packed=data[0x40740:0x40740+264384]
res=bytearray()
for row in range(864):
    for block in range(9):
        group=row//4*9+block
        j=864*288+(group*4+row%4)*2
        res.extend(packed[j:j+2])
        for k in range(8):
            pos=group*128+k*16+(row%4)*4
            res.extend(packed[pos:pos+4])
def f(x):return struct.unpack("<f",struct.pack("<f",x))[0]
def scalar():
    weight=list(struct.iter_unpack("<e32b",res))
    act=list(struct.iter_unpack("<e32b",x))
    for row in range(864):
        y=0.
        for s,h in zip(weight[row*9:row*9+9],act):
            dot=sum(m*n for m,n in zip(s[1:],h[1:]))
            y=f(y+f(dot*f(s[0]*h[0])))
        yield struct.pack("<f",y)
ref=b"".join(scalar())
print("python vs real model",ref==q,sum(m!=n for m,n in zip(ref,q)))
shape,inputs,info=load_llama_projection(((Path(__file__).resolve().parents[2])/"gemwhu-selection-202612/shared-q8.gguf"),True)
print(shape,info)
for name,expected,blocks in zip(("weights","input"),(res,x),inputs):
    raw=b"".join(struct.pack("<H32b",s,*v) for s,v in blocks)
    print(name,len(raw),len(expected),raw==expected,sum(u!=v for u,v in zip(raw,expected)))
    if raw!=expected:print("positions",[(i,u,v) for i,(u,v) in enumerate(zip(raw,expected)) if u!=v][:12])
for name,val in (("row",res),("stripe",packed),("x",x),("expected",ref)):(p/(name+".bin")).write_bytes(val)

"""Trace eight instructions of a real K projection. Only the separate comparison path uses the wrong input half."""
from pathlib import Path
import csv,os,struct,sys,subprocess as sp
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20/smol"))
top=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24")
work=top/"four-eight/trace"
work.mkdir(exist_ok=True)
def write(path,data):
    with path.open("w",newline="") as f:
        t=csv.DictWriter(f,fieldnames=data[0])
        t.writeheader()
        t.writerows(data)

def prepare():
    from key32 import build,d
    tag="dot48-wave"
    sym,_=build("dot48",1,False,tag)
    binary=(d/(tag+".bin")).read_bytes()
    base=0x80000000
    pc=sym["four18"]
    program=[]
    while pc<sym["ins"] and len(program)<8:
        word=struct.unpack_from("<I",binary,pc-base)[0]
        if word&0x707f==0x200b:program.append((pc,word))
        pc+=4 if word&3==3 else 2
    if len(program)!=8:raise ValueError(program)
    def read(key,offset):
        a=sym[key]-base+offset
        return binary[a:a+16]
    registers={i:read("packed",16*i) for i in range(8)}
    registers.update({i+8:read("ins",2+16*i) for i in range(2)})
    rows=[]
    totals={}
    for j,(pc,word) in enumerate(program):
        p,q,r=(word>>15)&31,(word>>20)&31,(word>>7)&31
        op={49:272,51:273,53:274}[word>>25]
        w=registers[p]
        x=registers[q]
        a=struct.unpack("<16b",x)
        old=totals.get(r,[0]*4)
        start=8*(op&1)
        added=[sum((((w[4*i+k%4]>>(k//4*4))&15)-8)*a[start+k] for k in range(8)) for i in range(4)]
        dst=[value+(old[i] if op!=272 else 0) for i,value in enumerate(added)]
        totals[r]=dst
        rows.append(dict(issue=j+1,pc=hex(pc),instruction=f"{word:08x}",op=hex(op),rd=r,rw=p,rx=q,
                         weight=w[::-1].hex(),activation=x[::-1].hex(),prior=struct.pack(">4i",*old[::-1]).hex(),
                         expected=struct.pack(">4i",*dst[::-1]).hex()))
    write(here/"dot48-inputs.csv",rows)
    with (work/"drive.txt").open("w") as f:
        for row in rows:print(*(row[key] for key in ("instruction","weight","activation","prior","expected")),file=f)
    print(rows[0],rows[-1],flush=True)

def run():
    os.chdir(work)
    with (work/"build.txt").open("w") as capture:
        sp.run(["iverilog","-g2012","-DSYNTHESIS","-DEIGHT_COLUMNS","-DPACKED_OUTER","-s","Trace48",
                "-o","trace",top/"widesplit/VDotAccUnit.sv",here/"DotControl.sv",top/"four-eight/direct-model/DotWord.sv",
                here/"trace48.sv"],stderr=capture,check=True)
    sp.run(["vvp","trace"],check=True)
    import shutil
    for file in ("dot48-wave.csv","dot48.vcd"):shutil.copyfile(work/file,here/file)
if __name__=="__main__":
    if "--prepare" in sys.argv:prepare()
    if "--trace" in sys.argv:run()

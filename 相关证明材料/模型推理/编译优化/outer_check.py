"""Check the compiler pass on three real 32,000-row Q8 classifier inputs against their stored FP32 scores."""
from pathlib import Path
import csv,os,re,subprocess as sp,sys,resource,time,struct
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from balanced_rv import runner
base=(Path(__file__).resolve().parents[2]/"本机依赖")
old=base/"gemwhu-final17"
folder=base/"gemwhu-final23/outer"
def disassembly(mode):
    source=(folder/(mode+".dis")).read_text()
    part=source.split("<project23>:")[-1]
    codes=[]
    def decode(m):
        instr=int(m[2],16)
        if instr&0x707f!=0x200b or instr>>25 not in (17,19,21,23,25):return m[0]
        fn=instr>>25
        codes.append(fn)
        name="outer4.clear" if fn==25 else f"outer4.{(fn-17)//2}"
        return m[1]+m[2]+"\t"+name+f" v{instr>>7&31},v{instr>>15&31},v{instr>>20&31}"
    shown=re.sub(r"(?m)^(\s*[0-9a-f]+:\s+)([0-9a-f]{8})\s+[^\n]+$",decode,source)
    (here/("outer-"+mode+".dis")).write_text(shown,encoding="utf8")
    stack=len(re.findall(r"\(sp\)",part))
    changes=part.count("vset")
    return len(codes),stack,changes
def check(mode):
    os.chdir(folder)
    dots,stack,changes=disassembly(mode)
    if dots!={"input":0,"selected":8,"combined":8}.get(mode,72):raise ValueError((mode,dots))
    text=sp.check_output(["riscv64-unknown-elf-nm",mode+".elf"],text=True)
    sym={n:"0x"+a for a,t,n in (s.split() for s in text.splitlines() if len(s.split())==3)}
    inputs=(old/"inputs.bin").read_bytes()
    with (here.parent/"17/positions.csv").open() as f:rows=list(csv.DictReader(f))
    lookup={("bos16","1"),("story65","110"),("story65","124")}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]="0"
    for i,r in enumerate(rows):
        if (r["case"],r["context"]) not in lookup:continue
        tag=mode+"-"+r["context"]
        start=time.perf_counter()
        with open(mode+".bin","rb") as src,open(tag+".bin","wb") as dst:
            at=int(sym["input17"],16)-0x80000000
            dst.write(src.read(at));dst.write(inputs[i*306:i*306+306])
            src.seek(306,1)
            dst.write(src.read())
        report=sp.check_output([runner,base/"gemwhu-final20/nemu.so",tag+".bin",sym["done23"],sym["bad23"],
                     "0","500000000",sym["scores"],"128000",tag+".out"],text=True)
        with (old/"expected.bin").open("rb") as f:
            f.seek(128000*i)
            expected=f.read(128000)
        got=Path(tag+".out").read_bytes()
        if got!=expected:
            j=next(j for j in range(32000) if got[4*j:4*j+4]!=expected[4*j:4*j+4])
            raise ValueError(tag,j,struct.unpack_from("f",got,j*4),struct.unpack_from("f",expected,j*4))
        row=dict(mode=mode,case=r["case"],position=r["context"],scores=len(got)//4,static_dots=dots,
             stack_accesses=stack,vset=changes,stack_bytes=re.search(r"bytes=(\d+)",report)[1],
             instructions=int(re.search(r"instructions=(\d+)",report)[1]),seconds=round(time.perf_counter()-start,3),
             peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
        print(row,flush=True)
        yield row
if __name__=="__main__":
    for name in sys.argv[1:] or ["selected","input","combined"]:
        with (here/("outer-"+name+".csv")).open("w",newline="") as f:
            writer=None
            for info in check(name):
                if writer is None:
                    writer=csv.DictWriter(f,fieldnames=info)
                    writer.writeheader()
                writer.writerow(info);f.flush()

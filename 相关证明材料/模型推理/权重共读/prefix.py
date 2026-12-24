"""Run four proposed positions and their two committed positions on the same 2048-row prefix."""
from pathlib import Path
import csv,os,re,struct,shutil,sys
import measure as m
full="--full" in sys.argv
odd="--odd" in sys.argv
ahead=int(sys.argv[sys.argv.index("--ahead")+1]) if "--ahead" in sys.argv else 0
stem=f"oddhint{ahead}" if odd and ahead else f"hint{ahead}" if ahead else "pair" if full else "odd" if odd else "prefix"
work=m.out/(stem+"20")
work.mkdir(exist_ok=True)
os.chdir(work)
key,rows,raw=next(c for c in m.cases() if c[0]==("story65","adaptive","105"))
limit=8000 if full else 512
with (m.src/(stem+".csv")).open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("name case start rows width kept tokens bits instructions ok_pc".split())
    for n in ((2,) if full else (1,3) if odd else (2,4)):
        ids=",".join(r["winner"] for r in rows[:n])
        bits=",".join(r["score_bits"] for r in rows[:n])
        for shared in ((False,) if n==1 else (False,True)):
            name=("shared" if shared else "serial")+str(n)
            sym=m.build("full",True,(ids,bits,limit),groups=limit,shared=shared,ahead=ahead)
            data=bytearray(Path("full.img").read_bytes())
            off=int(sym["width"],16)-0x80000000
            data[off:off+4+n*306]=struct.pack("<I",n)+raw[:306*n]
            Path(name+".bin").write_bytes(data)
            shutil.copyfile("full.elf",name+".elf")
            report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done20"],sym["bad20"],"0","5000000",sym["answer"],"8052",name+".out")
            ans=Path(name+".out").read_bytes()
            for t,r in enumerate(rows[:n]):
                if struct.unpack_from("<III",ans,t*12)!=(int(r["winner"]),int(r["score_bits"]),limit):
                    raise ValueError(name,t)
            w.writerow([name,key[0],key[2],4*limit,n,sum(int(r["kept"]) for r in rows[:n]),ids,bits,re.search(r"instructions=(\d+)",report)[1],sym["done20"]])
            f.flush()

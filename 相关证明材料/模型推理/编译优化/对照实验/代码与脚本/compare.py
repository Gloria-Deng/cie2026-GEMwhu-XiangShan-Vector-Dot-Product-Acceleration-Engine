"""Execute a single OP-V word with identical sources and initial destination in two ISA profiles."""
from pathlib import Path
import argparse,csv,re,struct,subprocess,tempfile

def signed(n):return ((n+2**31)%2**32)-2**31
def answers(a,b,old):
    products=[x*y for x,y in zip(a,b)]
    return {"competition":[signed(sum(products[:8])),0,0,0],
            "grouped":[signed(old[i]+sum(products[4*i:4*i+4])) for i in range(4)]}

def execute(args):
    home=args.runtime.resolve()
    expected=answers(args.a,args.b,args.old)
    rows=[]
    print("v16",*args.a)
    print("v24",*args.b)
    print("old v8",*args.old)
    with tempfile.TemporaryDirectory() as folder:
        for mode in ("competition","grouped"):
            sym={n:int(s,16) for s,t,n in (l.split() for l in (home/(mode+".sym")).read_text().splitlines() if len(l.split())==3)}
            word_index=sym["dot_word"]-0x80000000
            raw=bytearray((home/(mode+".bin")).read_bytes())
            word=struct.unpack_from("<I",raw,word_index)[0]
            if word!=0xb30c2457:raise ValueError(hex(word))
            struct.pack_into("<32b8I",raw,0x1000,*args.a,*args.b,*[v&0xffffffff for v in args.old+expected[mode]])
            binary=Path(folder)/(mode+".bin")
            binary.write_bytes(raw)
            output=Path(folder)/"answer"
            command=[home/"run_image",home/(mode+".so"),binary,hex(sym["ok"]),hex(sym["bad"]),"0",
                     "10000","0x80001040","16",output]
            status=subprocess.run(command,capture_output=True,text=True)
            if status.returncode:raise RuntimeError(status.stdout[-750:]+status.stderr[-650:])
            actual=list(struct.unpack("<4i",output.read_bytes()))
            if actual!=expected[mode]:raise ValueError((actual,expected[mode]))
            instructions=int(re.search(r"instructions=(\d+)",status.stdout)[1])
            setting="e8,m1,vl16" if mode=="competition" else "e32,m1,vl4"
            print(f"{mode:11} {setting:11} 0x{word:08x}   v8 =",*actual,flush=True)
            if args.out:
                args.out.mkdir(exist_ok=True,parents=True)
                (args.out/binary.name).write_bytes(raw)
            rows.append(dict(profile=mode,vtype=setting,op=hex(word),pc=hex(sym["dot_word"]),
                        ok=hex(sym["ok"]),instructions=instructions,**{f"v8_{i}":x for i,x in enumerate(actual)}))
    if args.out:
        with (args.out/"answers.csv").open("w",newline="") as fp:
            writer=csv.DictWriter(fp,fieldnames=rows[0])
            writer.writeheader();writer.writerows(rows)

if __name__=="__main__":
    ap=argparse.ArgumentParser()
    ap.add_argument("--runtime",type=Path,default=Path(__file__).resolve().parent/"runtime")
    ap.add_argument("--a",type=int,nargs=16,default=[1,-2,3,-4,5,-6,7,-8,9,-10,11,-12,13,-14,15,-16])
    ap.add_argument("--b",type=int,nargs=16,default=[8,7,6,5,-4,-3,-2,-1,1,2,3,4,-5,-6,-7,-8])
    ap.add_argument("--old",type=lambda x:int(x,0),nargs=4,default=[10,20,30,40])
    ap.add_argument("--out",type=Path)
    execute(ap.parse_args())

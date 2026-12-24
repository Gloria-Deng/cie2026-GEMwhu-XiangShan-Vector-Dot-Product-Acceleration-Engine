"""Compare one-time packing and projection on identical real input vectors, including query layout."""
from pathlib import Path
import os,time,sys,re,struct,csv,resource,subprocess
from batch_kernel import wide,together
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20"))
import measure as m
from stripe import generate
from prefill import emit
work=m.out.parent/"gemwhu-final27/batch"
lib=m.out.parent/"gemwhu-final23"
os.chdir(work)
sizes={"pack":0,"rvv":1,"fixed8":1,"fixed16":1,"serial":1,"two":2,"four":4,"eight":8,"together":8,"sixteen":16}
fn={2:"pair_down18",4:"shared_down20",8:"many8",16:"many16"}
def run(*args):
    p=subprocess.run(list(map(str,args)),stdout=subprocess.PIPE,stderr=subprocess.STDOUT)
    if p.returncode:
        print(p.stdout[-1400:].decode(errors="replace"))
        p.check_returncode()
    return p.stdout.decode(errors="replace")

def build(method,only=False,xs=0):
    width=sizes[method]
    tag=method+("-prepare" if only else "")+(f"-xs{xs}" if xs else "")
    opts=[f"-DTILE={width}"]
    parts=[]
    text=""
    weights="original"
    if xs:opts+=["-DXS27"]
    if method=="rvv":
        opts.extend(["-DUSE_RVV","-Wl,--defsym,ggml_table_f32_f16=qkv_scale"])
        parts.append(lib/"group-ops/noslp.o")
    elif method.startswith("fixed"):
        opts.append("-D"+method.upper())
        parts.append(method+".o")
    elif method=="serial":
        weights="stripe"
        text=generate(6)
    elif width>1:
        weights="stripe"
        opts.append("-DSHARED="+("all8" if method=="together" else fn[width]))
        if only:opts.append("-DPACK_ONLY")
        elif width<8:text=emit((width,),packed=True,ahead=6,down=True,pair=width==2)
        elif method=="together":text=together()
        else:text=wide(width)
    text+='\n.section .weights,"a",@progbits\n.balign 64\n.global count27\ncount27: .long '+str(xs or width or 1)+'\n'
    def insert(key,file,limit=""):
        return f'.balign 64\n.global {key}\n{key}: .incbin "{file}"{limit}\n'
    text+=insert("weights",weights)
    if width:
        text+=insert("inputs","input",f",0,{816*xs}" if xs else "")
        text+=insert("qkv_scale",m.lut)
    if xs:text+=insert("expected27","output",f",0,{288*xs*4}")
    Path(tag+".S").write_text(text)
    run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-ffunction-sections","-fdata-sections","-Wl,--no-relax,--gc-sections",
        "-T",m.apps/"q8_gemv/transformer_layer/link.ld","-I",m.src,*opts,here/"batch.c",tag+".S",*parts,"-o",tag+".elf")
    run(m.prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    sym={k:int(a,16) for a,t,k in (line.split() for line in run(m.prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    return tag,sym

def save(file,rows):
    with (here/file).open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=rows[0])
        out.writeheader();out.writerows(rows)
def evaluate(name,only,quick):
    tag,sym=build(name,only)
    original=bytearray(Path(tag+".bin").read_bytes())
    width=sizes[name]
    if not width:items=[1]
    elif quick:items=[width]
    elif only:items=[width,64]
    else:items=[n for n in (1,2,4,8,16,32,64) if n>=width]
    for n in items:
        tick=time.perf_counter()
        label=tag+f"-b{n}"
        if width:struct.pack_into("<I",original,sym["count27"]-0x80000000,n)
        Path(label+".bin").write_bytes(original)
        os.environ["VDOT_IMAGE_STACK_TOP"]=hex(sym["_compact_stack_top"])
        if only:
            x=Path("input").read_bytes()
            goal=b"".join(x[(i*24+b)*34+2:(i*24+b+1)*34] for b in range(16,24) for i in range(n-width,n))
            address=sym["codes"]
        else:
            goal=Path("output").read_bytes()[:n*288*4] if width else Path("stripe").read_bytes()
            address=sym["result"]
        report=run(m.runtime/"run_image",m.out/"nemu.so",label+".bin",hex(sym["done27"]),hex(sym["bad27"]),"0",
                   "120000000",hex(address),str(len(goal)),label+".out")
        got=Path(label+".out").read_bytes()
        if got!=goal:
            j=next(i for i,(a,b) in enumerate(zip(got,goal)) if a!=b)
            raise ValueError(label,"first difference",j,got[j:j+4].hex(),goal[j:j+4].hex())
        instr=int(re.search(r"instructions=(\d+)",report)[1])
        mem=width*288 if width>1 else 0
        row=dict(program=tag,tile=width,positions=n,checked=len(goal),score_matches=n*288 if width and not only else 0,
                 instructions=instr,per_position=round(instr/n,4),weight_B=0 if only else n//max(1,width)*235008,
                 packing_B=235008 if not width else mem,stack_B=re.search(r"bytes=(\d+)",report)[1],
                 entry=hex(sym["done27"]),seconds=round(time.perf_counter()-tick,3),
                 peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
        print(label,instr,row["per_position"],row["seconds"],flush=True)
        yield row
def main():
    quick="--quick" in sys.argv
    names=[n for n in sys.argv[1:] if n in sizes] or sizes.keys()
    data=[]
    for name in names:
        for only in ([False,True] if sizes[name]>1 else [False]):
            data.extend(evaluate(name,only,quick))
            save("batch-extra.csv" if "--more" in sys.argv else "batch-small.csv" if quick else "batch-times.csv",data)
if __name__=="__main__":main()

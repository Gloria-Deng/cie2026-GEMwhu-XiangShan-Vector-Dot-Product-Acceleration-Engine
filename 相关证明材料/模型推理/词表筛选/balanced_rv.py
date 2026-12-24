"""Compile and check the original Q8 sweep and both balanced transforms on the same inputs."""
from nemu import out,src,apps,runtime,prefix,run
from balanced_kernel import program
import re,csv,sys,time,os,struct,subprocess,tempfile
from pathlib import Path
work=out/"balanced"
os.chdir(work)
temp=tempfile.TemporaryDirectory()
runner=Path(temp.name)/"load"
source=(apps.parent/"nemu/cosim/run_image.c").read_text().replace("length>32*1024*1024","length>128*1024*1024")
source=source.replace("  for(unsigned long long i=0;","  uint64_t query=strtoull(getenv(\"BALANCE_PC\"),0,0);\n  for(unsigned long long i=0;")
source=source.replace("    if (stack_top)","    if(pc==query)printf(\"QUERY %llu\\n\",i+1);\n    if (stack_top)")
if os.environ.get("GEMWHU_OBSERVE")=="1":
    from observe_pc import observe
    source=observe(source)
subprocess.run(["gcc","-O3","-I",apps.parent/"results/vdot_full_core_20261102","-x","c","-","-ldl","-o",runner],
               input=source,text=True,check=True)
records=list(csv.DictReader((src/"balanced-positions.csv").open()))
index={(r["layout"],int(r["pos"])):r for r in records}
cases=sorted((r for r in records if r["layout"]=="two"),key=lambda r:int(r["weight_bytes"]))
raw=(out/"residual-unseen.bin").read_bytes()
def execute(mode,positions,label,hint=768):
    start=time.monotonic()
    tag="bal-"+mode+"-"+label
    ix=["dense","single","two"].index(mode)
    pkg={"q8q":"q8.q","q8d":"q8.d"}
    if ix:
        area="single" if ix==1 else "prefix"
        pkg.update(basisq="basis.q",basisd="basis.d",prefixq=area+".q",prefixm=area+".meta",params="parameters")
        if ix==2:pkg.update(extraq="extra.q",extram="extra.meta")
    expected=bytearray()
    fetch=0;rows=0;extended=0
    for i in positions:
        r=index[mode if ix else "single",i]
        n=int(r["exact"]) if ix else 49152
        reads=int(r["first_after_seed"]) if ix==2 else 0
        expected+=struct.pack("<5I",int(r["token"]),int(r["bits"]),int(r["seed"]) if ix else 0,reads,n)
        fetch+=int(r["weight_bytes"] if ix else r["dense_bytes"])
        rows+=n;extended+=reads
    Path(tag+".x").write_bytes(b"".join(raw[i*612:i*612+612] for i in positions))
    Path(tag+".ref").write_bytes(expected)
    pkg.update(input17=tag+".x",expected17=tag+".ref")
    asm=program(mode,hint)+'\n.section .weights,"a",@progbits\n'
    for symbol,data in pkg.items():
        asm+=f'.global {symbol}\n.balign 64\n{symbol}: .incbin "{data}"\n'
    Path(tag+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-fno-math-errno","-Wl,--no-relax",
        "-T",apps/"q8_gemv/transformer_layer/link.ld",f"-DMETHOD={ix}",f"-DCOUNT={len(positions)}",
        src/"balanced.c",tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]=sym.get("begin_query17","0")
    report=run(runner,out.parent/"gemwhu-final20/nemu.so",tag+".bin",sym["done17"],sym["bad17"],"0",
               str(16000000*len(positions)),sym["result17"],str(len(expected)),tag+".out")
    actual=Path(tag+".out").read_bytes()
    if expected!=actual:raise ValueError(tag,actual[:20],expected[:20])
    if len(positions)>1:
        points=list(map(int,re.findall(r"QUERY (\d+)",report)))
        if len(points)!=len(positions):raise ValueError((len(points),len(positions)))
        points[0]=0
        points.append(int(re.search(r"instructions=(\d+)",report)[1]))
        with (src/f"balanced-{mode}-{label}-per-position.csv").open("w",newline="") as outcsv:
            writer=csv.writer(outcsv)
            writer.writerow(["position","token","bits","instructions"])
            for i,pos in enumerate(positions):
                r=index["two",pos]
                writer.writerow([pos,r["token"],r["bits"],points[i+1]-points[i]])
    return dict(name=tag,layout=mode,example=label,position=positions[0] if len(positions)==1 else "all",
                count=len(positions),extended=extended,rows=rows,weight_bytes=fetch,hint=hint,
                instructions=re.search(r"instructions=(\d+)",report)[1],stack=re.search(r"bytes=(\d+)",report)[1],
                ram=int(sym["_compact_stack_top"],16)-0x80000000,ok_pc=sym["done17"],bad_pc=sym["bad17"],
                seconds=round(time.monotonic()-start,3))
if __name__=="__main__":
    label=sys.argv[1] if len(sys.argv)>1 else "samples"
    path=src/("balanced-"+label+".csv")
    done=list(csv.DictReader(path.open())) if path.exists() else []
    inputs=[("typical",[int(cases[511]["pos"])]),("miss",[1]),("p95",[int(cases[973]["pos"])]),
            ("worst",[int(cases[-1]["pos"])]),("best",[int(cases[0]["pos"])])]
    if label=="all":inputs=[("all",list(range(1024)))]
    if label=="group":inputs=[("group",[1022,1,249,257,0])]
    with path.open("a",newline="") as f:
        for key,which in inputs:
            for mode in (sys.argv[2:] or ["dense","two","single"]):
                if any(x["layout"]==mode and x["example"]==key for x in done):continue
                row=execute(mode,which,key)
                writer=csv.DictWriter(f,fieldnames=list(row))
                if not f.tell():writer.writeheader()
                writer.writerow(row);f.flush()
                print(row["name"],row["instructions"],row["rows"],row["ram"],flush=True)

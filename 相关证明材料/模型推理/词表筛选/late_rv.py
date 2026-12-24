"""Run the exact three-stage selector and compare actual per-position work on RV64."""
import struct,os,csv,sys,re,time,subprocess
from pathlib import Path
from balanced_rv import raw,runner,src,work as previous,apps,prefix,run
from late_kernel import program
root=previous.parent
work=root/"late"
os.chdir(work)
test=[r for r in csv.DictReader((src/"late-positions.csv").open()) if r["variant"]=="256-384-512-s4-online"]
def execute(key,positions,remap=False):
    start=time.monotonic()
    tag="late-"+key
    refs=b"".join(struct.pack("<6I",*[int(test[i][v]) for v in ("id","bits","groups","first","second","exact")]) for i in positions)
    Path(tag+".ref").write_bytes(refs)
    Path(tag+".x").write_bytes(b"".join(raw[i*612:i*612+612] for i in positions))
    pkg={k+suffix:previous/(k+"."+suffix) for k in ("q8","basis") for suffix in ("q","d")}
    for k in ("head","part","end"):
        pkg[k+"q"]=k+".q";pkg[k+"m"]=k+".meta"
    pkg.update(parameters="parameters",expected17=tag+".ref",input17=tag+".x")
    if remap:pkg["logical17"]="logical.bin"
    asm=program(remap)+'\n.section .weights,"a",@progbits\n'
    for symbol,filename in pkg.items():
        asm+=f'.global {symbol}\n.balign 64\n{symbol}: .incbin "{filename}"\n'
    Path(tag+".S").write_text(asm)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-fno-math-errno","-Wl,--no-relax",
        "-T",apps/"q8_gemv/transformer_layer/link.ld",f"-DCOUNT={len(positions)}",*(["-DREORDER17"] if remap else []),src/"late.c",tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    sym={n:"0x"+a for a,t,n in (line.split() for line in run(prefix+"nm",tag+".elf").splitlines() if len(line.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]=sym.get("begin_query17","0")
    def measure(ok,bad):
        return run(runner,root.parent/"gemwhu-final20/nemu.so",tag+".bin",ok,bad,"0",str(15000000*len(positions)),sym["result17"],str(len(refs)),tag+".out")
    try:report=measure(sym["done17"],sym["bad17"])
    except subprocess.CalledProcessError as e:
        print(e.output[-300:],flush=True)
        if "IMAGE FAIL" in e.output:
            measure(sym["bad17"],sym["done17"])
            got=Path(tag+".out").read_bytes()
            for j in range(0,len(got),24):
                if refs[j:j+24]!=got[j:j+24]:
                    print("first mismatch",positions[j//24],struct.unpack_from("<6I",refs,j),struct.unpack_from("<6I",got,j),flush=True)
                    break
        raise
    if refs!=Path(tag+".out").read_bytes():raise ValueError(key)
    total=int(re.search(r"instructions=(\d+)",report)[1])
    if len(positions)>1:
        points=list(map(int,re.findall(r"QUERY (\d+)",report)))
        if len(points)!=len(positions):raise ValueError(len(points))
        points[0]=0;points.append(total)
        with (src/f"late-{key}-per-position.csv").open("w",newline="") as f:
            w=csv.writer(f);w.writerow(["position","token","bits","instructions"])
            for j,i in enumerate(positions):
                w.writerow([i,test[i]["id"],test[i]["bits"],points[j+1]-points[j]])
    return dict(name=tag,example=key,count=len(positions),position=positions[0] if len(positions)==1 else "multiple",
          rows=sum(int(test[i]["exact"]) for i in positions),weight_bytes=sum(int(test[i]["weight_bytes"]) for i in positions),
          estimate=sum(int(test[i]["estimate"]) for i in positions),instructions=total,
          stack=re.search(r"bytes=(\d+)",report)[1],ram=int(sym["_compact_stack_top"],16)-0x80000000,
          ok_pc=sym["done17"],seconds=round(time.monotonic()-start,3))
def main():
    mode=sys.argv[1] if len(sys.argv)>1 else "samples"
    path=src/("late-"+mode+".csv")
    selected={r["example"]:[int(r["position"])] for r in csv.DictReader((src/"balanced-samples.csv").open()) if r["layout"]=="two"}
    if mode=="all":selected={"all":list(range(len(test)))}
    done=list(csv.DictReader(path.open())) if path.exists() else []
    with path.open("a",newline="") as f:
        for label,positions in selected.items():
            if any(r["example"]==label for r in done):continue
            r=execute(label,positions)
            writer=csv.DictWriter(f,fieldnames=list(r))
            if not f.tell():writer.writeheader()
            writer.writerow(r);f.flush();print(label,r["instructions"],r["rows"],flush=True)
if __name__=="__main__":main()

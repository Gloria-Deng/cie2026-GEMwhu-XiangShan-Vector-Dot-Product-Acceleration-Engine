"""Run the unmodified and re-scheduled first selection pass on NEMU or XiangShan."""
import os,csv,time,re,sys,subprocess,resource
from pathlib import Path
from issue_kernel import screen
from nemu import out,apps,prefix,runtime
src=Path(__file__).resolve().parent
work=out/"lane-order/issue"
os.chdir(work)
base=next(p for parent in Path(__file__).resolve().parents[2:4] for p in parent.glob("本机依赖/共用工具/codex-gemwhu-07/kunshan-portable"))
info=next(csv.DictReader((src/"issue-input.csv").open()))
rows=int(info["rows"])
def run(*args):return subprocess.check_output(list(map(str,args)),text=True,errors="replace")
def build(mode,xs):
    tag=mode+("-xs" if xs else "")
    text=screen(mode,rows//4)+'\n.section .weights,"a",@progbits\n'
    for key,path,size in (("codes","../rotated/head.q",rows*256),("meta","../rotated/head.meta",rows*8),("compact","compact",256),
                       ("factors","factors",12),("expected","expected",5*rows+32)):
        if key=="expected" and not xs:continue
        if mode.startswith("weave"):path=path.replace("../rotated/","../"+mode+"/")
        text+=f'.balign 64\n.global {key}\n{key}: .incbin "{path}",0,{size}\n'
    Path(tag+".S").write_text(text)
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib","-Wl,--no-relax",
        "-T",apps/"q8_gemv/transformer_layer/link.ld",f"-DROWS={rows}",*(["-DXS17"] if xs else []),
        src/"issue_screen.c",tag+".S","-o",tag+".elf")
    run(prefix+"objcopy","-O","binary",tag+".elf",tag+".bin")
    sym={k:int(a,16) for a,t,k in (l.split() for l in run(prefix+"nm",tag+".elf").splitlines() if len(l.split())==3)}
    return tag,sym
def nemu(mode):
    tag,sym=build(mode,False)
    os.environ["VDOT_IMAGE_STACK_TOP"]=hex(sym["_compact_stack_top"])
    t=time.monotonic()
    truth=Path("expected").read_bytes()
    summary=run(runtime/"run_image",out.parent/"gemwhu-final20/nemu.so",tag+".bin",hex(sym["done17"]),hex(sym["bad17"]),"0",
             "10000000",hex(sym["result"]),str(len(truth)),tag+".out")
    got=Path(tag+".out").read_bytes()
    if truth!=got:
        j=next(i for i,(v,w) in enumerate(zip(got,truth)) if v!=w)//4
        raise ValueError(mode,j,got[4*j:4*j+4].hex(),truth[4*j:4*j+4].hex())
    return dict(mode=mode,position=info["position"],rows=rows,checked=len(got),
        instructions=int(re.search(r"instructions=(\d+)",summary)[1]),seconds=round(time.monotonic()-t,4),
        peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
def core(mode):
    tag=mode+"-xs"
    record=Path(tag+".txt")
    if not record.exists() or "HIT GOOD TRAP" not in record.read_text(errors="replace"):
        build(mode,True)
        print("simulate",mode,flush=True)
        with record.open("w") as f:
            subprocess.run(["/usr/bin/time","-f","%e %M","-o",tag+".usage","stdbuf","-oL","-eL",base/"emu",
                "--ram-size=128MB","--diff="+str(base/"nemu.so"),"-i",str(work/(tag+".bin"))],
                stdout=f,stderr=subprocess.STDOUT,check=True)
    raw=record.read_text(errors="replace")
    if not all(x in raw for x in ["HIT GOOD TRAP","Difftest enabled"]):raise ValueError(mode)
    cycles=int(re.search(r"I17=([a-f0-9]{8})",raw)[1],16)
    inst,total=re.search(r"Core-0 .*instrCnt\s*=\s*([\d,]+).*cycleCnt\s*=\s*([\d,]+)",raw).groups()
    sec,kib=Path(tag+".usage").read_text().split()
    return dict(mode=mode,position=info["position"],rows=rows,checked=5*rows+32,projection_cycles=cycles,
                per_row=cycles/rows,full_instructions=inst.replace(",",""),full_cycles=total.replace(",",""),seconds=sec,peak_kib=kib)
def main():
    xs="--xs" in sys.argv
    modes=[arg for arg in sys.argv[1:] if not arg.startswith("-")] or [
        "original","lanes4","merged2","groups2","blocks2","lanes2","groups4","blocks4"]
    file=src/("issue-core.csv" if xs else "issue-screen.csv")
    data=[]
    for name in modes:
        row=(core if xs else nemu)(name)
        print(row,flush=True)
        data.append(row)
        with file.open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=row);w.writeheader();w.writerows(data)
if __name__=="__main__":main()

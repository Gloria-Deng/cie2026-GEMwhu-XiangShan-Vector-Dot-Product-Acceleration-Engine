"""Measure the projection interval and independently check every output on XiangShan."""
import sys,re,subprocess
from pathlib import Path
from batch import build,work,here,save,sizes
base=next(p for parent in Path(__file__).resolve().parents[2:4] for p in parent.glob("本机依赖/共用工具/codex-gemwhu-07/kunshan-portable"))
def measure(label):
    name,n=label.split(":")
    n=int(n)
    tag=name+f"-xs{n}"
    record=Path(tag+".txt")
    if not record.exists() or "HIT GOOD TRAP" not in record.read_text(errors="replace"):
        build(name,xs=n)
        print("simulate",tag,flush=True)
        with record.open("w") as f:
            subprocess.run(["/usr/bin/time","-f","%e %M","-o",tag+".usage","stdbuf","-oL","-eL",base/"emu",
                "--ram-size=128MB","--diff="+str(base/"nemu.so"),"-i",str(work/(tag+".bin"))],
                stdout=f,stderr=subprocess.STDOUT,check=True)
    print(parse(record),flush=True)
def parse(path):
    tag=path.stem
    name,n=tag.split("-xs")
    n=int(n)
    text=path.read_text(errors="replace")
    if "HIT GOOD TRAP" not in text or "Difftest enabled" not in text:return
    cycles=int(re.search(r"B27=([a-f0-9]{8})",text)[1],16)
    instr,total=re.search(r"Core-0 .*instrCnt\s*=\s*([\d,]+).*cycleCnt\s*=\s*([\d,]+)",text).groups()
    seconds,rss=path.with_suffix(".usage").read_text().split()
    return dict(program=name,tile=sizes[name],positions=n,score_matches=n*288,core_cycles=cycles,
        each=round(cycles/n,4),full_instr=instr.replace(",",""),full_cycles=total.replace(",",""),
        seconds=seconds,peak_kib=rss)
def collect():
    data=[r for p in sorted(work.glob("*-xs*.txt")) if p.with_suffix(".usage").exists() and p.with_suffix(".usage").stat().st_size and (r:=parse(p))]
    if data:save("batch-core.csv",data)
if __name__=="__main__":
    for arg in sys.argv[1:]:
        measure(arg)
        collect()
    if len(sys.argv)==1:collect()

"""Time to return from last prompt classification without changing the RISC-V image."""
from concurrent.futures import ThreadPoolExecutor
import csv, os, re, subprocess, tempfile
from pathlib import Path
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
src=here.parents[1]/"赛题工程"
def build(tmp):
    runner=Path(tmp)/"first"
    raw=(src/"nemu/cosim/run_image.c").read_text()
    raw=raw.replace("int stack_started = 0;", """
    int stack_started=0;
    uint64_t head=strtoull(getenv("HEAD"),0,0),ret=0;
    int remaining=atoi(getenv("HEAD_CALLS"));
    """).replace("if (stack_top) {","""
    if (pc==head && --remaining==0) memcpy(&ret,blob+OFF_GPR+8,8);
    if (ret && pc==ret) {
        uint64_t token;
        memcpy(&token,blob+OFF_GPR+80,8);
        printf("FIRST %llu %lu\\n",i+1,(unsigned long)token);
        return 0;
    }
    if (stack_top) {""")
    subprocess.run(["gcc","-O3","-I",src/"results/vdot_full_core_20261102","-x","c","-","-ldl","-o",runner],input=raw,text=True,check=True)
    return runner

def measure(item):
    name,method=item
    folder=work/name
    done=work/(name+"-verified")
    row=next(x for x in csv.DictReader((folder/"programs.csv").open()) if x["name"]==method)
    positions=(folder/"positions.txt").read_text().strip().split(",")
    prompt=(folder/"prompt.txt").read_text().strip().split(",")
    if int(positions[-1])!=len(prompt)-1: raise ValueError(name)
    asm=subprocess.check_output(["nm",folder/(method+".elf")],text=True)
    head=next(line.split()[0] for line in asm.splitlines() if " t classify" in line)
    output=subprocess.check_output([runner,work/"nemu.so",folder/row["image"],row["ok_pc"],row["bad_pc"],"0","3000000000"],
                    env=dict(os.environ,HEAD="0x"+head,HEAD_CALLS=str(len(positions))),text=True)
    first,token=map(int,re.search(r"FIRST (\d+) (\d+)",output).groups())
    expected=int.from_bytes((done/row["image"]).read_bytes()[20:24],"little")
    total=next(int(x["nemu_instructions"]) for x in csv.DictReader((done/"speculative.csv").open()) if x["method"]==method)
    if expected!=token: raise ValueError((name,method,expected,token))
    result=dict(folder=name,method=method,prompt=len(prompt),classifications=len(positions),first_id=token,
                through_first=first,after_first=total-first,total=total)
    print(result,flush=True)
    return result

if __name__=="__main__":
    items=[]
    for stem in ("opening14","dialogue78","ending106","near_limit121"):
        group=stem if stem in ("opening14","ending106") else stem+"-grouped"
        items.extend([(stem+"-cost","f32_dot"),(group,"f32_dot")])
        items.extend((name,"f32_dot_spec") for name in [stem+"-cost",stem+"-adaptive",stem+"-fixed",group])
    with tempfile.TemporaryDirectory() as tmp,ThreadPoolExecutor(5) as pool:
        runner=build(tmp)
        out=here/"first_token.csv"
        previous=list(csv.DictReader(out.open())) if out.exists() else []
        finished={(r["folder"],r["method"]) for r in previous}
        for result in pool.map(measure,[x for x in items if x not in finished]):
            with out.open("a",newline="") as f:
                w=csv.DictWriter(f,fieldnames=list(result))
                if not f.tell(): w.writeheader()
                w.writerow(result)

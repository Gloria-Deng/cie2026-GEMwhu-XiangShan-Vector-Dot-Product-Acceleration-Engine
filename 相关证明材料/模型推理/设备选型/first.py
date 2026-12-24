"""Stop at the first write of a generated token in the unchanged program."""
from inventory import here,work,read,Path
from concurrent.futures import ThreadPoolExecutor,as_completed
import subprocess,tempfile,csv,re
src=here.parents[1]/"赛题工程"
def build(directory,kit=None):
    runner=Path(directory)/"first"
    if kit:
        program=kit/"source/contest/run_image.c"
        include=Path(directory)
        (include/"cosim_layout.h").write_bytes((kit/"fixed8-cosim_layout.h").read_bytes())
    else:
        program=src/"nemu/cosim/run_image.c"
        include=src/"results/vdot_full_core_20261102"
    raw=program.read_text().split("  for(unsigned long long i=0;")[0]+"""
    uint32_t value=0;
    mem(end+20,&value,4,0);
    if(value) return 6;
    for(unsigned long long i=1;i<=limit;i++){
        step(1);
        mem(end+20,&value,4,0);
        if(value){
            printf("FIRST %llu %u\\n",i,value);
            return 0;
        }
    }
    return 7;
}
"""
    subprocess.run(["gcc","-O3","-I",include,"-x","c","-","-ldl","-o",runner],input=raw,text=True,check=True)
    return runner

def measure(row):
    folder=work/row["folder"]
    prog=next(x for x in read(folder/"programs.csv") if x["image"]==row["image"])
    library=work/"nemu.so"
    if row["kind"].startswith("paired"): library=work.parent/"gemwhu-final24/NEMU/build/riscv64-nemu-interpreter-so"
    out=subprocess.check_output([runner,library,folder/row["image"],"0","0",prog["dump_address"],row["total"]],text=True)
    first,token=re.search(r"FIRST (\d+) (\d+)",out).groups()
    if token!=row["first_id"]: raise ValueError((token,row))
    return dict(case=row["case"],kind=row["kind"],first=first,token=token,after=int(row["total"])-int(first))

if __name__=="__main__":
    file=here/"first.csv"
    done={(r["case"],r["kind"]) for r in read(file)} if file.exists() else set()
    for early in read(here.parent/"18/early.csv"):
        key=early["case"],"early-spec"
        if key in done: continue
        prog=next(r for r in read(here/"programs.csv") if (r["case"],r["kind"])==key)
        assert prog["total"]==early["after"]
        with file.open("a",newline="") as f:
            w=csv.writer(f)
            if not f.tell(): w.writerow(["case","kind","first","token","after"])
            w.writerow([*key,early["early"],prog["first_id"],int(prog["total"])-int(early["early"])])
        done.add(key)
    with tempfile.TemporaryDirectory() as d,ThreadPoolExecutor(4) as pool:
        runner=build(d)
        pending=[pool.submit(measure,r) for r in read(here/"programs.csv") if (r["case"],r["kind"]) not in done]
        for task in as_completed(pending):
            result=task.result()
            with file.open("a",newline="") as f:
                w=csv.DictWriter(f,fieldnames=list(result))
                if not f.tell(): w.writeheader()
                w.writerow(result)
            print(result,flush=True)


def run_case(key):
    n,kind=key
    name=f"forecast-{n}-{kind}"
    dest=work/(name+"-verified")
    execution=read(dest/"execution.csv")[0]
    generated=(dest/"generated.txt").read_text().splitlines()[1].split("=")[1]
    row=read(work/name/"programs.csv")[0]
    if int(execution["prompt_tokens"])!=int(n) or int(execution["new_tokens"])!=6:raise ValueError(key)
    data=dict(case="forecast"+n,folder=name,kind=kind,image=row["image"],total=execution["nemu_instructions"],first_id=generated.split(",")[0])
    result=measure(data)
    return dict(total=int(data["total"]),first=int(result["first"]),tokens=generated,ram=row["ram_bytes"],batches=execution["prefill_calls"])

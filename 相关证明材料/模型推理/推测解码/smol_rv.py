"""Execute causal prefill and greedy suffix proposals on the unmodified grouped INT8 ISA."""
import sys,csv,os,argparse,subprocess as sp,re,struct,resource,time
from pathlib import Path
from smol_policy import samples,observed,replay,work_cost
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"20/smol"))
import execute as machine
from shared import shared
from legacy import unpack
machine.dot=unpack
machine.library=machine.home.parent/"nemu.so"
folder=machine.home/"block32"
def setup(rule,n,adaptive,paired=False,direct=False,eight=False,sixteen=False,merge=False,wide=None):
    code=[]
    names="planes bs query middle output codes inputs share18 share48 save_input together batch_norm together_layers at_end".split()
    asm=""
    for b in [2,4]:
        code.append(f"#define BATCH {b}")
        code.extend(f"#define {x} {x}{b}" for x in names)
        code.append('#include "prefill.h"')
        code.extend("#undef "+x for x in names)
        code.append("#undef BATCH")
        if b==4 or adaptive:
            for w in [18,48]:
                if wide in ("dot48","pair48"):
                    if wide=="pair48":from pair48 import kernel
                    else:from dot48 import kernel
                    share=kernel(w,b)
                elif wide in ("pipe16","pipe32"):
                    from overlap_many import kernel
                    share=kernel(w,b,8,int(wide[-2:]))
                elif wide:
                    from tile32 import kernel
                    share=kernel(w,b,merge=True,split=wide=="split32")
                elif eight:
                    if sixteen:from sixteen import kernel
                    else:from eight import kernel
                    share=kernel(w,b,merge=merge)
                else:
                    share=shared(w,b,direct,8,paired,paired)
                asm+=share.replace(f"share{w}",f"share{w}{b}")
    Path("two_sizes.inc").write_text("\n".join(code)+"\n")
    flags=["-DDRAFTING","-I",machine.here,"-fno-tree-loop-distribute-patterns",f"-DPROMPT={n}",
           f"-DMIN_TWO={rule[0]}",f"-DMIN_FOUR={rule[1]}",f"-DCOOLDOWN={rule[2]}"]
    if adaptive:flags.append("-DADAPTIVE")
    return asm,flags
def evaluate(k,count,adaptive,rule,title,workspace=None):
    t0=time.monotonic()
    prompt,gold=samples()[k]
    p=len(prompt)
    ids=prompt+[-1]*(count-1)
    n=len(ids)
    tag=title+("-adaptive" if adaptive else "-serial")
    target=(workspace if workspace is not None else folder)/tag
    target.mkdir(exist_ok=True)
    os.chdir(target)
    ref=machine.native(folder,ids,tag)
    expected=gold[:count]
    words=[struct.unpack_from("<I",ref,(p-1+j)*640+4)[0] for j in range(len(expected))]
    if words!=expected:raise ValueError("free-running host output")
    draft=setup(rule,p,adaptive)
    sym,mem=machine.assemble(folder,ids,tag,ref,"indexed",8,vector="both",draft=draft)
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    os.environ["BALANCE_PC"]=sym["begin_query17"]
    print("start",tag,"ram",mem,"steps",n,"prefix",p,flush=True)
    proc=sp.run([machine.runner,machine.library,tag+".bin",sym["done17"],"0",hex(int(sym["bad17"],16)+4),
                 str(45000000*n),sym["report20"],str(len(ref)),tag+".out"],
                text=True,stdout=sp.PIPE,stderr=sp.STDOUT)
    Path(tag+".report").write_text(proc.stdout)
    if proc.returncode:print(proc.stdout[-700:],flush=True)
    proc.check_returncode()
    if f"pc=0x{int(sym['done17'],16):x}" not in proc.stdout:raise ValueError(proc.stdout[-350:])
    out=Path(tag+".out").read_bytes()
    entry=p-1
    valid=entry+len(expected)
    records=[]
    for j in range(entry,valid):
        b=j*640
        if out[b:b+12]!=ref[b:b+12] or out[b+28:b+640]!=ref[b+28:b+640]:raise ValueError(("output",j))
        records.append(struct.unpack_from("<7I",out,b))
    off=n*640
    size=valid*machine.kv_size
    if out[off:off+size]!=ref[off:off+size]:raise ValueError("committed cache")
    ins=int(re.search(r"instructions=(\d+)",proc.stdout)[1])
    points=list(map(int,re.findall(r"QUERY (\d+)",proc.stdout)))+[ins]
    starts=[idx for idx,z in enumerate(records) if z[3]]
    if len(starts)!=len(points)-1:raise ValueError((len(starts),len(points)))
    starts.append(len(records))
    decisions=[]
    for j,i in enumerate(starts[:-1]):
        current,token,bits,width,length,span,rows=records[i]
        take=starts[j+1]-i
        decisions.append(dict(pos=entry+i,input=current,next=token,suffix=length,period=span,width=width,
            accepted=take-1,committed=take,discarded=width-take,instructions=points[j+1]-points[j]))
    with (here/(tag+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(decisions[0]));w.writeheader();w.writerows(decisions)
    if count==len(expected) and adaptive:
        cost=replay(observed(prompt,expected),rule,work_cost(0))
        if cost["drafted"]!=sum(d["width"]-1 for d in decisions) or cost["accepted"]!=sum(d["accepted"] for d in decisions):
            raise ValueError((tag,cost))
    return dict(name=tag,doc=k,mode="adaptive" if adaptive else "serial",min2=rule[0],min4=rule[1],delay=rule[2],
            prefix=p,generated=len(expected),batches=len(decisions),proposed=sum(d["width"]-1 for d in decisions),
            accepted=sum(d["accepted"] for d in decisions),failed=sum(d["discarded"]>0 for d in decisions),
            checked_kv_bytes=size,checked_activation_bytes=612*len(expected),instructions=ins,prefill=points[0],
            decode=ins-points[0],ram=mem,stack=re.search(r"bytes=(\d+)",proc.stdout)[1],ok_pc=sym["done17"],
            seconds=round(time.monotonic()-t0,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("label")
    cli.add_argument("doc",type=int)
    cli.add_argument("steps",type=int)
    cli.add_argument("rule",type=int,nargs=3)
    cli.add_argument("--mode",choices=["serial","adaptive","both"],default="both")
    a=cli.parse_args()
    for flag in ([True,False] if a.mode=="both" else [a.mode=="adaptive"]):
        r=evaluate(a.doc,a.steps,flag,a.rule,a.label)
        with (here/(r["name"]+"-rv.csv")).open("w",newline="") as f:
            w=csv.DictWriter(f,fieldnames=list(r))
            w.writeheader();w.writerow(r)
        print(r,flush=True)

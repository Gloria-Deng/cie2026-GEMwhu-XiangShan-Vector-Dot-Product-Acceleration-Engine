"""Aggregate exact transitions and high times at Verilator's value changes, and read SAIF with OpenSTA."""
from pathlib import Path
import time,re,subprocess as sp,tempfile,argparse


def saif(folder):
    nodes={}
    with (folder/"activity.tsv").open() as f:
        duration=int(next(f))
        for row in f:
            full,index,t1,tc=row.split("\t")
            components=full.split()
            if "DotControl" not in components:continue
            *ancestors,name=components[components.index("DotControl")+1:]
            if index!="-1":name+=r"\["+index+r"\]"
            node=nodes
            for part in ancestors:node=node.setdefault(part,{})
            node.setdefault("",[]).append(f"({name} (T0 {duration-int(t1)}) (T1 {t1}) (TC {tc.strip()}))")
    out=folder/"model.saif"
    with out.open("w") as f:
        print('(SAIFILE (SAIFVERSION "2.0") (DIRECTION "backward") (DESIGN "DotControl")',file=f)
        print(f"(DIVIDER /) (TIMESCALE 1 ns) (DURATION {duration})",file=f)
        def render(name,parts):
            print("(INSTANCE "+name,file=f)
            if "" in parts:
                print("(NET",file=f)
                print("\n".join(parts[""]),file=f)
                print(")",file=f)
            for key,subtree in parts.items():
                if key:render(key,subtree)
            print(")",file=f)
        render("DotControl",nodes)
        print(")",file=f)
    return out,duration
def report(folder,name,stage,output):
    from actual_power import here,net,sta,env
    path,ticks=saif(folder)
    text=(here/"gate.tcl").read_text()
    text=text.replace("read_vcd -scope TOP/DotControl ../four.vcd",f"read_saif -scope DotControl {path}")
    if stage=="mapped":
        text=text.replace("routed.v","mapped.v").replace("read_spef routed.spef","")
        text=text.replace("report_parasitic_annotation -report_unannotated","report_worst_slack -max -digits 6")
    tcl=folder/"read.tcl"
    tcl.write_text(text)
    sp.run(["/usr/bin/time","-f","sta %e %M",sta,"-exit",tcl],cwd=net/name,
           env=env,stdout=output,stderr=sp.STDOUT,check=True)
    return ticks
def measure(tag,idx,name,stage,check):
    from actual_power import here,work,info
    r=info("fast",tag)
    if not r:raise ValueError(tag)
    out=here/"control"
    prefix="" if (name,stage)==("old","routed") else f"{name}-{stage}-"
    dest=out/f"{prefix}{'count' if check else 'active'}-{tag}-{idx}.txt"
    exe=work.parent/f"{name}-{stage}-count"
    tick=time.monotonic()
    with tempfile.TemporaryDirectory() as tmp,dest.open("w") as f:
        sim=sp.run(["/usr/bin/time","-f","sim %e %M",exe,work/"fast"/tag/"ports.bin",str(idx)],
                   cwd=tmp,capture_output=True,text=True,check=True)
        duration=report(Path(tmp),name,stage,f)
        f.write(sim.stdout+sim.stderr)
        f.write(f"duration {duration}\nelapsed {time.monotonic()-tick:.3f}\n")
    text=dest.read_text()
    if not re.search(r"^unannotated\s+0$",text,re.M) or not re.search(r"^Total +[0-9]",text,re.M):raise ValueError(dest)
    if duration!=(int(sim.stdout.splitlines()[1].split(",")[1])-1)*5:raise ValueError("duration")
    print(tag,idx,text[-410:],flush=True)
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("--variant",default="old")
    p.add_argument("--stage",default="routed",choices=["mapped","routed"])
    p.add_argument("--compare",action="store_true")
    p.add_argument("--unit",type=int,choices=(0,1))
    p.add_argument("tag")
    a=p.parse_args()
    for i in (0,1) if a.unit is None else (a.unit,):measure(a.tag,i,a.variant,a.stage,a.compare)

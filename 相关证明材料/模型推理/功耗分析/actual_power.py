"""Drive OpenSTA from a separate VCD stream for each clock-gated execution unit."""
import os,re,sys,csv,subprocess,tempfile,time,argparse
from pathlib import Path
from cpu_measure import info,work,here,root
net=root/"布线时序"
sta=root/"词表模型/eda/sta"
env=dict(os.environ,NANGATE45=str(net/"platform"),MODULE="DotControl")
def measure(tag,index,variant,stage,*,ports=None):
    prefix="" if (variant,stage)==("old","routed") else f"{variant}-{stage}-"
    if ports is None:
        if not info("fast",tag):raise ValueError(tag)
        ports=work/"fast"/tag/"ports.bin"
    dest=here/"control"/f"{prefix}active-{tag}-{index}.txt"
    start=time.monotonic()
    with tempfile.TemporaryDirectory() as tmp,dest.open("w") as f:
        pipe=Path(tmp)/"model.vcd"
        os.mkfifo(pipe)
        tcl=Path(tmp)/"read.tcl"
        code=(here/"gate.tcl").read_text().replace("../four.vcd",str(pipe))
        if stage=="mapped":
            code=code.replace("routed.v","mapped.v").replace("read_spef routed.spef","")
            code=code.replace("report_parasitic_annotation -report_unannotated","report_worst_slack -max -digits 6")
        tcl.write_text(code)
        sta_cmd=["/usr/bin/time","-f","sta %e %M",sta,"-exit",tcl]
        sim_cmd=["/usr/bin/time","-f","sim %e %M",work.parent/(prefix+"actual-model"),ports,str(index)]
        with subprocess.Popen(sta_cmd,cwd=net/variant,env=env,stdout=f,stderr=subprocess.STDOUT) as reader:
            while reader.poll() is None:
                try: fd=os.open(pipe,os.O_WRONLY|os.O_NONBLOCK)
                except OSError as e:
                    if e.errno!=6:raise
                    time.sleep(.1)
                    continue
                try:
                    sim=subprocess.run(sim_cmd,cwd=tmp,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True)
                finally:os.close(fd)
                if sim.returncode:raise ValueError(sim.stdout)
                break
            if reader.wait():raise ValueError(tag)
            f.write(sim.stdout)
        f.write(f"elapsed {time.monotonic()-start:.3f}\n")
    text=dest.read_text()
    if not re.search(r"^unannotated\s+0$",text,re.M) or not re.search(r"^Total +[0-9]",text,re.M):raise ValueError(dest)
    print(tag,index,text[-360:],flush=True)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("--variant",default="old")
    cli.add_argument("--stage",default="routed",choices=["mapped","routed"])
    cli.add_argument("tags",nargs="+")
    args=cli.parse_args()
    for tag in args.tags:
        for i in (0,1):measure(tag,i,args.variant,args.stage)

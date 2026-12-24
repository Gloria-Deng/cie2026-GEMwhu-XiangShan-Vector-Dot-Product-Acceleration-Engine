"""Join the routed module and OpenSTA with an in-memory pipe. Each model has its own activity file."""
from pathlib import Path
import csv,os,re,subprocess,tempfile,time,sys
src=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"本机依赖")
data=root/"gemwhu-final25"
net=root/"gemwhu-final24"
sta=root/"gemwhu-selection-202612/eda/sta"
env=dict(os.environ,NANGATE45=str(net/"platform"),MODULE="DotControl")
def run(tag,count):
    dest=src/"control"/("model-"+tag+".txt")
    start=time.monotonic()
    with tempfile.TemporaryDirectory() as tmp,dest.open("w") as f:
        pipe=Path(tmp)/"model.vcd"
        os.mkfifo(pipe)
        tcl=Path(tmp)/"read.tcl"
        tcl.write_text((src/"gate.tcl").read_text().replace("../four.vcd",str(pipe)))
        sta_cmd=["/usr/bin/time","-f","sta %e %M",sta,"-exit",tcl]
        sim_cmd=["/usr/bin/time","-f","sim %e %M",data/"ordered-model",data/(tag+".u32")]
        with subprocess.Popen(sta_cmd,cwd=net/"old",env=env,stdout=f,stderr=subprocess.STDOUT) as reader:
            # Writer opens the FIFO only after read_vcd. Keep it open until Verilator has closed its stream.
            while reader.poll() is None:
                try: fd=os.open(pipe,os.O_WRONLY|os.O_NONBLOCK)
                except OSError as e:
                    if e.errno!=6:raise
                    time.sleep(.1)
                    continue
                try:
                    sim=subprocess.run(sim_cmd,cwd=tmp,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True)
                finally:os.close(fd)
                if sim.returncode or not re.search(rf"^{count},{count*4},{count*4+4},",sim.stdout,re.M):raise ValueError(sim.stdout)
                break
            if reader.wait():raise ValueError(tag)
            f.write(sim.stdout)
        f.write(f"elapsed {time.monotonic()-start:.3f}\n")
    text=dest.read_text()
    if not re.search(r"^unannotated\s+0$",text,re.M) or not re.search(r"^Total +[0-9]",text,re.M):raise ValueError(dest)
    print(tag,text[-410:],flush=True)
expected={x["layout"]:int(x["issues"]) for x in csv.DictReader((src/"ordered-model.csv").open())}
for tag in sys.argv[1:]:
    run(tag,expected[tag])

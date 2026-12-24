"""Pass a complete post-route DotControl trace to OpenSTA without a large intermediate VCD."""
import csv,os,subprocess,sys,tempfile,time,re
from pathlib import Path
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24")
sta=work.parent/"gemwhu-selection-202612/eda/sta"
mode=sys.argv[1]
stride=int(sys.argv[2])
position=int(sys.argv[3]) if len(sys.argv)>3 else 124
index=next(i for i,r in enumerate(csv.DictReader((here.parent/"17/positions.csv").open())) if r["case"]==("bos16" if position==1 else "story65") and int(r["context"])==position)
path=sys.argv[4] if len(sys.argv)>4 else "full"
indexed=path in ("dict17","radius17")
code=0 if indexed else ("full","nibble","paired","alternate").index(path)
tag=f"{mode}-{position}-{stride}"+("-"+path if code or indexed else "")
dest=here/"control"/("stream-"+tag)
with tempfile.TemporaryDirectory() as tmp:
    base=Path(tmp)
    for folder in ("gemwhu-final17","gemwhu-final20"):
        (base/folder).symlink_to(work.parent/folder)
    sim=base/"sim"
    sim.mkdir()
    program=work/(mode+"-gate/VDotControl")
    args=[str(index),str(code),str(stride)]
    if indexed:
        from weight_order import extract
        rows=extract(path,sim,index)
        program=work/"ordered-old"
        args.append(str(rows))
    pipe=sim/"four.vcd"
    os.mkfifo(pipe)
    tcl=base/"activity.tcl"
    tcl.write_text((here/"gate.tcl").read_text().replace("../four.vcd",str(pipe)))
    start=time.monotonic()
    env=dict(os.environ,NANGATE45=str(work/"platform"),MODULE="DotControl")
    with dest.with_suffix(".txt").open("w") as report:
        reader=subprocess.Popen(["/usr/bin/time","-f","sta %e %M",sta,"-exit",tcl],cwd=work/mode,env=env,stdout=report,stderr=subprocess.STDOUT)
        passes=0
        while reader.poll() is None:
            try:
                keep=os.open(pipe,os.O_WRONLY|os.O_NONBLOCK)
            except OSError as e:
                if e.errno!=6:raise
                time.sleep(.1)
                continue
            writer=subprocess.Popen(["/usr/bin/time","-f","sim %e %M",program,*args],cwd=sim,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True)
            result=writer.communicate()[0]
            os.close(keep)
            passes+=1
            print(tag,passes,result[-150:],flush=True)
            if writer.returncode:raise RuntimeError(result)
            time.sleep(.5)
        reader.wait()
        report.write(f"passes {passes}\n")
        report.write(result)
        report.write(f"elapsed {time.monotonic()-start:.2f}\n")
    text=dest.with_suffix(".txt").read_text()
    print(tag,writer.returncode,reader.returncode,text[-350:])
    if writer.returncode or reader.returncode or not re.search(r"^Total +[0-9]",text,re.M):raise RuntimeError(text[-600:])

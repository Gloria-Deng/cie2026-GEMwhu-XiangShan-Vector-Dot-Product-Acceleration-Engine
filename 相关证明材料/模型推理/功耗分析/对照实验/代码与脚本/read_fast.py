from pathlib import Path
import time
p=Path('相关证明材料/决赛研究/18/read_jobs.py').resolve()
part=p.read_text(encoding="utf-8").split("    stamp=read(")[0]
def get(ssh,read):
    remote=read("cd /tmp02/$USER/gemwhu-outer4-07-20261127 && pwd")
    work=((Path(__file__).resolve().parents[1])/"gemwhu-final25/real-xs")
    work.mkdir(exist_ok=True)
    start=time.monotonic()
    command="""set -e
cd /tmp02/$USER/gemwhu-outer4-07-20261127/selected-core/XiangShan/build/verilator-compile
tar -czf - VSimTop__ALL.a VSimTop*.h VSimTop.mk VSimTop_classes.mk VSimTop__verFiles.dat [^V]*.o
"""
    _,stdout,stderr=ssh.exec_command(command)
    path=work/"fast.tar.gz"
    with path.open("wb") as f:
        while block:=stdout.read(1024*1024):f.write(block)
    code=stdout.channel.recv_exit_status()
    print(code,path.stat().st_size,round(time.monotonic()-start,2),flush=True)
    if code:raise ValueError(stderr.read().decode()[-200:])
exec(part+"    get(ssh,read)",{"__file__":str(p),"get":get})

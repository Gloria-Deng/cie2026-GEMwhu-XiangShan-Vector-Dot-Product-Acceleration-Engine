from pathlib import Path
import time
p=Path('相关证明材料/决赛研究/18/read_jobs.py').resolve()
part=p.read_text(encoding="utf-8").split("    stamp=read(")[0]
def get(ssh,read):
    remote=read("cd /tmp02/$USER/gemwhu-outer4-07-20261127 && pwd")
    work=((Path(__file__).resolve().parents[1])/"gemwhu-final25/real-xs")
    work.mkdir(exist_ok=True)
    start=time.monotonic()
    with ssh.open_sftp() as session:
        for src,name in [("trace-core/XiangShan/build/verilator-compile/emu","emu"),("selected-core/NEMU/build/riscv64-nemu-interpreter-so","nemu.so"),("trace-core/XiangShan/build/rtl/VDotU.sv","VDotU.sv"),("trace-core/XiangShan/build/rtl/VDotAccUnit.sv","VDotAccUnit.sv")]:
            path=remote+"/"+src
            size=session.stat(path).st_size
            dst=work/name
            if not dst.exists() or dst.stat().st_size!=size:
                session.get(path,str(dst),max_concurrent_prefetch_requests=48)
            print(name,dst.stat().st_size,round(time.monotonic()-start,2),flush=True)
exec(part+"    get(ssh,read)",{"__file__":str(p),"get":get})

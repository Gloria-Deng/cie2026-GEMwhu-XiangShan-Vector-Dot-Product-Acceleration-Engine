$ErrorActionPreference='Stop'
[Console]::OutputEncoding=[Text.UTF8Encoding]::new($false)
$OutputEncoding=[Text.UTF8Encoding]::new($false)
@"
from pathlib import Path
import re,sys,socket,logging,time
logging.getLogger("paramiko").setLevel(logging.CRITICAL)
sys.path.insert(0,"相关证明材料/本机依赖/gemwhu-selection-202612/whu-decoding")
import whu
def session(transfer=False):
    t=time.monotonic()
    try:
        if transfer:return whu.open_connection(True)
        import paramiko
        s=(whu.NOTES.parent/"使用规则.md").read_text(encoding="utf-8-sig")
        host=next(re.search(r"(?:\d{1,3}\.){3}\d{1,3}",x)[0] for x in s.splitlines() if "已实际验证可用的登录地址" in x)
        settings=whu.NOTES.read_text(encoding="utf-8-sig")
        def val(k):return re.search(r"^"+k+r"\s*[：:]\s*(.+)$",settings,re.M)[1].strip()
        c=paramiko.SSHClient()
        c.load_host_keys(str(Path.home()/".ssh"/"known_hosts"))
        c.connect(host,username=val("用户名"),password=val("密码"),look_for_keys=False,allow_agent=False,
                  timeout=8,auth_timeout=10,banner_timeout=8)
        return c
    except Exception as e:
        print("已有连接方式未建立会话",type(e).__name__,round(time.monotonic()-t,2))
        raise SystemExit(2)
def remote(command,timeout=40):
    with session() as c:
        _,out,err=c.exec_command(command,timeout=timeout)
        code=out.channel.recv_exit_status()
        for pipe in (out,err):
            text=pipe.read().decode(errors="replace")
            print(re.sub(r"(?:\d{1,3}\.){3}\d{1,3}","<node>",text),end="")
        print("exit",code)
from pathlib import Path
import csv,tarfile,time,sys,io,os
import zstandard as zs
p=Path("相关证明材料/本机依赖")
h=p/"gemwhu-final25/whu1220"
h.mkdir(exist_ok=True)
kit=p/"gemwhu-final26/最新阶段包 演示1220"
real=p/"gemwhu-final25/real-xs"
study=Path("相关证明材料/决赛研究")
def archive(name,items):
    dest=h/(name+".tar.zst")
    start=time.monotonic()
    with dest.open("wb") as stream,zs.ZstdCompressor(level=3).stream_writer(stream) as codec,tarfile.open(fileobj=codec,mode="w|") as f:
        for path,label in items:
            if not path.exists():raise FileNotFoundError(path)
            f.add(path,arcname=label)
    print(dest.name,dest.stat().st_size,round(time.monotonic()-start,2),flush=True)
    return dest
def putfiles(pairs):
    with session(True) as c, c.open_sftp() as ftp:
        base="/project/"+c.get_transport().get_username()+"/gemwhu_final_1220/"
        for src,dest in pairs:
            start=time.monotonic()
            sent=ftp.put(str(src),base+dest)
            print("上传到自用免费计算目录",dest,sent.st_size,round(time.monotonic()-start,2),flush=True)
def getfiles(pairs):
    with session(True) as c, c.open_sftp() as ftp:
        base="/project/"+c.get_transport().get_username()+"/gemwhu_final_1220/"
        for src,dest in pairs:
            start=time.monotonic()
            dest.parent.mkdir(exist_ok=True,parents=True)
            ftp.get(base+src,str(dest))
            print("取回",src,dest.stat().st_size,round(time.monotonic()-start,2),flush=True)

script=h/"release_pages.py"
script.write_text("\"\"\"Release already written Lustre pages while the simulator keeps appending ports.\"\"\"\nfrom pathlib import Path\nimport os\nimport sys\nimport time\n\nfolder = Path(\"first\") / sys.argv[1]\nfile = folder / \"ports.bin\"\ndone = folder / \"capture.usage\"\nchunk = 32 * 1024**2\nlast = 0\nwith file.open(\"rb\") as f:\n    while True:\n        finished = done.stat().st_size != 0\n        end = file.stat().st_size // chunk * chunk\n        if end > last:\n            os.fsync(f.fileno())\n            os.posix_fadvise(f.fileno(), last, end-last, os.POSIX_FADV_DONTNEED)\n            print(last, end, flush=True)\n            last = end\n        if finished:\n            break\n        time.sleep(120)\n",encoding="utf8",newline="\n")
putfiles([(script,script.name)])
with session() as c:
    c.get_transport().set_keepalive(45)
    pipes=[]
    for ident,name in ((5232951,"vocab-vdot8"),(5232953,"distinct-vdot8"),(5232950,"select-vdot8")):
        cmd=f'cd /project/`$USER/gemwhu_final_1220 && srun --jobid={ident} --overlap -N1 -n1 -c1 --immediate=15 python3 -B release_pages.py {name} >first/{name}/released.txt'
        stdin,stdout,stderr=c.exec_command(cmd,timeout=85000)
        stdin.close()
        pipes.append((ident,stdout,stderr))
        print(ident,"started",flush=True)
    for ident,stdout,stderr in pipes:
        print(ident,stdout.channel.recv_exit_status(),stderr.read().decode(errors="replace")[:220],flush=True)

"@ | python -B -X utf8 -
exit $LASTEXITCODE
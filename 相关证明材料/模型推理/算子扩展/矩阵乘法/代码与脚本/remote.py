from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import os, re, sys
import paramiko

BASE=Path("D:/Desktop")/"\u8d85\u7b97"
def connect(site):
    if site=="wuhan":
        lines=(BASE/"\u6b66\u5927\u8d85\u7b97"/"\u8d85\u7b97.txt").read_text(encoding="utf-8-sig").splitlines()
        host=re.search(r'[0-9]+(?:\.[0-9]+){3}',lines[1]).group()
        user,password=(lines[i].split("\uff1a",1)[1].strip() for i in (2,3))
        options=dict(hostname=host,username=user,password=password,look_for_keys=False,allow_agent=False)
    elif site=="carrier":
        lines=(BASE/"\u7b97\u529b\u642c\u8fd0"/"\u8d85\u7b97.txt").read_text(encoding="utf-8-sig").splitlines()
        match=re.search(r'([a-zA-Z][a-zA-Z0-9]+)\s*\u5bc6\u7801\s*[:\uff1a]?\s*(\S+)',lines[-1])
        if not match: raise ValueError("compute account format")
        options=dict(hostname="10.38.36.8",username=match[1],password=match[2],look_for_keys=False,allow_agent=False)
    else:
        options=dict(hostname="cancon.hpccube.com",port=65023,username="csylovedzq",key_filename=str(Path.home()/".ssh/kunshan_vdot_20261124"),look_for_keys=False,allow_agent=False)
    client=paramiko.SSHClient()
    client.load_system_host_keys(str(Path.home()/".ssh/known_hosts"))
    client.set_missing_host_key_policy(paramiko.AutoAddPolicy())
    client.connect(**options,timeout=8,banner_timeout=8,auth_timeout=12)
    return client
def run(site,cmd):
    with connect(site) as c:
        _,out,err=c.exec_command(cmd, timeout=45)
        print(f'[{site}]\n'+out.read().decode(errors='replace')+err.read().decode(errors='replace'),end='')
        return out.channel.recv_exit_status()
if __name__=="__main__":
    site,action=sys.argv[1:3]
    if action=='run': sys.exit(run(site,sys.stdin.read() if len(sys.argv)==3 else sys.argv[3]))
    if action=='test':
        def test(name):
            try: run(name,'printf "connected\n"; command -v sbatch; sinfo -h -o "%P %a %D %c" | head -10')
            except Exception as e: print(f'[{name}] {type(e).__name__}: {str(e).splitlines()[0]}')
        with ThreadPoolExecutor() as p: list(p.map(test,site.split(',')))
    else:
        with connect(site) as c, c.open_sftp() as s:
            if action=='put': s.put(sys.argv[3],sys.argv[4])
            if action=='get': s.get(sys.argv[3],sys.argv[4])

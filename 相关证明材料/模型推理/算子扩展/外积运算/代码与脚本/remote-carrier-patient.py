from pathlib import Path
import re
import sys
import paramiko
import shlex

provider, operation, *args = sys.argv[1:]
location = {'wuhan': ('武大超算', '202.114.96.180'), 'carrier': ('算力搬运', '10.38.36.8')}[provider]
settings=(Path('D:/Desktop/超算')/location[0]/'超算.txt').read_text(encoding='utf-8-sig')
def value(key):
    return re.search(fr'^{key}\s*[：:]\s*(\S+)',settings,re.M)[1]
client=paramiko.SSHClient()
client.load_system_host_keys()
client.load_host_keys(str(Path.home()/'.ssh'/'known_hosts'))
if provider=="carrier": client.load_host_keys(str('E:\\gemwhu_task16_20261128\\carrier_known_hosts'))
client.set_missing_host_key_policy(paramiko.RejectPolicy())
if provider=='wuhan':
    username,password=value('用户名'),value('密码')
else:
    username,password=re.search(r"(?m)^计算帐[号號]\s*[：:]?\s*(\S+?)\s*[,，;； ]*\s*密码\s*[：:]?\s*(\S+)\s*$",settings).groups()
client.connect(location[1],username=username,password=password,look_for_keys=False,allow_agent=False,timeout=12,banner_timeout=25,auth_timeout=35)
try:
    if operation == 'cmd':
        stdin,stdout,stderr=client.exec_command(args[0])
        print(stdout.read().decode(),end='')
        print(stderr.read().decode(),end='',file=sys.stderr)
        sys.exit(stdout.channel.recv_exit_status())
    if operation == 'script':
        command='bash -s -- '+shlex.join(args[1:])
        stdin,stdout,stderr=client.exec_command(command)
        stdin.write(Path(args[0]).read_text(encoding='utf-8-sig'))
        stdin.channel.shutdown_write()
        print(stdout.read().decode(),end='')
        print(stderr.read().decode(),end='',file=sys.stderr)
        sys.exit(stdout.channel.recv_exit_status())
    with client.open_sftp() as sftp:
        if operation == 'put': sftp.put(*args)
        if operation == 'get':
            for remote, local in zip(args[::2], args[1::2], strict=True):
                sftp.get(remote, local, max_concurrent_prefetch_requests=48)
        if operation == 'puts':
            for item in args:
                local, remote = item.split("|", maxsplit=1)
                size = Path(local).stat().st_size
                try:
                    if sftp.stat(remote).st_size == size:
                        print(f"{remote} {size} already available", flush=True)
                        continue
                except FileNotFoundError:
                    pass
                sftp.put(local, remote + ".part")
                if sftp.stat(remote + ".part").st_size != size:
                    raise ValueError(f"incomplete transfer of {remote}")
                sftp.posix_rename(remote + ".part", remote)
                print(f"{remote} {size} bytes", flush=True)

finally: client.close()

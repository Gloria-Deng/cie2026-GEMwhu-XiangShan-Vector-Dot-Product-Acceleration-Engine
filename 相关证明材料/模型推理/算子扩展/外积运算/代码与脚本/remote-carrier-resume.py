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
    if operation == "resume_put":
        import time

        source = Path(args[0])
        target = args[1]
        total = source.stat().st_size

        def command(text):
            _, result, error = client.exec_command(text, timeout=60)
            output = result.read().decode()
            if result.channel.recv_exit_status():
                raise IOError(error.read().decode())
            return output

        def remote_size(path):
            literal = shlex.quote(path)
            return int(command(f"if test -f {literal}; then stat -c %s -- {literal}; else printf 0; fi"))

        if remote_size(target) == total:
            print(f"{target} already available ({total} bytes)", flush=True)
            sys.exit(0)
        partial = target + ".part"
        offset = remote_size(partial)
        if offset > total:
            raise IOError(f"{partial} is already larger than the source")
        print(f"resuming at {offset} of {total} bytes", flush=True)
        interval = 1024 ** 3
        milestone = (offset // interval + 1) * interval
        with client.get_transport().open_session(timeout=45) as channel, source.open("rb") as stream:
            channel.settimeout(75)
            channel.exec_command("cat >> " + shlex.quote(partial))
            stream.seek(offset)
            for block in iter(lambda: stream.read(512 * 1024), b""):
                channel.sendall(block)
                offset += len(block)
                if offset >= milestone:
                    print(f"{offset} of {total} bytes sent", flush=True)
                    milestone += interval
            channel.shutdown_write()
            until = time.monotonic() + 90
            while not channel.exit_status_ready() and time.monotonic() < until:
                time.sleep(0.2)
            if not channel.exit_status_ready():
                raise TimeoutError("Timed out waiting for the file writer to finish")
            if channel.recv_exit_status():
                raise IOError(channel.recv_stderr(8192).decode())
        if remote_size(partial) != total:
            raise IOError("The carrier copy is shorter than the source")
        command("mv -f -- " + shlex.quote(partial) + " " + shlex.quote(target))
        print(f"{target} {total} bytes available", flush=True)
        sys.exit(0)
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

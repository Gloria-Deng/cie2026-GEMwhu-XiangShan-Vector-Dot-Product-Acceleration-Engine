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
        if operation == 'resume_download':
            import shutil

            source, target = args
            local = Path(target)
            part = local.with_suffix(local.suffix + '.part')
            size = sftp.stat(source).st_size
            if local.exists() and local.stat().st_size == size:
                print(f'{local} already downloaded ({size} bytes)', flush=True)
                sys.exit(0)
            offset = part.stat().st_size if part.exists() else 0
            if offset > size:
                raise ValueError(f'Partial file {part} is larger than the source')
            print(f'Downloading {source} from byte {offset} of {size}', flush=True)
            with sftp.open(source, 'rb') as remote, part.open('ab') as output:
                remote.seek(offset)
                remote.prefetch(size, max_concurrent_requests=48)
                shutil.copyfileobj(remote, output, length=256 * 1024)
            if part.stat().st_size != size or sftp.stat(source).st_size != size:
                raise IOError(f'Incomplete download of {source}')
            part.replace(local)
            print(f'{local} downloaded ({size} bytes)', flush=True)
        if operation == 'resume_upload':
            import shutil

            source, target = args
            local = Path(source)
            part = target + '.part'
            size = local.stat().st_size
            try:
                if sftp.stat(target).st_size == size:
                    print(f'{target} already uploaded ({size} bytes)', flush=True)
                    sys.exit(0)
            except FileNotFoundError:
                pass
            try:
                offset = sftp.stat(part).st_size
            except FileNotFoundError:
                offset = 0
            if offset > size:
                raise ValueError(f'Partial file {part} is larger than the source')
            print(f'Uploading {target} from byte {offset} of {size}', flush=True)
            with local.open('rb') as input_file, sftp.open(part, 'ab') as remote:
                input_file.seek(offset)
                remote.set_pipelined(True)
                shutil.copyfileobj(input_file, remote, length=256 * 1024)
            if sftp.stat(part).st_size != size:
                raise IOError(f'Incomplete upload to {target}')
            sftp.posix_rename(part, target)
            print(f'{target} uploaded ({size} bytes)', flush=True)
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

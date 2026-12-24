from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import sys
import time

import paramiko

LOCAL = Path('E:/codex-gemwhu-07/physical-activity')
REMOTE = 'gemwhu-outer4-07-20261127/route-split-portable/recompute-20261201/traces'
CASES = [('ordinary', 'packing'), ('outer4', 'packing'),
         ('outer4', 'projection'), ('ordinary', 'projection')]


def connect():
    ssh = paramiko.SSHClient()
    ssh.load_host_keys(str(Path.home() / '.ssh/known_hosts'))
    key = paramiko.RSAKey.from_private_key_file(str(Path.home() / '.ssh/kunshan_vdot_20261124'))
    ssh.connect('cancon.hpccube.com', port=65023, username='csylovedzq', pkey=key,
                allow_agent=False, look_for_keys=False, timeout=15, auth_timeout=15,
                banner_timeout=15)
    return ssh


def size_if_present(sftp, path):
    try:
        return sftp.stat(path).st_size
    except FileNotFoundError:
        return None


def upload(case):
    design, phase = case
    source = LOCAL / f'{design}-full' / f'{phase}.vcd.gz'
    final = f'{REMOTE}/{design}-{phase}.vcd.gz'
    part = final + '.part'
    total = source.stat().st_size
    for attempt in range(1, 6):
        try:
            with connect() as ssh, ssh.open_sftp() as sftp:
                sftp.get_channel().settimeout(100)
                present = size_if_present(sftp, final)
                if present == total:
                    print(f'{design} {phase} ready {total}', flush=True)
                    return
                if present is not None:
                    raise ValueError(f'Unexpected file already present: {final}')
                offset = size_if_present(sftp, part) or 0
                if offset > total:
                    raise ValueError(f'Unexpected partial file size: {part}')
                print(f'{design} {phase} uploading {offset}/{total}', flush=True)
                with source.open('rb') as data, sftp.open(part, 'ab', bufsize=256 * 1024) as target:
                    target.set_pipelined(True)
                    data.seek(offset)
                    sent = offset
                    checkpoint = sent + 1024 ** 3
                    while chunk := data.read(256 * 1024):
                        target.write(chunk)
                        sent += len(chunk)
                        if sent >= checkpoint:
                            print(f'{design} {phase} {sent}/{total}', flush=True)
                            checkpoint += 1024 ** 3
                if sftp.stat(part).st_size != total:
                    raise IOError(f'File size mismatch: {part}')
                sftp.rename(part, final)
                print(f'{design} {phase} ready {total}', flush=True)
                return
        except (OSError, paramiko.SSHException) as error:
            print(f'{design} {phase} attempt {attempt}: {error}', file=sys.stderr, flush=True)
            if attempt == 5:
                raise
            time.sleep(20)


with connect() as ssh:
    _, stdout, stderr = ssh.exec_command(f'mkdir -p -- {REMOTE}')
    if stdout.channel.recv_exit_status():
        raise RuntimeError(stderr.read().decode('utf-8'))
with ThreadPoolExecutor(max_workers=2) as pool:
    list(pool.map(upload, CASES))
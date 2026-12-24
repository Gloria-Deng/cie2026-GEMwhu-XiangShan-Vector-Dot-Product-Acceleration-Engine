from pathlib import Path
import re
import shlex
import sys
import time

import paramiko

KS = 'gemwhu-outer4-07-20261127/route-split-portable/recompute-20261201'
SEGMENT = 128 * 1024 * 1024


def connection(site):
    client = paramiko.SSHClient()
    client.load_host_keys(str(Path.home() / '.ssh/known_hosts'))
    if site == 'ks':
        host = 'cancon.hpccube.com'
        key = paramiko.RSAKey.from_private_key_file(str(Path.home() / '.ssh/kunshan_vdot_20261124'))
        config = {'port': 65023, 'username': 'csylovedzq', 'pkey': key}
    else:
        host = '202.114.96.180'
        raw = Path('D:/Desktop/超算/武大超算/超算.txt').read_text(encoding='utf-8-sig')
        fields = dict(re.findall(r'^\s*(用户名|密码)\s*[:：=]\s*(.+)$', raw, re.M))
        config = {'username': fields['用户名'].strip(), 'password': fields['密码'].strip()}
    client.connect(host, **config, allow_agent=False, look_for_keys=False,
                   timeout=15, auth_timeout=15, banner_timeout=15)
    client.get_transport().set_keepalive(15)
    return client


def current_size(sftp, filename):
    try:
        return sftp.stat(filename).st_size
    except FileNotFoundError:
        return None


def chunk(source, client, partial, offset, length):
    source.seek(offset)
    source.prefetch(offset + length, max_concurrent_requests=48)
    with client.get_transport().open_session(timeout=20) as channel:
        channel.settimeout(75)
        channel.exec_command('cat >> ' + shlex.quote(partial))
        remaining = length
        while remaining:
            data = source.read(min(remaining, 1024 * 1024))
            if not data:
                raise OSError('Source ended within a segment')
            channel.sendall(data)
            remaining -= len(data)
        channel.shutdown_write()
        if channel.recv_exit_status():
            raise OSError(channel.recv_stderr(8192).decode('utf-8'))


def relay(destination, design, filename):
    original = f'{KS}/{design}/{filename}'
    final = f'{destination}/{design}.{filename}'
    partial = final + '.part'
    previous = -1
    errors = 0
    while True:
        try:
            with connection('ks') as source_host, connection('whu') as target_host:
                with source_host.open_sftp() as source_sftp, target_host.open_sftp() as target_sftp:
                    source_sftp.get_channel().settimeout(75)
                    target_sftp.get_channel().settimeout(75)
                    total = source_sftp.stat(original).st_size
                    present = current_size(target_sftp, final)
                    if present == total:
                        print(f'{design} {filename} complete {total}', flush=True)
                        return
                    if present is not None:
                        raise ValueError(f'Existing archive has unexpected size: {final}')
                    start = current_size(target_sftp, partial) or 0
                    while start < total:
                        if start != previous:
                            errors = 0
                        previous = start
                        length = min(SEGMENT, total - start)
                        before = time.monotonic()
                        with source_sftp.open(original, 'rb') as reader:
                            chunk(reader, target_host, partial, start, length)
                        next_position = current_size(target_sftp, partial)
                        if next_position != start + length:
                            raise OSError(f'Destination byte count changed: {next_position}')
                        start = next_position
                        print(f'{design} {filename} {start}/{total} '
                              f'({length / (time.monotonic()-before) / 1048576:.1f} MiB/s)', flush=True)
                    if start != total:
                        raise ValueError(f'Invalid saved partial file: {partial}')
                    target_sftp.rename(partial, final)
                    print(f'{design} {filename} complete {total}', flush=True)
                    return
        except (OSError, EOFError, paramiko.SSHException) as error:
            errors += 1
            print(f'{design} {filename} retry {errors}: {error}', file=sys.stderr, flush=True)
            if errors >= 8:
                raise
            time.sleep(20)


with connection('whu') as client:
    _, stdout, stderr = client.exec_command('printf %s "$USER"', timeout=20)
    account = stdout.read().decode('utf-8')
    if stdout.channel.recv_exit_status() or not re.fullmatch(r'[a-z0-9_-]+', account):
        raise RuntimeError('Cannot locate Wuhan work directory')
folder = f'/tmp02/{account}/gemwhu-outer4-07-20261127/recompute-from-kunshan-20261201/archives'
for design in ('ordinary','outer4'):
    for filename in ('macro-types.txt', 'cts.odb'):
        relay(folder, design, filename)
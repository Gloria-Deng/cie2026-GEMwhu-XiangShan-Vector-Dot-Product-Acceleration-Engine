from pathlib import Path
import os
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
    if site == 'wuzhen':
        host = 'wuzh02.hpccube.com'
        config = {'port': 65091,
                  'username': 'acsb1sul9j',
                  'key_filename': os.environ['GEMWHU07_WUZHEN_KEY']}
    elif site == 'ks':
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


def chunk(source, target, original, partial, offset, length):
    path = shlex.quote(original)
    read = (f'set -o pipefail; dd if={path} bs=1M iflag=skip_bytes,count_bytes '
            f'skip={offset} count={length} status=none | gzip -1')
    write = 'gzip -dc >> ' + shlex.quote(partial)
    with (source.get_transport().open_session(timeout=20) as sender,
          target.get_transport().open_session(timeout=20) as receiver):
        for channel in (sender, receiver):
            channel.settimeout(75)
        sender.exec_command(read)
        receiver.exec_command(write)
        while data := sender.recv(1024 * 1024):
            receiver.sendall(data)
        receiver.shutdown_write()
        for channel in (sender, receiver):
            if channel.recv_exit_status():
                raise OSError(channel.recv_stderr(8192).decode('utf-8'))


def relay(destination, design, filename):
    source_site = os.environ.get('GEMWHU07_RELAY_FROM', 'ks')
    if source_site == 'whu':
        root = '/tmp02/chensiyuan/gemwhu-outer4-07-20261127/recompute-from-kunshan-20261201/archives'
        original = f'{root}/{design}.{filename}'
    else:
        original = f'{KS}/{design}/{filename}'
    final = f'{destination}/{design}.{filename}'
    partial = final + '.part'
    previous = -1
    errors = 0
    while True:
        try:
            with connection(source_site) as source_host, connection('wuzhen') as target_host:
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
                        chunk(source_host, target_host, original, partial, start, length)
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


if __name__ == '__main__':
    if len(sys.argv) < 3 or any(design not in {'ordinary', 'outer4'} for design in sys.argv[2:]):
        raise SystemExit('Usage: 07-relay-cts-to-wuzhen.py REMOTE_ARCHIVE_DIRECTORY DESIGN [DESIGN]')
    folder = sys.argv[1]
    for design in sys.argv[2:]:
        for filename in ('macro-types.txt', 'cts.odb'):
            relay(folder, design, filename)

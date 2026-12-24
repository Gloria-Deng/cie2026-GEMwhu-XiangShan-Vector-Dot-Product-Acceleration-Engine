import argparse
from pathlib import Path
import re
import sys
import paramiko

parser = argparse.ArgumentParser()
parser.add_argument('--put', nargs=2, action='append', default=[])
parser.add_argument('--get', nargs=2, action='append', default=[])
parser.add_argument('command', nargs='?')
args = parser.parse_args()
credential_dir = Path('D:/Desktop') / '\u8d85\u7b97' / '\u6b66\u5927\u8d85\u7b97'
data = next(credential_dir.glob('*.txt')).read_text(encoding='utf-8-sig')
user = re.search(r'^\u7528\u6237\u540d\uff1a\s*(.+)$', data, re.M)[1].strip().split()[0]
secret = re.search(r'^\u5bc6\u7801\uff1a\s*(.+)$', data, re.M)[1].strip()
client = paramiko.SSHClient()
client.load_system_host_keys(str(Path.home()/'.ssh'/'known_hosts'))
client.connect('202.114.96.180', username=user, password=secret, look_for_keys=False, allow_agent=False, timeout=8)
try:
    if args.command:
        _, out, err = client.exec_command(args.command)
        sys.stdout.buffer.write(out.read())
        sys.stdout.buffer.write(err.read())
        status = out.channel.recv_exit_status()
        if status:
            sys.exit(status)
    if args.put or args.get:
        with client.open_sftp() as sftp:
            for local, remote in args.put:
                sftp.put(local, sftp.normalize('.') + '/' + remote if not remote.startswith('/') else remote)
            for remote, local in args.get:
                sftp.get(remote, local)
finally:
    client.close()

import argparse
import re
import sys
from pathlib import Path
import paramiko

source = Path('D:/Desktop/\u8d85\u7b97/\u7b97\u529b\u642c\u8fd0/\u8d85\u7b97.txt')
content = source.read_text(encoding='utf-8-sig')
match = re.search(r'\u8ba1\u7b97\u5e10\u53f7\s*[:\uff1a]?\s*(.*?)\s*\u5bc6\u7801\s*[:\uff1a]?\s*(\S+)', content)
if not match:
    raise SystemExit('Cannot find the computing account in the source file')
username, password = match.groups()
parser = argparse.ArgumentParser()
parser.add_argument('action', choices=['command', 'upload', 'download'])
parser.add_argument('arguments', nargs='+')
args = parser.parse_args()
client = paramiko.SSHClient()
client.load_system_host_keys()
client.set_missing_host_key_policy(paramiko.AutoAddPolicy())
try:
    client.connect('10.38.36.8', username=username.strip(), password=password, timeout=12, allow_agent=False, look_for_keys=False)
    if args.action == 'command':
        stdin, stdout, stderr = client.exec_command(' '.join(args.arguments), timeout=30)
        sys.stdout.buffer.write(stdout.read())
        sys.stderr.buffer.write(stderr.read())
        sys.exit(stdout.channel.recv_exit_status())
    if len(args.arguments) != 2:
        raise SystemExit('upload/download require source and destination')
    with client.open_sftp() as sftp:
        if args.action == 'upload':
            sftp.put(args.arguments[0], args.arguments[1])
        else:
            sftp.get(args.arguments[0], args.arguments[1])
finally:
    client.close()

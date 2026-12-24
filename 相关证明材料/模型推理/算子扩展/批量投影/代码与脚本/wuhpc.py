import argparse
import os
import pathlib
import re
import shlex
import sys
import paramiko

def connect():
    parts = pathlib.Path(os.environ["GEMWHU_WHU_CONFIG"]).read_text(encoding="utf-8-sig").splitlines()
    def item(index):
        return re.split(r"[:\uff1a]", parts[index], 1)[1].strip()
    host = re.search(r"\d+\.\d+\.\d+\.\d+", item(1))[0]
    client = paramiko.SSHClient()
    client.load_system_host_keys(str(pathlib.Path.home() / ".ssh" / "known_hosts"))
    client.connect(host, username=item(2), password=item(3).rstrip("\u3002"), timeout=10,
                   banner_timeout=12, auth_timeout=12, allow_agent=False, look_for_keys=False)
    return client

parser = argparse.ArgumentParser()
parser.add_argument("command", choices=["exec", "put", "get"])
parser.add_argument("args", nargs="+")
args = parser.parse_args()
with connect() as client:
    if args.command == "exec":
        _, out, err = client.exec_command(" ".join(args.args), timeout=45)
        sys.stdout.write(out.read().decode("utf-8", errors="replace"))
        sys.stderr.write(err.read().decode("utf-8", errors="replace"))
        raise SystemExit(out.channel.recv_exit_status())
    with client.open_sftp() as sftp:
        getattr(sftp, args.command)(*args.args)

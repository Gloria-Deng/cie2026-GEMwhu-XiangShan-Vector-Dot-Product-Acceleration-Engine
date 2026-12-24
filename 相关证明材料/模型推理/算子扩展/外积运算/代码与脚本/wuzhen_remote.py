from pathlib import Path
import sys

import paramiko


def connect():
    credential = Path("D:/Downloads/acsb1sul9j_wuzh02.hpccube.com_RsaKeyExpireTime_2026-12-31_22-34-48.txt")
    key = paramiko.RSAKey.from_private_key_file(str(credential))
    client = paramiko.SSHClient()
    client.load_host_keys(str(Path.home() / ".ssh/known_hosts"))
    client.connect("wuzh02.hpccube.com", port=65091, username="acsb1sul9j",
                   pkey=key, allow_agent=False, look_for_keys=False, timeout=15)
    return client


def read_command(client, text):
    _, output, error = client.exec_command(text)
    stdout = output.read()
    stderr = error.read()
    return output.channel.recv_exit_status(), stdout, stderr


if __name__ == "__main__":
    with connect() as client:
        status, output, error = read_command(client, sys.stdin.read().replace("\r\n", "\n"))
    sys.stdout.buffer.write(output)
    sys.stderr.buffer.write(error)
    raise SystemExit(status)

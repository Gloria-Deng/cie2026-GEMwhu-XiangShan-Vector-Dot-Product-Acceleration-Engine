from base64 import b64encode
from hashlib import sha256
from pathlib import Path
import re
import sys
import paramiko

class VerifyServer(paramiko.MissingHostKeyPolicy):
    def missing_host_key(self, client, hostname, key):
        fingerprint = b64encode(sha256(key.asbytes()).digest()).decode().rstrip("=")
        if fingerprint != "gESIuYGD+hTTEap1ykP+tKSKns5wzOUK6HG2O8xel64":
            raise paramiko.SSHException("Unexpected server key")

cfg = Path("D:/Desktop/超算/算力搬运/超算.txt").read_text(encoding="utf-8-sig")
credentials = re.search(r"计算帐号\s*(\S+?)密码\s*(\S+)", cfg)
with paramiko.SSHClient() as client:
    client.set_missing_host_key_policy(VerifyServer())
    client.connect("10.38.36.8", username=credentials[1], password=credentials[2],
                   allow_agent=False, look_for_keys=False, timeout=12, auth_timeout=12)
    if sys.argv[1] in ("put", "get"):
        with client.open_sftp() as sftp:
            for i in range(2, len(sys.argv), 2):
                getattr(sftp, sys.argv[1])(sys.argv[i], sys.argv[i+1])
    else:
        _, out, err = client.exec_command(sys.stdin.read().replace("\r\n", "\n"), get_pty=True)
        for line in out:
            print(line.rstrip(), flush=True)
        sys.exit(out.channel.recv_exit_status())

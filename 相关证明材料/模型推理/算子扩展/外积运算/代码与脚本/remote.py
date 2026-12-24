import os
import re
import sys
from pathlib import Path
import paramiko

if os.environ.get("GEMWHU07_SITE") == "wuzhen":
    host = "wuzh02.hpccube.com"
    connect = dict(port=65091, username="acsb1sul9j", key_filename=os.environ["GEMWHU07_WUZHEN_KEY"])
elif os.environ.get("GEMWHU07_SITE") == "ks":
    host = "cancon.hpccube.com"
    key = paramiko.RSAKey.from_private_key_file(str(Path.home() / ".ssh/kunshan_vdot_20261124"))
    connect = dict(port=65023, username="csylovedzq", pkey=key)
else:
    cfg = Path("D:/Desktop/超算/武大超算/超算.txt").read_text(encoding="utf-8-sig")
    cfg = dict(re.findall(r"^\s*(登录节点|用户名|密码)\s*[:：=]\s*(.+)$", cfg, re.M))
    host = {"whu01": "swarm01.whu.edu.cn", "whu-sftp": "202.114.96.177"}.get(
        os.environ.get("GEMWHU07_SITE"), "202.114.96.180"
    )
    connect = dict(username=cfg["用户名"].strip(), password=cfg["密码"].strip())
with paramiko.SSHClient() as client:
    client.load_host_keys(str(Path.home()/".ssh/known_hosts"))
    client.connect(
        host, **connect, allow_agent=False, look_for_keys=False, timeout=12, auth_timeout=12,
        compress=os.environ.get("GEMWHU07_SSH_COMPRESS") == "1",
    )
    if sys.argv[1] == "untar":
        import shlex
        remote = shlex.quote(sys.argv[3])
        stream, output, error = client.exec_command("mkdir -p " + remote + " && tar -xf - -C " + remote)
        with open(sys.argv[2], "rb") as source:
            while chunk := source.read(65536):
                stream.write(chunk)
        stream.channel.shutdown_write()
        sys.stdout.buffer.write(output.read())
        sys.stderr.buffer.write(error.read())
        sys.exit(output.channel.recv_exit_status())
    if sys.argv[1] in ("put", "get", "resume_get"):
        with client.open_sftp() as sftp:
            for k in range(2, len(sys.argv), 2):
                source, target = sys.argv[k:k+2]
                if sys.argv[1] == "get":
                    sftp.get(source, target, max_concurrent_prefetch_requests=48)
                elif sys.argv[1] == "resume_get":
                    import shutil

                    local_file = Path(target)
                    size = sftp.stat(source).st_size
                    offset = local_file.stat().st_size if local_file.exists() else 0
                    if offset > size:
                        raise ValueError("Partial file is larger than the source.")
                    with sftp.open(source) as remote_file, local_file.open("ab") as local:
                        remote_file.seek(offset)
                        remote_file.prefetch(size, max_concurrent_requests=48)
                        shutil.copyfileobj(remote_file, local, length=256 * 1024)
                    if local_file.stat().st_size != size:
                        raise IOError("Downloaded file size differs from that of the source.")
                else:
                    sftp.put(source, target)
    else:
        command = sys.stdin.read().replace("\r\n", "\n")
        _, output, error = client.exec_command(command)
        for line in output:
            print(line.rstrip(), flush=True)
        sys.stderr.buffer.write(error.read())
        sys.exit(output.channel.recv_exit_status())


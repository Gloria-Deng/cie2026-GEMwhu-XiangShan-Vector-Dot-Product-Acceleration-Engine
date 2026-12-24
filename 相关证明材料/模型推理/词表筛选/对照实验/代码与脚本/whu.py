from pathlib import Path
import re
import sys

import paramiko


NOTES = Path(r"D:\Desktop\超算\武大超算\超算.txt")
ROOT = "gemwhu_decode_20261211"


def open_connection(transfer=False):
    text = NOTES.read_text(encoding="utf-8-sig")
    label = "文件传输节点" if transfer else "登录节点"
    host = re.search(rf"{label}\s*[：:]\s*([0-9.]+)", text)[1]
    user = re.search(r"^用户名\s*[：:]\s*(.+)$", text, re.M)[1].strip()
    password = re.search(r"^密码\s*[：:]\s*(.+)$", text, re.M)[1].strip()
    client = paramiko.SSHClient()
    client.load_host_keys(str(Path.home() / ".ssh" / "known_hosts"))
    client.connect(host, username=user, password=password, allow_agent=False,
                   look_for_keys=False, timeout=12, auth_timeout=15, banner_timeout=12)
    return client


def ssh(command, timeout=45):
    with open_connection() as client:
        _, out, err = client.exec_command(command, timeout=timeout)
        print(out.read().decode(), end="")
        print(err.read().decode(), end="", file=sys.stderr)
        return out.channel.recv_exit_status()


if __name__ == "__main__":
    sys.exit(ssh(Path(sys.argv[1]).read_text(encoding="utf-8-sig")))

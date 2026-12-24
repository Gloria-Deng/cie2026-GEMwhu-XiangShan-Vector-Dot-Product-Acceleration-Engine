from pathlib import Path
import re
import sys
import paramiko

profile = Path(r'D:\Desktop\超算\武大超算\超算.txt').read_text(encoding='utf-8-sig').splitlines()
def field(index):
    return re.split('[：:]', profile[index], maxsplit=1)[1].strip()
with paramiko.SSHClient() as client:
    client.load_system_host_keys()
    client.set_missing_host_key_policy(paramiko.AutoAddPolicy())
    client.connect('202.114.96.180', username=field(2), password=field(3), timeout=8,
                   look_for_keys=False, allow_agent=False)
    _, output, err = client.exec_command(Path(sys.argv[1]).read_text(encoding='utf-8'))
    with Path(sys.argv[2]).open('wb') as out:
        while data := output.read(1024 * 1024):
            out.write(data)
    sys.stderr.buffer.write(err.read())
    raise SystemExit(output.channel.recv_exit_status())

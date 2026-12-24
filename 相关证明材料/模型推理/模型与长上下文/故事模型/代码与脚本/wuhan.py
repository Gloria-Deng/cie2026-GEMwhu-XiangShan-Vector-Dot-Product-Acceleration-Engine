from pathlib import Path
import re, sys, paramiko
source = Path(r'D:\Desktop\超算\武大超算\超算.txt').read_text(encoding='utf-8-sig').splitlines()
user = re.split('[：:]', source[2], maxsplit=1)[1].strip()
password = re.split('[：:]', source[3], maxsplit=1)[1].strip()
client = paramiko.SSHClient()
client.load_host_keys(str(Path.home() / '.ssh' / 'known_hosts'))
client.connect('202.114.96.180', username=user, password=password, allow_agent=False, look_for_keys=False, timeout=10)
if sys.argv[1] == 'put':
    with client.open_sftp() as sftp:
        sftp.put(sys.argv[2], sys.argv[3])
elif sys.argv[1] == 'get':
    with client.open_sftp() as sftp:
        sftp.get(sys.argv[2], sys.argv[3])
else:
    _, out, err = client.exec_command(sys.argv[2])
    import concurrent.futures
    with concurrent.futures.ThreadPoolExecutor() as pool:
        stderr = pool.submit(err.read)
        sys.stdout.buffer.write(out.read())
        sys.stderr.buffer.write(stderr.result())
    sys.exit(out.channel.recv_exit_status())

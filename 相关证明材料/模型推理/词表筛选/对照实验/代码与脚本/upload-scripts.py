from pathlib import Path
import sys

from whu import ROOT, open_connection, ssh


HERE = Path(__file__).resolve().parent

with open_connection() as client:
    _, out, _ = client.exec_command(f'printf "/project/%s/{ROOT}" "$USER"')
    remote = out.read().decode()
with open_connection(transfer=True) as client, client.open_sftp() as sftp:
    for file in sys.argv[1:]:
        with sftp.open(f"{remote}/{file}", "wb") as out:
            out.write((HERE / file).read_text(encoding="utf-8-sig").encode())

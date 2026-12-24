from pathlib import Path

from whu import ROOT, open_connection, ssh


HERE = Path(__file__).resolve().parent
remote = None
with open_connection() as client:
    _, out, _ = client.exec_command(f'printf "/project/%s/{ROOT}" "$USER"')
    remote = out.read().decode()
with open_connection(transfer=True) as client, client.open_sftp() as sftp:
    sftp.put(str(HERE / "dmtcp-4.2.0.tar.gz"), f"{remote}/dmtcp-4.2.0.tar.gz")
    batch = (HERE / "continuity.sbatch").read_text(encoding="utf-8-sig").encode()
    with sftp.open(f"{remote}/continuity.sbatch", "wb") as out:
        out.write(batch)
raise SystemExit(ssh(
    'set -eu; cd "/project/$USER/gemwhu_decode_20261211"; '
    'verify=$(sbatch --parsable continuity.sbatch); printf "%s\\n" "$verify" > continuity-job.txt; '
    'squeue -u "$USER" -o "%.14i %.14P %.34j %.10T %.12M %.16R"'
))

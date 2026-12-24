"""Read useful counters of completed whole-core runs from their full text output."""
from pathlib import Path
import sys,os,re,csv,gzip
here=Path(__file__).resolve().parent
assets=Path(os.environ.get("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))
local=assets/"gemwhu-final17"
records=local/"measurements"
def load(p):
    with p.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
def download(groups):
    from whu_positions import open_connection
    records.mkdir(exist_ok=True)
    with open_connection() as ssh:
        for group in groups:
            for row in load(here/("whu-"+group+"-results.csv")):
                target=records/(row["name"]+".txt.gz")
                if row["verified"]!="1" or target.exists():continue
                cmd="cd /project/$USER/gemwhu17_"+group+"_20261213 && gzip -1c "+row["job"]+".txt"
                _,out,err=ssh.exec_command(cmd,timeout=90)
                raw=out.read()
                if out.channel.recv_exit_status():raise RuntimeError(err.read().decode()[:160])
                if ("cycleCnt = "+format(int(row["cycles"]),",d")+",").encode() not in gzip.decompress(raw):raise ValueError(row["name"])
                target.write_bytes(raw)
                print(target.name,len(raw),flush=True)
if __name__=="__main__":download(sys.argv[1:])

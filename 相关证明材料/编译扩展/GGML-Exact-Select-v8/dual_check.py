"""Compare actual GGML scores with the dot backend, then drive greedy generation without a dense head."""
from pathlib import Path
from statistics import mean,median
import csv,subprocess,tempfile,time,sys,resource,os

here=Path(__file__).resolve().parent
def save(path,rows):
    with path.open("w",newline="",encoding="utf8") as f:
        writer=csv.DictWriter(f,fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

def requests(exe,model,group,work):
    cmd="".join(f"{label}\t{mode}\t{count}\t{prompt}\n" for label,mode,count,prompt in group)
    res=subprocess.run([exe,model],input=cmd,text=True,capture_output=True,cwd=work)
    if res.returncode:
        raise RuntimeError(res.returncode,res.stderr,res.stdout[-300:])
    print(res.stderr.strip(),flush=True)
    return list(csv.DictReader(res.stdout.splitlines()))


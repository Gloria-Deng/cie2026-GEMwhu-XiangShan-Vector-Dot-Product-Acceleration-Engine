"""Use the archive's CLI including prompt processing, deployment limits and actual sampling."""
from pathlib import Path
import csv,os,subprocess as sp,resource,time,sys,shutil
here=Path(__file__).resolve().parent
folder=Path(os.getenv("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))/"gemwhu-final23/lean"
test=folder/"v3"
def demo():
    model=folder/"small2.gguf"
    report=Path(str(model)+".route.csv")
    t=time.monotonic()
    cmd=[sys.executable,"-B","route_top.py"]
    sp.run(cmd+["fit","..",model,"route_examples.txt","--tokens","4"],cwd=test,check=True)
    shutil.copyfile(report,here/"compact-demo-choices.csv")
    print("fit",time.monotonic()-t,flush=True)
    prompt="The cat looked at the open window, then"
    rows=[]
    for k in (1,5,20):
        outputs=[]
        for extra in (0,27533632):
            start=time.monotonic()
            r=sp.run(cmd+["generate","..",model,prompt,"--tokens","8","--k",str(k),"--seed","4175",
                          "--extra-bytes",str(extra)],cwd=test,check=True,capture_output=True)
            seconds=time.monotonic()-start
            outputs.append(r.stdout)
            method=r.stderr.split(b"projection ")[1].split()[0].decode()
            tokens=r.stdout.splitlines()[-1].decode().strip()
            rows.append(dict(k=k,extra_bytes=extra,method=method,tokens=tokens,
                         text=r.stdout.decode("utf8","backslashreplace").rsplit("\n",2)[0],
                         seconds=round(seconds,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss))
            print(k,extra,method,tokens,flush=True)
        if outputs[0]!=outputs[1]:raise ValueError(k)
    with (here/"compact-demo.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
if __name__=="__main__":demo()

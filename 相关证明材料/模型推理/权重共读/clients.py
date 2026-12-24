"""Execute all six layers with separate causal histories. Match all outputs to independent inference."""
import csv,os,re,struct,sys,subprocess,time
from pathlib import Path
here=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"本机依赖")
work=root/"gemwhu-final20"
tag=sys.argv[1]
stories=["opening14","dialogue78","ending106","near_limit121"]
def read(p):
    with p.open() as f:return list(csv.DictReader(f))
ref={r["story"]:list(map(int,r["tokens"].split())) for r in read(here/"stream-model.csv") if r["mode"]=="full"}
def execute(width):
    folder=work/f"requests-{width}-{tag}"
    row=read(folder/"programs.csv")[0]
    path=folder/"all.out"
    start=time.perf_counter()
    report=subprocess.check_output([root/"gemwhu-selection-202612/delivery-09/runtime/run_image",work/"nemu.so",
        folder/row["image"],row["ok_pc"],row["bad_pc"],"0","3500000000",row["dump_address"],"532",path],
        env=dict(os.environ,VDOT_IMAGE_STACK_TOP=row["stack_top"]),text=True)
    elapsed=time.perf_counter()-start
    raw=struct.unpack("<133I",path.read_bytes())
    x=raw[5:]
    for j,name in enumerate(stories):
        got=list(x[16*j:16*j+len(ref[name])])
        if got!=ref[name]:raise ValueError(name,got,ref[name])
    if sum(map(len,(ref[name] for name in stories)))!=raw[0]:raise ValueError(raw[0])
    rows=[]
    for i in range(16):
        n=sum(i<len(ref[name]) for name in stories)
        if x[80+i]!=n:raise ValueError(i,n,x[80+i])
        rows.append(dict(limit=width,step=i,live=n,head=x[64+i],total_to_step=x[96+i],
                         tokens=" ".join(str(x[16*j+i]) for j,name in enumerate(stories) if i<len(ref[name]))))
        if tag in ("radius17","ellipsoid"):rows[-1].update(classified=x[112+i]>>16,read_rows=x[112+i]&65535)
    result=dict(limit=width,outputs=raw[0],instructions=int(re.search(r"instructions=(\d+)",report)[1]),
        head=sum(x[64:80]),first_batch=x[96],ram=row["ram_bytes"],stack=re.search(r"low=.* bytes=(\d+)",report)[1],seconds=round(elapsed,2))
    if tag in ("radius17","ellipsoid"):
        result.update(classified=sum(r["classified"] for r in rows),read_rows=sum(r["read_rows"] for r in rows))
    print(result,flush=True)
    return result,rows
def write(file,rows):
    with (here/file).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
from concurrent.futures import ThreadPoolExecutor
with ThreadPoolExecutor(2) as pool:
    a,b=pool.map(execute,[1,4])
if tag in ("radius17","ellipsoid") and any(r["classified"]!=s["classified"] or r["read_rows"]<s["read_rows"] for r,s in zip(a[1],b[1])):
    raise ValueError("mismatched steps")
suffix="" if tag=="start" else "-"+tag
write("clients"+suffix+".csv",[a[0],b[0]])
write("client-steps"+suffix+".csv",a[1]+b[1])

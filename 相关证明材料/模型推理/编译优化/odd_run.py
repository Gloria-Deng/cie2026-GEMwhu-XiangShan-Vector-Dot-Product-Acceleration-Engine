"""Exercise the same public ggml dot function under all supported vector lengths."""
from pathlib import Path
import subprocess as sp,csv,sys
base=Path.cwd()
src=Path(__file__).resolve().parent
rows=[]
for lib in sys.argv[1:]:
    for vlen in (128,256,512):
        cmd=[base/"rv/usr/bin/qemu-riscv64-static","-cpu",f"rv64,v=true,vlen={vlen},vext_spec=v1.0",
             "-L",base/"rv/usr/riscv64-linux-gnu","-E","LD_LIBRARY_PATH="+str(base/lib/"bin"),base/"mx-tail/odd-blocks"]
        z=sp.run(cmd,text=True,stdout=sp.PIPE)
        data=list(csv.DictReader(z.stdout.splitlines()))
        if len(data)!=10:raise ValueError(lib,z.returncode,z.stdout)
        for row in data:
            if int(row["failed"]) and (int(row["blocks"])%2==0 or lib=="rv-both"):raise ValueError(lib,vlen,row)
            rows.append(dict(library=lib,vlen=vlen,**row))
        print(lib,vlen,"wrong",sum(int(x["failed"]) for x in data),flush=True)
        if (lib=="rv-both")!=(z.returncode==0):raise ValueError(lib,z.returncode)
with (src/"odd-blocks.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0])
    w.writeheader()
    w.writerows(rows)

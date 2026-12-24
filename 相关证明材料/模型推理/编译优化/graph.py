from pathlib import Path
import csv,subprocess,sys,struct
v=Path("../gemwhu-final17")
src=Path(__file__).resolve().parent
ref=(v/"expected.bin").read_bytes()
x=(v/"inputs.bin").read_bytes()
cases=list(csv.DictReader((src.parent/"17/positions.csv").open()))
idx=[next(i for i,r in enumerate(cases) if (r["case"],r["context"])==pair)
     for pair in [("bos16","1"),("story65","110"),("story65","124")]]
Path("graph.x").write_bytes(b"".join(x[i*306:i*306+306] for i in idx))
reports=[]
for version in sys.argv[1:] or ["rv-original","rv-shared"]:
    for vl in (128,256,512):
        for n in (67,32000):
            out=Path(f"graph-{version}-{vl}-{n}.bin")
            subprocess.run(["rv/usr/bin/qemu-riscv64-static","-cpu",f"rv64,v=true,vlen={vl},vext_spec=v1.0",
                            "-L","rv/usr/riscv64-linux-gnu","-E",f"LD_LIBRARY_PATH={version}/bin",
                            "./graph",v/"original.bin","graph.x",str(n),out],check=True)
            actual=out.read_bytes()
            expected=b"".join(ref[i*128000:i*128000+4*n] for i in idx)
            u=struct.unpack(f"<{3*n}f",actual)
            b=struct.unpack(f"<{3*n}f",expected)
            same=sum(a==z for a,z in zip(struct.iter_unpack("<I",actual),struct.iter_unpack("<I",expected)))
            if actual!=expected:raise ValueError((version,vl,n,same,max(abs(a-z) for a,z in zip(u,b))))
            reports.append(dict(version=version,vlen=vl,rows=n,cols=288,inputs=3,matching=same))
            print(reports[-1],flush=True)
hint=sys.argv[1:] in (["rv-hint"],["rv-group"],["rv-noslp"],["rv-cmake"])
if hint or len(reports)==12:
    with (src/(sys.argv[1][3:]+"-graph.csv" if hint else "graph.csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(reports[0]))
        w.writeheader()
        w.writerows(reports)

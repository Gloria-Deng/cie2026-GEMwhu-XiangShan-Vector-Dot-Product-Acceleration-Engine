"""Compare all six layers after restoring key dimensions to [layer][position][head][channel]."""
from stripe_compare import here,work,read,write,dump
import sys
case=sys.argv[1]
parallel={"history","norm","quant","combined","slim","half","flex","tile","silu","tilehalf","tileslim","soft","softhalf","softslim"}
def read_cache(mode):
    name=mode+"-"+case
    meta=read(work/name/"programs.csv")[0]
    n=int(meta["context"])
    buf=b"".join(dump((name,meta)))
    keys=buf[:6*n*1152]
    values=buf[len(keys):]
    if mode in parallel:
        ordered=bytearray(len(keys))
        for l in range(6):
            for j in range(288):
                for t in range(n):
                    src=((l*288+j)*n+t)*4
                    dst=((l*n+t)*288+j)*4
                    ordered[dst:dst+4]=keys[src:src+4]
        keys=ordered
    return n,keys,values
ref=read_cache("reuse")
rows=[]
for mode in sys.argv[2:] or ["valuethree","history"]:
    n,keys,values=read_cache(mode)
    if (n,keys,values)!=ref:raise ValueError(case,mode)
    rows.append(dict(case=case,mode=mode,positions=n,key_bytes=len(keys),value_bytes=len(values),
                     restored_order=int(mode in parallel)))
    print(rows[-1],flush=True)
prefix="soft-kv-" if any(r["mode"]=="soft" for r in rows) else "silu-kv-" if any(r["mode"]=="silu" for r in rows) else "flex-kv-" if any(r["mode"] in ("flex","tile") for r in rows) else "aux-kv-" if any(r["mode"] in parallel-{"history"} for r in rows) else "value-kv-"
write(here/(prefix+case+".csv"),rows)

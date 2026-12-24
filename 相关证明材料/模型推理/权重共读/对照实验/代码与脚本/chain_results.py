"""Compare real layer hand-offs and KV with a continuous forward pass, then report individual core runs."""
from pathlib import Path
import argparse,csv,os,struct,subprocess
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[3]/"本机依赖")))
root=base/"gemwhu-final20/smol/block32"
work=root/"parts"
def read(p):
    with p.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
def save(file,rows):
    with (here/file).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)

def compare(parts):
    cmd=["riscv64-unknown-elf-nm","-A",*(p["name"]+".elf" for p in parts)]
    if os.name=="nt":cmd=["wsl","-e",*cmd]
    symbols={}
    for line in subprocess.check_output(cmd,cwd=work,text=True).splitlines():
        addr,kind,sym=line.split()
        elf,off=addr.split(":")
        symbols.setdefault(elf[:-4],{})[sym]=int(off,16)-0x80000000
    folder=root/"fitted-story-indexed"
    raw=(folder/(folder.name+".out")).read_bytes()
    count=len(raw)//(640+46080)
    words=576*4
    output=[]
    previous=None
    next_layer=0
    pos=int(parts[0]["position"])
    prefix=[struct.unpack_from("<I",raw,640*i)[0] for i in range(pos+1)]
    token,score=struct.unpack_from("<II",raw,640*pos+4)
    cache=raw[640*count:]
    for p in parts:
        name=p["name"]
        lo,hi=map(int,(p["start"],p["end_exclusive"]))
        if (lo,int(p["position"]),int(p["input"]))!=(next_layer,pos,prefix[-1]):raise ValueError(name)
        next_layer=hi
        with (work/(name+".bin")).open("rb") as f:
            def extract(key,n):
                f.seek(symbols[name][key])
                return f.read(n)
            def same(key,b):
                if extract(key,len(b))!=b:raise ValueError((name,key))
            if previous is not None:same("initial",previous)
            else:same("prompts",struct.pack("<I",prefix[-1]))
            if lo<30:
                previous=extract("expected_state",words)
                def kv(i):return cache[i*46080+1536*lo:i*46080+1536*hi]
                prior=b"".join(kv(i) for i in range(pos))
                same("prior",prior)
                same("expected_kv",kv(pos))
            else:
                same("last_input",raw[640*pos+28:640*(pos+1)])
                same("expected20",struct.pack("<II",token,score))
        output.append(dict(name=name,start=lo,end_exclusive=hi,position=pos,input=prefix[-1],received_state_bytes=words if lo else 0,
            prior_kv_bytes=len(prior) if lo<30 else 0,added_kv_bytes=1536*(hi-lo),
            final_q8_bytes=612 if lo==30 else 0,token=token if lo==30 else "",score_bits=score if lo==30 else ""))
    save("chain-boundaries.csv",output)
    print("input",*prefix,"token",token,"score",score,"handoffs",len(output)-1,
          "prior",sum(x["prior_kv_bytes"] for x in output),"new",sum(x["added_kv_bytes"] for x in output))

def aggregate(parts):
    records={}
    for p in sorted((here.parents[1]/"17").glob("whu-layers*-results.csv")):
        for x in read(p):
            records[x["name"]]=("whu",x["job"],x)
    for x in read(here/"parts-core.csv"):
        if x["program"] in records:raise ValueError(x["program"])
        records[x["program"]]=("local","",x)
    out=[]
    for p in parts:
        name=p["name"]
        venue,job,r=records.get(name,("","",{}))
        ok=r.get("verified")=="1"
        if ok and int(r["instructions"])!=int(p["instructions"])+6:raise ValueError(name)
        out.append(dict(program=name,start=p["start"],end_exclusive=p["end_exclusive"],venue=venue,job=job,
            state=r.get("state","unscheduled").lower(),verified=int(ok),nemu=int(p["instructions"]),
            core_instructions=r.get("instructions",""),cycles=r.get("cycles",""),
            seconds=r.get("seconds",r.get("elapsed_s","")) if ok else "",peak_kib=r.get("peak_kib","")))
    save("chain-core.csv",out)
    done=[x for x in out if x["verified"]]
    print("verified",len(done),"/",len(out),"layers",sum(int(x["end_exclusive"])-int(x["start"]) for x in done),
          "head",out[-1]["verified"],"scheduled",len(records),"hours",round(sum(float(x["seconds"]) for x in done)/3600,3))

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("--images",action="store_true")
    parts=read(here/"parts.csv")
    if cli.parse_args().images:compare(parts)
    aggregate(parts)

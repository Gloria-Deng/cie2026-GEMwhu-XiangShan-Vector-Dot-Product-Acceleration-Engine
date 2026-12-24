"""Reuse each compiled 64-word input buffer and compare all valid KV entries, including rejected positions."""
import csv,struct,subprocess as sp,re,os,time,tempfile,sys
from concurrent.futures import ThreadPoolExecutor
from check_kv import runner,here,work
from pathlib import Path
def read(p):
    with p.open() as f:return list(csv.DictReader(f))
docs={r["document"]:r for r in read(here/"pair-stories.csv")}
base="14600"
def encode(doc):
    return struct.pack("<64I",*map(int,docs[doc]["prompt"].split()))
def image(mode):
    folder=work/f"pairs18-{base}-{mode}"
    meta=read(folder/"programs.csv")[0]
    names=sp.check_output(["riscv64-unknown-elf-nm",folder/"f32_dot.elf"],text=True)
    offset={s[2]:int(s[0],16)-0x80000000 for l in names.splitlines() if len(s:=l.split())==3}
    raw=(folder/meta["image"]).read_bytes()
    pos=offset["prompt_tokens"]
    if raw[pos:pos+256]!=encode(base):raise ValueError(pos)
    return meta,offset,raw
def run(mode,doc):
    meta,offset,raw=images[mode]
    pos=offset["prompt_tokens"]
    start=time.monotonic()
    with tempfile.TemporaryDirectory() as tmp:
        program=Path(tmp)/"program.bin"
        output=Path(tmp)/"out.bin"
        program.write_bytes(raw[:pos]+encode(doc)+raw[pos+256:])
        end=max(offset["keys"],offset["values"])+127*6912
        reply=sp.check_output([runner,work/"nemu.so",program,meta["ok_pc"],meta["bad_pc"],"0","3000000000",
            "0x80000000",str(end),output],env=dict(os.environ,VDOT_IMAGE_STACK_TOP=meta["stack_top"]),text=True)
        buf=output.read_bytes()
    head=int(meta["dump_address"],16)-0x80000000
    count=struct.unpack_from("<I",buf,head)[0]
    tokens=struct.unpack_from(f"<{count}I",buf,head+20)
    if list(tokens)!=list(map(int,docs[doc]["generated"].split())):raise ValueError(doc,mode,tokens)
    drafted,accepted,batches=struct.unpack_from("<3I",buf,head+20+127*4)
    valid=63+count
    def read_valid(symbol,rows,width):
        o=offset[symbol]
        return b"".join(buf[o+j*127*width:o+(j*127+valid)*width] for j in range(rows))
    cache=read_valid("keys",1728,4)+read_valid("values",6,1152)
    data=dict(instructions=int(re.search(r"instructions=(\d+)",reply)[1]),first=tokens[0],outputs=count,final=tokens[-1],
              drafted=drafted,accepted=accepted,ram=meta["ram_bytes"],stack=int(re.search(r"bytes=(\d+)",reply)[1]),
              seconds=round(time.monotonic()-start,3))
    return data,cache
def compare(doc):
    original,a=run(modes[0],doc)
    candidate,b=run(modes[1],doc)
    if a!=b:raise ValueError("KV",doc)
    match=next(x for x in read(here/"external-pairs.csv") if x["budget"]=="4096" and x["document"]==doc)
    if int(match["correct"])!=candidate["accepted"] or int(match["wrong"])!=candidate["drafted"]-candidate["accepted"]:raise ValueError(doc,candidate)
    return dict(document=doc,**candidate,serial=original["instructions"],serial_ram=original["ram"],serial_seconds=original["seconds"],
                kv_bytes=len(a),extra=candidate["instructions"]-original["instructions"])
if __name__=="__main__":
    args=sys.argv[1:]
    mode=args.pop(0) if args and args[0] in ("softpairs","oldpairs") else None
    modes=("softserial",mode) if mode else ("serial","4096")
    images={name:image(name) for name in modes}
    dest=here/(mode+"-replay.csv" if mode else "pair-replay.csv")
    done={r["document"] for r in read(dest)} if dest.exists() else set()
    with ThreadPoolExecutor(3) as pool:
        for result in pool.map(compare,[d for d in (args or docs) if d not in done]):
            with dest.open("a",newline="") as f:
                w=csv.DictWriter(f,fieldnames=result)
                if not f.tell():w.writeheader()
                w.writerow(result)
            print(result,flush=True)

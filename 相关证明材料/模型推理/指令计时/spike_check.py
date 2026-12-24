"""Check every K write and full decoder reports against independent Spike runs."""
import csv,os,re,struct,subprocess as sp,sys
from spike_prepare import here,work,folder,programs,paired_programs
capture=work.parent/"four-eight/direct-model/forward-widesplit"
def read(path):
    with path.open() as f:return list(csv.DictReader(f))
def symbols(elf):
    rows=sp.check_output(["riscv64-unknown-elf-nm",elf],text=True).splitlines()
    return {n:int(a,16) for a,t,n in (s.split() for s in rows if len(s.split())==3)}
def execute(key):
    small=key.startswith("keys-")
    dual="pair48" in key
    prefill=key.endswith("-pre32")
    if small:
        stem=(paired_programs if dual else programs)[key[5:]]+"-rtl"
        image=folder/"keys32"/(stem+".bin")
        compare=("pairedquiet-decoder-" if dual else "widesplit-")+key+"-ports"
        rv=int(read(here/("direct-"+compare+".csv"))[0]["rv64"])
    else:
        stem=key+("-indexed" if prefill else "-story-indexed")
        image=folder/stem/(stem+".bin")
        compare="pairedquiet-decoder-"+key if dual else "widesplit-"+key if key.startswith("dot48") else key
        rv=int(read(here.parent/"20/smol"/(stem+"-run.csv"))[0]["instructions"])
    sym=symbols(image.with_suffix(".elf"))
    target=work/(key+".out")
    env=dict(os.environ,GEMWHU_DONE=hex(sym["done17"]),PATH=str(work/"dtc")+":"+os.environ["PATH"])
    if small:env["GEMWHU_SPIKE_WORDS"]=str(target)
    else:
        ref=image.with_suffix(".out").read_bytes()
        env.update(GEMWHU_SPIKE_DUMP=str(target),GEMWHU_REPORT=hex(sym["report20"]),GEMWHU_BYTES=str(len(ref)))
    cap=0x400000 if small else 0x8200000
    cost=work/(key+".cost")
    cmd=["/usr/bin/time","-f","%e %M","-o",cost,work/"build/spike","--isa=rv64gcv_zfh_zvfh",
          "-m0x7fe00000:"+hex(cap),"--pcs=0:0x80000000","--kernel="+str(image),"--instructions="+str(rv+1),"none"]
    run=sp.run(cmd,env=env,capture_output=True,text=True)
    (work/(key+".txt")).write_text(run.stdout+run.stderr)
    match=re.search(r"pc=(0x[\da-f]+) custom=(\d+) rd_w=(\d+) rd_x=(\d+)",run.stdout)
    if run.returncode or not match:
        raise RuntimeError((key,run.returncode,run.stdout[-300:],run.stderr[-300:]))
    pc,n,a,b=match.groups()
    if int(pc,16)!=sym["done17"]:raise ValueError(pc)
    record=here/("direct-"+compare+".csv")
    if record.exists():
        row=read(record)[0]
        if (n,a,b)!=(row["custom"],row["same_as_rs1"],row["same_as_rs2"]):raise ValueError(match.groups(),row)
    data=target.read_bytes()
    if small:
        source=work.parent/"paired-eight/direct-pairedquiet/forward-decoder" if dual else capture
        direct=(source/(compare+".bin")).read_bytes()
        if len(direct)!=68*int(n) or len(data)!=20*int(n):raise ValueError(key)
        for i,(op,w,x,old,y) in enumerate(struct.iter_unpack("<4s16s16s16s16s",direct)):
            if op+y!=data[i*20:i*20+20]:raise ValueError((key,i,(op+y).hex(),data[i*20:i*20+20].hex()))
    else:
        if data!=ref:
            j=next(i for i,(x,y) in enumerate(zip(data,ref)) if x!=y)
            raise ValueError((key,j,data[j:j+12].hex(),ref[j:j+12].hex()))
        golden=image.with_suffix(".ref").read_bytes()
        for at in range(0,20480,640):
            first=4 if prefill and at<31*640 else 12
            for i,j in ((at,at+first),(at+28,at+640)):
                if golden[i:j]!=data[i:j]:raise ValueError((key,i))
        if golden[20480:]!=data[20480:]:raise ValueError(key+" KV")
    seconds,peak=cost.read_text().split()
    return dict(program=key,pc=pc,custom=n,alias_w=a,alias_x=b,compared_ints=4*int(n) if small else 0,
           checked_positions=4 if small else 32,outputs=768 if small else 1 if prefill else 27,
           activations=0 if small else 19584,cache_floats=0 if small else 368640,
           seconds=seconds,peak_kib=peak)
def main():
    dest=here/("pair-spike48.csv" if any("pair48" in v or "-pre32" in v for v in sys.argv[1:]) else "spike48.csv")
    results=read(dest) if dest.exists() else []
    for key in sys.argv[1:] or ["keys-"+v for v in programs]+["dot48","tile32","direct32"]:
        result=execute(key)
        results=[r for r in results if r["program"]!=key]+[result]
        print(result,flush=True)
        with dest.open("w",newline="") as f:
            writer=csv.DictWriter(f,fieldnames=result.keys())
            writer.writeheader()
            writer.writerows(results)
if __name__=="__main__":main()

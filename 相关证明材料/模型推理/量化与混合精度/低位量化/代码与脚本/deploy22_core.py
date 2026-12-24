"""Run the two formats supported by the original four-row Kunminghu V2 build, with token and score checks."""
import os,sys,csv,re,subprocess as sp
from pathlib import Path
from deploy22 import image,meta,folder,assets,here,save

def run(mode):
    core=Path(os.environ["GEMWHU_ARCHIVE"])/"codex-gemwhu-07/kunshan-portable"
    name="core-"+mode
    dest=folder/name
    blob,s,row=image(name,[1],1)
    binary=dest/"bos.bin"
    binary.write_bytes(blob)
    ref=core/"nemu.so"
    check=sp.check_output([assets/"delivery-09/runtime/run_image",ref,binary,row["ok_pc"],row["bad_pc"],"0",
                           "12000000",row["dump_address"],"24",dest/"bos.out"],
                           env=dict(os.environ,VDOT_IMAGE_STACK_TOP=row["stack_top"]),text=True)
    print(check.strip(),flush=True)
    (dest/"bos-ref.txt").write_text(check)
    with (dest/"bos-xs.txt").open("w") as output:
        sp.run(["/usr/bin/time","-f","%e %M","-o",dest/"bos-xs.cost","stdbuf","-oL","-eL",core/"emu",
                "--ram-size=128MB","--diff="+str(ref),"-i",binary],stdout=output,stderr=sp.STDOUT,check=True)
    print(collect(mode),flush=True)

def collect(mode):
    import struct
    dest,s,row=meta("core-"+mode)
    check=(dest/"bos-ref.txt").read_text()
    info=(dest/"bos-xs.txt").read_text(errors="replace")
    short="\n".join(x.strip() for x in info.splitlines() if any(v in x for v in
                     ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt")))
    pc=int(re.search("HIT GOOD TRAP at pc = (0x[0-9a-f]+)",short)[1],16)
    if "Difftest enabled" not in short or pc!=int(row["ok_pc"],16):raise ValueError(short)
    count,cycles=map(lambda x:int(x.replace(",","")),re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+)\s+cycleCnt\s*=\s*([\d,]+)",short).groups())
    with (here/"deploy22-bos.csv").open() as f:ans=next(r for r in csv.DictReader(f) if r["mode"]==mode)
    output=struct.unpack("<6I",(dest/"bos.out").read_bytes())
    if output[0]!=1 or output[-1]!=int(ans["tokens"]):raise ValueError(output)
    sec,kib=(dest/"bos-xs.cost").read_text().strip().split()
    (here/("deploy22-core-"+mode+".txt")).write_text(check+short+"\n"+sec+" "+kib+"\n")
    return dict(mode=mode,token=output[-1],bits=ans["scores"],ram=row["ram_bytes"],
                nemu=int(re.search("instructions=([0-9]+)",check)[1]),instructions=count,cycles=cycles,
                seconds=sec,peak_kib=kib,ok_pc=hex(pc))

if __name__=="__main__":
    if sys.argv[1]=="collect":
        rows=[collect(m) for m in ("expanded","lookup")]
        for r in rows:r["cycle_change_pct"]=round(100*(r["cycles"]/rows[0]["cycles"]-1),5)
        save("deploy22-core",rows)
        print(rows)
    else:run(sys.argv[1])

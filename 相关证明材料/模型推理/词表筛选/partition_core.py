"""Compare whole-vocabulary single-token programs on the same Kunminghu V2 and NEMU."""
import os, re, sys, subprocess as sp, csv, shutil
from pathlib import Path
import nemu as n

src=n.src
base=n.out
dest=base/"partition-core"
dest.mkdir(exist_ok=True)
tasks={"q8":(4,()), "q8four":(7,()),"splitall":(10,("-DALL_PLANES17",)),
       "rvvtile":(10,("-DTILE_RVV17",)),"wide":(10,()),"fullwide":(11,()),"rvvwide":(12,())}
old=("wide","fullwide","rvvwide")
positions=(1,110,124)

def save(path,items):
    with path.open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=items[0])
        writer.writeheader()
        writer.writerows(items)

def build(tag,pos):
    directory=dest/f"{tag}-{pos}"
    directory.mkdir(exist_ok=True)
    os.chdir(directory)
    method,flags=tasks[tag]
    for item in ("original.bin","vocab.bin","wide.weights","fullwide.weights","inputs.bin","scales.bin"):
        if not Path(item).exists():Path(item).symlink_to(base/item)
    i=next(i for i,r in enumerate(n.rows) if r["case"]==("bos16" if pos==1 else "story65") and int(r["context"])==pos)
    row=n.rows[i]
    expected=int(row["full_id"]),int(row["full_bits"]),int(row["rows"])//4 if tag in ("wide","rvvtile") else 8000
    n.out=directory
    n.names[method]=tag
    sym=n.build(method,expected,flags)
    if tag=="splitall":
        n.rows[i]=dict(row,rows="32000")
    _,case,_,token,bits,groups,ins,stack=n.measure(method,sym,i)
    n.rows[i]=row
    if tag in old:
        earlier=(base/"bos17"/(tag+".bin") if pos==1 else base/"whu13-story"/f"{tag}-{pos}.bin")
        if earlier.read_bytes()!=Path(tag+".bin").read_bytes(): raise ValueError(("changed binary",tag,pos))
    return dict(method=tag,case=case,position=pos,token=token,bits=bits,groups=groups,nemu=ins,
                stack=stack,done=hex(int(sym["done17"],16)),bad=hex(int(sym["bad17"],16)),
                bytes=Path(tag+".bin").stat().st_size,previous_binary_matches=int(tag in old))

def launch(tag,pos):
    core=Path(os.environ["GEMWHU_ARCHIVE"])/"codex-gemwhu-07/kunshan-portable"
    directory=dest/f"{tag}-{pos}"
    os.chdir(directory)
    with open("core.txt","w") as fp:
        sp.run(["/usr/bin/time","-f","%e %M","-o","core.usage","stdbuf","-oL","-eL",
                core/"emu","--ram-size=128MB","--diff="+str(core/"nemu.so"),"-i",directory/(tag+".bin")],
               stdout=fp,stderr=sp.STDOUT,check=True)
    print(collect(next(r for r in read("partition-images") if r["method"]==tag and int(r["position"])==pos)),flush=True)

def read(name):
    with (src/(name+".csv")).open() as fp:return list(csv.DictReader(fp))

def collect(row):
    tag,pos=row["method"],int(row["position"])
    if tag in old:
        earlier=next(x for x in read("story-core") if x["method"]==tag and int(x["position"])==pos)
        if [int(row[k]) for k in ("token","bits","nemu")]!=[int(earlier[k]) for k in ("token","bits","nemu")]:
            raise ValueError(earlier)
        return dict(row,instructions=earlier["instructions"],cycles=earlier["cycles"],
                    seconds=earlier["seconds"],peak_kib=earlier["peak_kib"],source=earlier["source"])
    folder=dest/f"{tag}-{pos}"
    text=(folder/"core.txt").read_text(errors="replace")
    if "Difftest enabled" not in text or int(re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-f]+)",text)[1],16)!=int(row["done"],16):
        raise ValueError((tag,pos,text[-400:]))
    ins,cycles=[int(x.replace(",","")) for x in re.search(r"Core-0 .*instrCnt\s*=\s*([\d,]+).*cycleCnt\s*=\s*([\d,]+)",text).groups()]
    if ins!=int(row["nemu"])+6:raise ValueError((tag,pos,ins,row["nemu"]))
    sec,kib=(folder/"core.usage").read_text().split()
    short="\n".join(line.strip() for line in text.splitlines() if any(s in line for s in ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt")))
    ref=f"partition-{tag}-{pos}-xs.txt"
    (src/ref).write_text(short+"\n"+sec+" "+kib+"\n")
    return dict(row,instructions=ins,cycles=cycles,seconds=sec,peak_kib=kib,source=ref)

if __name__=="__main__":
    if sys.argv[1]=="build":
        save(src/"partition-images.csv",[build(t,p) for p in positions for t in (*old,"rvvtile","splitall","q8","q8four")])
    elif sys.argv[1]=="collect":
        records=[collect(r) for r in read("partition-images")]
        for r in records:
            ref=next(a for a in records if a["method"]=="fullwide" and a["position"]==r["position"])
            r["extra_cycles_per_row"]=round((int(r["cycles"])-int(ref["cycles"]))/32000,6)
            r["vs_fullwide_pct"]=round((int(r["cycles"])/int(ref["cycles"])-1)*100,6)
        save(src/"partition-core.csv",records)
    else:
        for p in sys.argv[2:]:launch(sys.argv[1],int(p))

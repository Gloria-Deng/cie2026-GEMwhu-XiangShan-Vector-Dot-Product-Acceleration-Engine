"""Read simulation summaries from WHU via SFTP independently of the scheduler connection."""
import re,sys,csv,io
from whu_positions import here,root,open_connection

def readback(ftp,base,group):
    job=(root/"gemwhu-final17"/("queue-"+group)/"job").read_text().strip()
    with (here/("whu-"+group+".csv")).open() as s:manifest=list(csv.DictReader(s))
    directory=base+"gemwhu17_"+group+"_20261213/"
    for item in manifest:
        number=job+"_"+item["index"]
        path=directory+number+".txt"
        try:size=ftp.stat(path).st_size
        except FileNotFoundError:continue
        if size<256:continue
        out=io.BytesIO()
        ftp.getfo(path,out)
        plain=re.sub(r"\x1b\[[0-9;]*[a-zA-Z]","",out.getvalue().decode(errors="replace"))
        head=plain.splitlines()[0]
        lines=[line for line in plain.splitlines() if re.search(r"Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt|^resource ",line)]
        report="\n".join([head,*lines])+"\n"
        pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",report)
        counts=re.search(r"Core-0 instrCnt = ([0-9,]+), cycleCnt = ([0-9,]+)",report)
        usage=re.search(r"resource ([0-9.]+) ([0-9]+)",report)
        if not usage:continue
        if not (pc and counts and head==item["name"] and "Difftest enabled" in report and
                int(pc[1],16)==int(item["ok_pc"],16)):raise ValueError((number,report))
        instr,cycles=[int(v.replace(",","")) for v in counts.groups()]
        if instr!=int(item["instructions"])+6:raise ValueError((number,instr,item))
        (here/(head+"-whu.txt")).write_text(report,encoding="utf8",newline="\n")
        yield dict(job=number,group=group,name=head,verified=1,instructions=instr,cycles=cycles,elapsed_s=usage[1],peak_kib=usage[2])
def collect(groups):
    path=here/"transfer-cycles.csv"
    old={}
    if path.exists():
        with path.open() as f:old={r["job"]:r for r in csv.DictReader(f)}
    with open_connection(transfer=True) as c,c.open_sftp() as ftp:
        base="/project/"+c.get_transport().get_username()+"/"
        for group in groups:
            number=(root/"gemwhu-final17"/("queue-"+group)/"job").read_text().strip()
            with (here/("whu-"+group+".csv")).open() as s:count=len(list(csv.DictReader(s)))
            if sum(j.startswith(number+"_") for j in old)==count:continue
            for r in readback(ftp,base,group):
                old[r["job"]]=r
                print(r["name"],r["cycles"],r["elapsed_s"],flush=True)
            if old:
                with path.open("w",newline="") as f:
                    w=csv.DictWriter(f,fieldnames=next(iter(old.values())))
                    w.writeheader();w.writerows(old[j] for j in sorted(old))
if __name__=="__main__":collect(sys.argv[1:])

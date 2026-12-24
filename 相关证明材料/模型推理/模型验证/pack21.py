"""Verify that the new 16-row images and the deployed shared data match byte for byte. Ship code only."""
from pathlib import Path
import csv,io,zipfile,time,resource
from pack30 import layout,root,here
def pack():
    start=time.monotonic()
    with zipfile.ZipFile(here/"GEMwhu_三十层精确共读.zip") as original:
        programs=list(csv.DictReader(io.StringIO(original.read("live.csv").decode())))
        changes=[]
        codes={}
        for r in programs:
            before=r["label"]
            if not before.endswith("-v19f384cache"):continue
            after=before.replace("-v19f384cache","-v21f384cache")
            with (root/"18/live"/(after+"-default-serial.csv")).open() as f:current=next(csv.DictReader(f))
            for field in ("token_ids","prompt","generated","isa","head","inputs","cache","context","cache_checked"):
                if current[field]!=r[field]:raise ValueError((after,field))
            a,ta=layout(r)
            b,tb=layout(current)
            with a.with_suffix(".bin").open("rb") as old,b.with_suffix(".bin").open("rb") as new:
                if old.read(ta["matrix4"])!=original.read("runtime/"+before+".code"):raise ValueError(before)
                codes[after]=new.read(tb["matrix4"])
                matched=0
                while True:
                    chunk=old.read(1024*1024)
                    if new.read(1024*1024)!=chunk:raise ValueError((after,matched))
                    if not chunk:break
                    matched+=len(chunk)
                if matched+len(codes[after])!=int(current["bytes"]):raise ValueError(after)
            changes.append(dict(label=after,context=r["context"],cache=r["cache"],shared_bytes=matched,old_code=ta["matrix4"],
                new_code=tb["matrix4"],old_ram=r["ram"],new_ram=current["ram"],before=r["instructions"],after=current["instructions"],
                saved=int(r["instructions"])-int(current["instructions"]),tokens=current["token_ids"]))
            r.update(current)
    if len(changes)!=6:raise ValueError(len(changes))
    with (here/"row21-data.csv").open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=list(changes[0]))
        writer.writeheader()
        writer.writerows(changes)
    live=io.StringIO(newline="")
    writer=csv.DictWriter(live,fieldnames=list(programs[0]))
    writer.writeheader()
    writer.writerows(programs)
    with zipfile.ZipFile(here/"GEMwhu_十六行选词增量.zip","w",compression=zipfile.ZIP_DEFLATED) as z:
        z.write(here/"use21.py","use21.py")
        z.write(here/"十六行增量.md","row21/README.md")
        z.writestr("row21/live.csv",live.getvalue())
        for key,code in codes.items():z.writestr("row21/"+key+".code",code)
    print("added",len(changes),sum(len(b) for b in codes.values()),"shared",sum(r["shared_bytes"] for r in changes))
    print(round(time.monotonic()-start,3),resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
if __name__=="__main__":pack()

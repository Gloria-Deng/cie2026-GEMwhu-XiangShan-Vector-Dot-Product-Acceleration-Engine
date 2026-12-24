"""Recover decoder stage costs from function entry and return PCs in the unmodified executables."""
from compare65 import read,save
import sys

def events(stem):
    rows=read(stem+"-events")
    if sum(r["phase"]=="net" for r in rows[:20])!=16 or int(rows[20]["a0"])!=64:raise ValueError(stem)
    for i,r in enumerate(rows):
        if int(r["end"])-int(r["first"])!=int(r["retired"]):raise ValueError(r)
        if i and int(rows[i-1]["end"])>int(r["first"]):raise ValueError(i)
    rows.append({"first":read(stem)[0]["rv64"]})
    return rows[20:]
def decompose(v):
    seq=events("story65-serial-"+v)
    spec=events("story65-guess-"+v)
    prefill=int(spec[0]["first"])-int(seq[0]["first"])
    out=[]
    i=j=0
    for group in read("original65profile"):
        pos,width,kept,attempts=(int(group[k]) for k in ("pos","width","kept","attempts"))
        old=seq[i:i+2*kept]
        new=spec[j:j+width+attempts+2]
        if [r["phase"] for r in old]!=["net","head"]*kept:raise ValueError(pos)
        if [int(r["a0"]) for r in old[::2]]!=list(range(pos,pos+kept)):raise ValueError(pos)
        prefix=[r for r in new[:-2] if r["phase"]=="net"]
        if [int(r["a0"]) for r in prefix]!=list(range(pos,pos+width)):raise ValueError(pos)
        tail=new[-2]
        if (int(tail["a0"]),int(tail["a1"]),int(tail["a2"]),int(tail["a3"]))!=(pos,width,5,6):raise ValueError(tail)
        if new[-1]["phase"]!=("heads" if width>1 else "head"):raise ValueError(new[-1])
        def count(rows):return sum(int(r["retired"]) for r in rows)
        guess=count(r for r in new if r["phase"]=="draft")
        discard=count(prefix[kept:])
        network=count(prefix[:kept])+int(tail["retired"])-count(old[::2])
        heads=int(new[-1]["retired"])-count(old[1::2])
        i+=len(old)
        j+=len(new)
        serial=int(seq[i]["first"])-int(old[0]["first"])
        trial=int(spec[j]["first"])-int(new[0]["first"])
        diff=trial-serial
        out.append(dict(version=v,pos=pos,width=width,kept=kept,attempts=attempts,draft=guess,
                        discard=discard,network=network,head=heads,other=diff-guess-discard-network-heads,
                        serial=serial,trial=trial,delta=diff))
    if i!=len(seq)-1 or j!=len(spec)-1:raise ValueError((i,j))
    save("story65-"+v+"-batches",out)
    totals={k:sum(r[k] for r in out) for k in out[0] if k not in ("version","pos")}
    totals.update(prefill=prefill,whole=prefill+totals["delta"])
    if int(spec[-1]["first"])-int(seq[-1]["first"])!=totals["whole"]:raise ValueError(totals)
    return dict(version=v,**totals)
if __name__=="__main__":
    results=[decompose(v) for v in (sys.argv[1:] or ["archive","new"])]
    for r in results:print(r)
    if len(results)==2:save("story65-phases",results)

"""Check matching outputs for the measured implementations before reporting savings."""
import csv,os,struct,sys
from pathlib import Path
folder=Path(__file__).resolve().parent
base=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[3]/"本机依赖")))
out=base/"gemwhu-final20/smol"
def read(p):
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(name,data):
    with (folder/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(data[0]))
        w.writeheader();w.writerows(data)
def pair(a,b):
    def get(k):
        r=read(folder/(k+"-run.csv"))[0]
        raw=(out/r["weights"]/k/(k+".out")).read_bytes()
        return r,raw
    x,u=get(a)
    y,v=get(b)
    n=int(x["steps"])
    if y["steps"]!=x["steps"] or x["weights"]!=y["weights"]:raise ValueError(a,b)
    if len(u)!=len(v) or len(u)!=n*46720:raise ValueError((len(u),len(v),n))
    for offset in range(0,640*n,640):
        if u[offset:offset+12]!=v[offset:offset+12] or u[offset+28:offset+640]!=v[offset+28:offset+640]:
            raise ValueError((a,b,offset))
    if u[640*n:]!=v[640*n:]:raise ValueError("different cache")
    raw,now=int(x["instructions"]),int(y["instructions"])
    return dict(reference=a,candidate=b,steps=n,words_compared=1 if a.startswith("prefix-") else n,
                last=struct.unpack_from("<I",v,640*(n-1)+4)[0],equal_kv=11520*n,equal_activation_bytes=n*612,
                reference_ins=raw,candidate_ins=now,delta_pct=round(100*(1-now/raw),4),ram_delta=int(y["ram"])-int(x["ram"]))

def text():
    from tokenizers import Tokenizer
    tokenizer=Tokenizer.from_file(str(base/"gemwhu-final21/tokenizer.json"))
    data=[]
    for label,n in [("q4-story-indexed",6),("fitted-story-indexed",6),("vector-story-indexed",6),("combined-story-indexed",6),("weave4-story-indexed",6),("sixteen-story-indexed",6)]:
        if not (folder/(label+".csv")).exists():continue
        table=read(folder/(label+".csv"))
        prompt=[int(x["input"]) for x in table[:n]]
        sequence=[int(x["token"]) for x in table[n-1:]]
        if sequence[:-1]!=[int(x["input"]) for x in table[n:]]:raise ValueError(label)
        data.append(dict(label=label,context=len(prompt),generated=len(sequence),prompt=tokenizer.decode(prompt),
                         full=tokenizer.decode(prompt+sequence)))
    save("continuations.csv",data)
if __name__=="__main__":
    pairs=[("q4-story-dense","q4-story-indexed"),("fitted-original-indexed","fitted-direct-indexed")]
    for k in ("sw","hw"):
        for b in (2,4):pairs.append((f"prefix-{k}1-indexed",f"prefix-{k}{b}-indexed"))
    pairs+=[("prefix-sw1-indexed","prefix-hw4-indexed"),("prefix-sw4-indexed","prefix-hw4-indexed")]
    if (folder/"vector-story-indexed-run.csv").exists():pairs.append(("fitted-story-indexed","vector-story-indexed"))
    for tag in ("q8","attn"):
        name=f"vector-{tag}-indexed"
        if (folder/(name+"-run.csv")).exists():
            pairs.extend([("fitted-story-indexed",name),(name,"vector-story-indexed")])
    for reference,candidate in [("offset-first","fp16pair-first"),("prefix-offset1","prefix-fp16pair1"),
                                 ("prefix-offset4","prefix-fp16pair4"),("prefix-fp16pair1","prefix-fp16pair4"),
                                 ("prefix-hw4","prefix-fp16pair4"),("offset-story","fp16pair-story"),
                                 ("vector-story","fp16pair-story"),("prefix-fp16pair4","prefix-math4"),
                                 ("prefix-math4","prefix-joint4"),("prefix-offset1","prefix-joint4"),
                                 ("fp16pair-story","math-story"),("math-story","combined-story"),
                                 ("offset-story","combined-story"),("vector-story","combined-story"),
                                 ("combined-story","rotated-story"),("math-story","rotated-story"),
                                 ("offset-story","rotated-story"),("rotated-story","direct-math-story"),
                                 ("rotated-story","eight-story"),("offset-story","eight-story"),
                                 ("direct-math-story","eight-story"),("eight-story","weave4-story"),
                                 ("weave4-story","sixteen-story"),("offset-story","sixteen-story"),
                                 ("sixteen-story","tile32-story"),("tile32-story","direct32-story"),
                                 ("sixteen-story","split32-story")]:
        if all((folder/(x+"-indexed-run.csv")).exists() for x in [reference,candidate]):
            pairs.append((reference+"-indexed",candidate+"-indexed"))
    data=[pair(a,b) for a,b in pairs]
    save("decoder-comparison.csv",data)
    text()
    print(len(data),"paired comparisons")

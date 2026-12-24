"""Build a self-contained instruction and pipeline viewer from the compiled inputs and RTL wave."""
import csv,json,struct
from pathlib import Path
here=Path(__file__).resolve().parent
def read(file):
    with (here/file).open(encoding="utf-8") as f:return list(csv.DictReader(f))
def signed(value):
    return list(struct.unpack(">4i",bytes.fromhex(value)))[::-1]
def build():
    operations=read("dot48-inputs.csv")
    wave=read("dot48-wave.csv")
    states=[{},{}]
    payload=[]
    for r,issue,write in zip(operations,wave[:-1],wave[1:],strict=True):
        rd=int(r["rd"])
        x=list(struct.unpack("<16b",bytes.fromhex(r["activation"])[::-1]))
        packed=bytes.fromhex(r["weight"])[::-1]
        values=[[((b>>s)&15)-8 for b in packed[i:i+4] for s in (0,4)] for i in range(0,16,4)]
        if int(issue["op"],16)!=int(r["op"],16) or write["rd"]!=r["rd"] or write["normal"]!=r["expected"]:raise ValueError(r)
        paths=[]
        for j,name in enumerate(("normal","other")):
            op=int(issue["altered" if j else "op"],16)
            old=states[j].get(rd,[0]*4)
            start=8*(op&1)
            vec=[x[start+k] for k in (0,4,1,5,2,6,3,7)]
            prod=[[a*b for a,b in zip(row,vec)] for row in values]
            pair=[[sum(v[:4]),sum(v[4:])] for v in prod]
            result=signed(write[name])
            if [sum(v)+a for v,a in zip(pair,old)]!=result:raise ValueError((r,name))
            prefix="other_" if j else ""
            if pair[0]!=[int(issue[prefix+key]) for key in ("left","right")]:raise ValueError((r,pair))
            states[j][rd]=result
            paths.append(dict(start=start,x=vec,products=prod,pairs=pair,prior=old,y=result,op=f"{op:x}"))
        payload.append(dict(info=r,packed=list(packed),weights=values,a=x,paths=paths))
    svg=(here/"重发波形.svg").read_text(encoding="utf8")
    body=(here/"wave48.html.in").read_text(encoding="utf8")
    dest=here.parent/"决赛演示/四行八项.html"
    dest.write_text(body.replace("__INPUT__",json.dumps(payload,separators=(",",":"))).replace("__WAVE__",svg),encoding="utf8")
    print(dest.name,dest.stat().st_size, len(wave))
if __name__=="__main__":build()

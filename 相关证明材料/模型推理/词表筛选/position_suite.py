"""Build only the two missing story positions. Keep single-position images separate from the existing programs."""
from nemu import build,measure,rows,out,src,names
from pathlib import Path
import os,csv,shutil
folder=out/"whu13-story"
folder.mkdir(exist_ok=True)
results=[]
def add(name,case,position,token,bits,refined,instructions,pc):
    path=folder/(name+".bin")
    results.append(dict(name=name,case=case,position=position,token=token,bits=bits,rows=refined,
                        instructions=instructions,ok_pc=pc,bytes=path.stat().st_size))
    print(name,position,token,refined,instructions,flush=True)
def main():
    os.chdir(folder)
    for part in ("scales.bin","wide.weights","fullwide.weights","inputs.bin","original.bin","vocab.bin"):
        if not Path(part).exists():os.symlink(out/part,part)
    for pos in (110,124):
        i=next(i for i,r in enumerate(rows) if r["case"]=="story65" and int(r["context"])==pos)
        for method in (12,10,11):
            exp=(int(rows[i]["full_id"]),int(rows[i]["full_bits"]),int(rows[i]["rows"])//4 if method==10 else 8000)
            symbols=build(method,exp)
            result=measure(method,symbols,i)
            label=names[method]+f"-{pos}"
            Path(names[method]+".bin").replace(folder/(label+".bin"))
            add(label,"story65",pos,result[3],result[4],4*result[5],result[6],symbols["done17"])
    import head17 as head
    for kind in ("dense","dict17","radius17"):
        name=kind+"-110"
        info=head.evaluate(kind,110)
        shutil.copyfile(head.root/(name+".bin"),folder/(name+".bin"))
        add(name,"story65",110,info["token"],info["bits"],info["rows"],info["instructions"],info["ok_pc"])
    import ellipsoid_rv as ell
    ix=[i for i,r in enumerate(ell.records) if r["case"]=="story65" and r["context"]=="110"]
    info=ell.run("metric-110",ix)
    shutil.copyfile(ell.work/"metric-110.bin",folder/"metric-110.bin")
    token,bits,count=ell.refs[ix[0]]
    add("metric-110","story65",110,token,bits,count,info["instructions"],info["ok_pc"])
    for row in results:
        r=next(r for r in rows if r["case"]=="story65" and int(r["context"])==row["position"])
        if int(row["token"])!=int(r["full_id"]) or int(row["bits"])!=int(r["full_bits"]):raise ValueError(row)
    with (src/"story-images.csv").open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=list(results[0]));writer.writeheader();writer.writerows(results)
if __name__=="__main__":main()

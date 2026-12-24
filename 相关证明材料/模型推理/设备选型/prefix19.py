"""Measure first outputs and compare valid final history for each of the extra direction-screening programs."""
from inventory import work,here,scan,read
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import first,sys,re,csv,tempfile,os
sys.path.insert(0,str(here.parent/"17"))
from dict_check import recover,dump
cases=("bos5","opening14","dialogue78","ending106","near_limit121")

def jobs(task):
    if task=="cases":
        for name in cases:
            yield name,"prefix160-"+name,"ellipsoid-"+name
    if task=="long":
        for row in read(here.parent/"18/copy-stories.csv"):
            n=row["document"]
            yield "doc"+n,"stories64-prefix160-"+n,"stories64-ellipsoid-"+n

def active(f,program,size):
    a=dump((f,program))
    ctx=int(program["context"])
    keys=b"".join(a[:6*ctx])
    valid_k=b"".join(keys[i:i+4*size] for i in range(0,len(keys),4*ctx))
    valid_v=b"".join(b for i,b in enumerate(a[6*ctx:]) if i%ctx<size)
    return valid_k+valid_v

def detail(job,kv):
    case,name,before=job
    folder=work/name
    ref=work/before
    done=work/(name+"-verified")
    orig=work/(before+"-verified")
    info=read(folder/"programs.csv")[0]
    previous=read(ref/"programs.csv")[0]
    r=read(done/"execution.csv")[0]
    p=read(orig/"execution.csv")[0]
    tokens=(done/"generated.txt").read_text().splitlines()[1][7:].replace(","," ")
    expected=(orig/"generated.txt").read_text().splitlines()[1][7:].replace(","," ")
    if tokens!=expected or (folder/"prompt.txt").read_bytes()!=(ref/"prompt.txt").read_bytes():raise ValueError(case)
    size=int(r["prompt_tokens"])+int(r["new_tokens"])-1
    if kv:
        x,y=active(name,info,size),active(before,previous,size)
        if x!=y or len(x)!=12*size*1152:raise ValueError((case,len(x),len(y)))
        return dict(case=case,positions=size,outputs=r["new_tokens"],matched_bytes=len(x),words=tokens)
    if recover(name)!=15072:raise ValueError("embedding map")
    feature=scan(folder/"f32_dot.elf")
    model=next(x for x in read(here/"programs.csv") if x["kind"]=="ellipsoid")
    stack=re.search(r"low=.* bytes=(\d+)",(done/"f32_dot.txt").read_text())[1]
    row=dict(case=case,kind="prefix160",folder=name,image=info["image"],prompt=r["prompt_tokens"],
             request=info["generate"],context=info["context"],outputs=r["new_tokens"],first_id=tokens.split()[0],
             extensions=feature,gguf=model["gguf"],quality=model["quality"],weights=(folder/"weights.bin").stat().st_size,
             image_bytes=(folder/info["image"]).stat().st_size,ram=info["ram_bytes"],stack=stack,total=r["nemu_instructions"])
    t=first.measure(row)
    old=next(a for a in read(here/("first.csv" if case in cases else "long-first.csv")) if a["kind"]=="ellipsoid" and a["case"]==case)
    if old["token"]!=row["first_id"]:raise ValueError("initial token")
    ratio=lambda a,b:round((1.-int(b)/int(a))*100,6)
    return dict(row,first=t["first"],after=t["after"],old_ram=previous["ram_bytes"],old_first=old["first"],
                old_total=p["nemu_instructions"],first_saved=ratio(old["first"],t["first"]),
                saved=ratio(p["nemu_instructions"],r["nemu_instructions"]),decode_saved=ratio(old["after"],t["after"]))

def main(task,kv):
    name=here/("prefix160-"+task+("-kv" if kv else "")+".csv")
    with tempfile.TemporaryDirectory() as d,ThreadPoolExecutor(2) as pool:
        if not kv:first.runner=first.build(d)
        complete={x["case"]:x for x in read(name)} if name.is_file() else {}
        todo=[j for j in jobs(task) if j[0] not in complete]
        for row in pool.map(lambda item:detail(item,kv),todo):
            with name.open("a",newline="") as f:
                out=csv.DictWriter(f,list(row))
                if not f.tell():out.writeheader()
                out.writerow(row)
            print(row["case"],row.get("matched_bytes",row.get("saved")),flush=True)
if __name__=="__main__":
    if sys.argv[1]=="eos":
        row=detail(next(j for j in jobs("cases") if j[0]=="ending106"),True)
        target=here/"prefix160-natural-end.csv"
        with target.open("w",newline="") as fp:
            out=csv.DictWriter(fp,list(row))
            out.writeheader()
            out.writerow(row)
        print(row,flush=True)
    else:main(sys.argv[1],"--history" in sys.argv)

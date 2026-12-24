"""Collect the actual input to the output projection on both RV64 paths."""
import argparse
import csv
from pathlib import Path
import struct
import sys
import tempfile
import time

here=Path(__file__).resolve().parent


def questions(kit):
    with (kit/"live160-cases.csv").open(encoding="utf8") as f:
        prompts={r["case"]:r for r in csv.DictReader(f)}
    for k,ids,n in [("bos","1",3),("john","1 2259 471 385",3),
                    ("opening",prompts["opening"]["input"],16),("long",prompts["long"]["input"],4)]:
        yield k,list(map(int,ids.split())),n


def collect(kit,dest,cases,decode):
    sys.path.insert(0,str(kit))
    import live160 as model
    import live224_core as core
    symbols={}
    for line in (here/"live224-head-symbols.txt").read_text().splitlines():
        name,addr,_,s=line.split()
        symbols.setdefault(name,{})[s]=int(addr,16)
    out=[]
    continuations=[]
    for case,prompt,n in questions(kit):
        if cases and case not in cases:continue
        text=model.tok.decode(prompt[1:])
        if model.tok.encode(text)!=prompt[1:]:raise ValueError(case,text)
        (dest/(case+".prompt")).write_text(text,encoding="utf8")
        (dest/(case+".tokens")).write_text(" ".join(map(str,prompt))+"\n")
        for name,addr in symbols.items():
            start=time.monotonic()
            folder=kit/"runtime"/name
            cfg=model.read(folder)
            data=model.load_image(folder,cfg)
            offsets={s:int(a,16)-0x80000000 for a,_,s in
                     (line.split() for line in (folder/"offsets.txt").read_text().splitlines())}
            struct.pack_into("<II",data,offsets["live_request26"],len(prompt),1)
            struct.pack_into(f"<{len(prompt)}I",data,offsets["prompt_tokens"],*prompt)
            base=int(cfg["dump_address"],16)
            size=addr["normalized"]+288*4-base
            with tempfile.TemporaryDirectory() as temp:
                binary=Path(temp)/"first.bin"
                binary.write_bytes(data)
                del data
                count,buf=core.reference(binary,cfg["ok_pc"],cfg["bad_pc"],cfg["dump_address"],size,cfg["stack_top"])
            token=struct.unpack_from("<I",buf,20)[0]
            a=addr["activation"]-base
            q8,fp=buf[a:a+306],buf[-288*4:]
            if name=="full-q8":
                saved=(token,q8,fp)
                (dest/(case+"-rv.q8")).write_bytes(q8)
                (dest/(case+"-rv.f32")).write_bytes(fp)
            elif (token,q8,fp)!=saved:raise ValueError(case,"两种 RV64 选词前的输入或最后词号不同")
            out.append(dict(case=case,method=name,prompt=len(prompt),token=token,outputs=n,
                            instructions=count,seconds=round(time.monotonic()-start,3)))
            print(case,name,len(prompt),"个输入，首选",token,model.tok.id_to_piece(token),count,"条",flush=True)
        if decode:
            for name in symbols:
                model.paths[name]=kit/"runtime"/name
                model.programs[name]=model.read(model.paths[name])
                run=model.infer(name,prompt,n,history=True)
                reference=(run["tokens"],run.pop("history"))
                if name=="full-q8":full=reference
                elif full!=reference:raise ValueError(case,"续写或有效 KV 不同")
                if int(run["tokens"].split()[0])!=token:raise ValueError(case,"续写首选词不同")
                continuations.append(dict(case=case,**run))
            print(case,"逐词一致",run["tokens"],"有效 KV",run["kv_bytes"],"B",flush=True)
    if continuations:
        with (dest/"rv-stories.csv").open("w",newline="",encoding="utf8") as fp:
            w=csv.DictWriter(fp,continuations[0])
            w.writeheader()
            w.writerows(continuations)
    with (dest/"rv-head.csv").open("w",newline="",encoding="utf8") as fp:
        w=csv.DictWriter(fp,out[0])
        w.writeheader()
        w.writerows(out)
    print("两种 RV64 写法在各请求上的 288 个归一化值、306 B 量化输入和首选词号均相同")


if __name__=="__main__":
    ap=argparse.ArgumentParser(description="比较完整遍历和按输入选词在末层实际收到的输入")
    ap.add_argument("--kit",type=Path,default=here)
    ap.add_argument("--out",type=Path,default=Path("head-output"))
    ap.add_argument("--decode",action="store_true",help="另执行两种 RV64 程序并核对续写和有效 KV")
    ap.add_argument("cases",nargs="*",help="省略时计算 bos、john、opening、long")
    args=ap.parse_args()
    args.out.mkdir(exist_ok=True,parents=True)
    collect(args.kit.resolve(),args.out.resolve(),args.cases,args.decode)

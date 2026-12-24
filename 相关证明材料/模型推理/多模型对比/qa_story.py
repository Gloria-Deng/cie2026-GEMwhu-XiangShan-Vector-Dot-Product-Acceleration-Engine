"""Pass the actual title from the RV64 retriever to the Stories15M RV64 program. Export the final Q8 input."""
from pathlib import Path
import csv,re,os,sys,struct,subprocess,time,tempfile
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"26"))
sys.argv.append("--ellipsoid17")
import live
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final27/cqa")
def read(p):
    with p.open() as f:return list(csv.DictReader(f))
m=live.meta
path=here/"qa-prompts.csv"
records=read(path) if path.exists() else []
images=read(here/"qa-bge-heap-rv.csv")
data=(base/"queries.txtbin").read_bytes().split(b"\0")
cases=read(here/"qa-bge-queries.csv")
elf=live.build/"f32_dot.elf"
names=subprocess.check_output(["riscv64-unknown-elf-nm",elf],text=True)
activation=int(re.search(r"([0-9a-f]+) b activation$",names,re.M)[1],16)-int(m["dump_address"],16)
def evaluate(prompt):
    raw=bytearray((live.build/m["image"]).read_bytes())
    struct.pack_into("<II",raw,live.offset["live_request26"],len(prompt),1)
    struct.pack_into(f"<{len(prompt)}I",raw,live.offset["prompt_tokens"],*prompt)
    with tempfile.TemporaryDirectory() as d:
        binary=Path(d)/"story.bin"
        output=Path(d)/"answer"
        binary.write_bytes(raw)
        stream=subprocess.check_output([live.runner,live.nemu,binary,m["ok_pc"],m["bad_pc"],"0","3000000000",
            m["dump_address"],str(activation+306),output],env=dict(os.environ,VDOT_IMAGE_STACK_TOP=m["stack_top"]),text=True)
        answer=output.read_bytes()
    return struct.unpack_from("<I",answer,20)[0],int(re.search("instructions=([0-9]+)",stream)[1]),answer[activation:]
for id_ in ("257","492","1180"):
    case=next(r for r in cases if r["query"]==id_)
    program=next(r for r in images if r["query"]==id_ and r["layout"]=="1" and r["dot"]=="16")
    reply=(base/"programs"/(program["name"]+".out")).read_bytes()
    first=struct.unpack_from("<I",reply,16)[0]
    if first!=int(case["mix64"]):raise ValueError(id_)
    title=reply[176:].split(b"\n")[0].decode("ascii")
    text=data[int(case["pos"])].decode("ascii")
    allowed=sorted(set(live.tok.encode(title)))
    for mode in ("question","with-title","open","open-title"):
        if any(r["query"]==id_ and r["mode"]==mode for r in records):continue
        prompt=("A similar question\n"+title+"\n" if mode=="with-title" else "")+"Question\n"+text+"\nAnswer"
        if mode.startswith("open"):
            prompt=(title+"\n" if mode=="open-title" else "")+text
        ids=[live.tok.bos_id()]+live.tok.encode(prompt)
        if len(ids)>64:raise ValueError(id_,len(ids))
        begin=time.monotonic()
        winner,cost,encoded=evaluate(ids)
        (base/f"input-{id_}-{mode}.bin").write_bytes(encoded)
        row=dict(query=id_,retrieved=first,relevant=case["hit64"],mode=mode,length=len(ids),
                 title_ids=" ".join(map(str,allowed)),winner=winner,instructions=cost,seconds=round(time.monotonic()-begin,3))
        with path.open("a",newline="") as f:
            w=csv.DictWriter(f,fieldnames=list(row))
            if not f.tell():w.writeheader()
            w.writerow(row)
        records.append(row)
        print(row,flush=True)

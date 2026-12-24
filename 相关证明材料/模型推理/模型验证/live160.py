"""Compare the original ellipsoid and the short directional table on a real six-layer RV64 model."""
from pathlib import Path
from tempfile import TemporaryDirectory
import argparse,csv,os,re,struct,subprocess,sys,time

here=Path(__file__).resolve().parent
assets=Path(os.environ.get("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"模型推理/输入"))))
kit=here/"runtime"
if kit.is_dir():
    reference=Path(os.environ.get("GEMWHU_REFERENCE",kit)).resolve()
    runner=reference/"run_image"
    nemu=reference/"nemu.so"
    data=kit
    paths={key:kit/key for key in ("ellipsoid","four-packet")}
else:
    work=assets/"推理镜像"
    archive=assets/"词表模型"
    data=archive/"heldout-outer4"
    runner=archive/"delivery-09/runtime/run_image"
    nemu=work/"nemu.so"
    paths={key:work/("live160-"+key) for key in ("ellipsoid","four-packet")}
sys.path.insert(0,str(data/"python"))
import sentencepiece as sp

tok=sp.SentencePieceProcessor(model_file=str(data/"tokenizer.model"))
names={"ellipsoid":"原椭球","four-packet":"二次筛选"}
def read(folder):
    with (folder/"programs.csv").open() as f:return next(csv.DictReader(f))
programs={k:read(folder) for k,folder in paths.items()}

def select(limit=None,method="auto",compare=False):
    eligible=[k for k in paths if limit is None or int(programs[k]["ram_bytes"])<=limit]
    if not eligible:
        raise ValueError("两版都放不下。至少需要 "+str(min(int(r["ram_bytes"]) for r in programs.values()))+" B 连续内存")
    if compare:
        if len(eligible)<2:raise ValueError("对照需要两版均能放入给定容量，可先用 --method auto 运行较小程序")
        return eligible
    if method=="auto":return [eligible[-1]]
    if method not in eligible:raise ValueError(names[method]+"需要 "+programs[method]["ram_bytes"]+" B 连续内存")
    return [method]

def load_image(folder,program):
    if "GEMWHU_IMAGES" in os.environ:
        return bytearray((Path(os.environ["GEMWHU_IMAGES"])/(folder.name+".bin")).read_bytes())
    pieces=folder/"parts.txt"
    if not pieces.exists():return bytearray((folder/program["image"]).read_bytes())
    image=bytearray()
    for name in pieces.read_text().splitlines():
        image.extend((folder.parent/"parts"/name).read_bytes())
    return image

def valid_history(buf, offsets, base, context, used):
    keys=offsets["keys"]-base
    values=offsets["values"]-base
    k=b"".join(buf[i:i+4*used] for i in range(keys,keys+6*288*context*4,context*4))
    v=b"".join(buf[i:i+288*4*used] for i in range(values,values+6*288*context*4,context*288*4))
    return k+v

def infer(key,prompt,count,history=False):
    if not 1<=len(prompt)<=64 or not 1<=count<=16:
        raise ValueError("输入含起始词最多 64 个词元，可生成 1 至 16 个词元")
    folder=paths[key]
    start=time.monotonic()
    r=programs[key]
    image=load_image(folder,r)
    offsets={name:int(addr,16)-0x80000000 for addr,_,name in
             (line.split() for line in (folder/"offsets.txt").read_text().splitlines())}
    if "live_request26" in offsets:
        struct.pack_into("<II",image,offsets["live_request26"],len(prompt),count)
        struct.pack_into(f"<{len(prompt)}I",image,offsets["prompt_tokens"],*prompt)
    else:
        stored=struct.unpack_from(f"<{len(prompt)}I",image,offsets["prompt_tokens"])
        if tuple(prompt)!=stored or count!=int(r["generate"]) or len(prompt)+count-1!=int(r["context"]):
            raise ValueError(key,"固定程序的输入或生成长度不同")
    size=20+4*count
    if history:
        context=int(r["context"])
        base=int(r["dump_address"],16)-0x80000000
        size=max(offsets["keys"],offsets["values"])+6*288*context*4-base
    with TemporaryDirectory() as temp:
        binary=Path(temp)/"sequence.bin"
        binary.write_bytes(image)
        out=Path(temp)/"output"
        report=subprocess.check_output([runner,nemu,binary,r["ok_pc"],r["bad_pc"],"0","3000000000",
              r["dump_address"],str(size),out],env=dict(os.environ,VDOT_IMAGE_STACK_TOP=r["stack_top"]),text=True)
        buf=out.read_bytes()
    n,batches=struct.unpack_from("<II",buf)
    result=list(struct.unpack_from(f"<{n}I",buf,20))
    row=dict(method=key,prompt=len(prompt),generated=n,batches=batches,ram=int(r["ram_bytes"]),
        instructions=int(re.search(r"instructions=(\d+)",report)[1]),seconds=round(time.monotonic()-start,3),
        tokens=" ".join(map(str,result)))
    if history:
        drafted,accepted=struct.unpack_from("<II",buf,20+4*context)
        kv=valid_history(buf,offsets,base,context,len(prompt)+n-1)
        row.update(drafted=drafted,accepted=accepted,kv_bytes=len(kv),history=kv)
    return row

def run(prompt,count,chosen):
    print("输入词号",*prompt,flush=True)
    results=[]
    for key in chosen:
        r=infer(key,prompt,count)
        print(f'{names[key]}   {r["ram"]:,} B   {r["batches"]} 批输入   NEMU {r["instructions"]:,} 条   本机 {r["seconds"]:.2f} 秒',flush=True)
        results.append(r)
    if len(results)==2:
        a,b=results
        if a["tokens"]!=b["tokens"]:raise ValueError("两版输出不同 "+str(results))
        gain=100*(1-b["instructions"]/a["instructions"])
        print("逐词一致   二次筛选比原椭球"+("减少" if gain>=0 else "增加")+f" {abs(gain):.2f}% 指令")
    ids=list(map(int,results[0]["tokens"].split()))
    print("输出词号",*ids)
    print("故事",tok.decode(prompt+ids),flush=True)
    return results

if __name__=="__main__":
    ap=argparse.ArgumentParser(description="输入英文故事开头，运行六层量化模型。空字符串表示只给起始词。")
    ap.add_argument("prompt",nargs="?")
    ap.add_argument("-n",type=int,default=4,help="输出 1 至 16 个词元")
    ap.add_argument("--ram",type=int,help="目标连续内存，单位为字节")
    group=ap.add_mutually_exclusive_group()
    group.add_argument("--method",choices=["auto",*paths],default="auto",help="默认在内存足够时运行二次筛选")
    group.add_argument("--compare",action="store_true",help="按相同输入依次运行两版")
    args=ap.parse_args()
    try:chosen=select(args.ram,args.method,args.compare)
    except ValueError as ex:ap.error(str(ex))
    def complete(text):
        run([tok.bos_id()]+tok.encode(text),args.n,chosen)
    if args.prompt is not None:
        try:complete(args.prompt)
        except ValueError as ex:ap.error(str(ex))
    else:
        print("六层 Stories15M  ·  32,000 个候选  ·  输入英文开头，直接回车退出")
        while prompt:=input("> ").strip():
            try:complete(prompt)
            except ValueError as ex:print(ex)

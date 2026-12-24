"""Run the actual six-layer RV64 image under NEMU with a user-supplied prompt."""
from pathlib import Path
import argparse,csv,os,re,struct,subprocess,sys,tempfile,time
base=(Path(__file__).resolve().parents[2]/"本机依赖")
local=Path(__file__).resolve().parent/"runtime"
if local.is_dir():
    build=assets=local
    nemu=local/"nemu.so"
    runner=local/"run_image"
else:
    build=base/"gemwhu-final20"/("live26" if "--original" in sys.argv else "live26-radius" if "--radius17" in sys.argv else "live26-ellipsoid")
    assets=base/"gemwhu-selection-202612/heldout-outer4"
    nemu=build.parent/"nemu.so"
    runner=assets.parent/"delivery-09/runtime/run_image"
sys.path.insert(0,str(assets/"python"))
import sentencepiece as sp
tok=sp.SentencePieceProcessor(model_file=str(assets/"tokenizer.model"))
meta=next(csv.DictReader((build/"programs.csv").open()))
offset={name:int(a,16)-0x80000000 for a,_,name in (line.split() for line in (build/"offsets.txt").read_text().splitlines())}
def infer(prompt,count):
    if not 1<=len(prompt)<=64 or not 1<=count<=16:
        raise ValueError("输入含 BOS 最多 64 个词元，输出可选 1 至 16 个词元")
    start=time.monotonic()
    image=bytearray((build/meta["image"]).read_bytes())
    struct.pack_into("<II",image,offset["live_request26"],len(prompt),count)
    struct.pack_into(f"<{len(prompt)}I",image,offset["prompt_tokens"],*prompt)
    with tempfile.TemporaryDirectory() as tmp:
        binary=Path(tmp)/"story.bin"
        answer=Path(tmp)/"answer"
        binary.write_bytes(image)
        report=subprocess.check_output([runner,nemu,binary,meta["ok_pc"],meta["bad_pc"],"0","3000000000",
            meta["dump_address"],str(20+4*count),answer],env=dict(os.environ,VDOT_IMAGE_STACK_TOP=meta["stack_top"]),text=True)
        raw=answer.read_bytes()
    n,batches=struct.unpack_from("<II",raw)
    ids=list(struct.unpack_from(f"<{n}I",raw,20))
    return ids,batches,int(re.search("instructions=([0-9]+)",report)[1]),time.monotonic()-start
def request(text,count):
    prompt=[tok.bos_id()]+tok.encode(text)
    print("输入",text or "BOS","  词号",*prompt,flush=True)
    ids,batches,steps,seconds=infer(prompt,count)
    print("续写",tok.decode(prompt+ids)[len(tok.decode(prompt)):].lstrip())
    print("输出词号",*ids)
    print(f"六层 Q8 · 32,000 候选 · {batches} 批输入 · NEMU 执行 {steps:,} 条指令 · 本机用时 {seconds:.2f} 秒",flush=True)
    return ids
if __name__=="__main__":
    ap=argparse.ArgumentParser(description="输入英文故事开头，运行 RISC-V 六层模型")
    ap.add_argument("prompt",nargs="?")
    ap.add_argument("-n",type=int,default=4)
    if not local.is_dir():
        versions=ap.add_mutually_exclusive_group()
        versions.add_argument("--original",action="store_true",help="使用原来的逐行词表版本")
        versions.add_argument("--radius17",action="store_true",help="使用公共方向上界")
        versions.add_argument("--ellipsoid17",action="store_true",help="使用 32 个方向的椭球上界，默认启用")
    args=ap.parse_args()
    if args.prompt is not None:
        request(args.prompt,args.n)
    else:
        print("输入英文故事开头，回车执行。直接回车结束。")
        while text:=input("> ").strip():
            try:request(text,args.n)
            except ValueError as e:print(e)

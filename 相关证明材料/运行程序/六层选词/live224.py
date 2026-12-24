"""Interactive full-vocabulary comparison for the Stories15M RV64 images."""
import argparse
import live160 as model

labels={"ellipsoid":"32 方向椭球","four-packet":"固定 160 方向",
        "sections-packet":"按组变宽 · Zbb","sections-rvv":"按组变宽 · RVV",
        "route-packet":"按输入和组选择 · Zbb","route-rvv":"按输入和组选择 · RVV"}
for key in labels:
    if key not in model.paths:
        folder=model.kit/key if model.kit.is_dir() else model.work/("live160-"+key)
        model.paths[key]=folder
        model.programs[key]=model.read(folder)


def select(ram, isa, method, compare):
    suffix="packet" if isa=="zbb" else "rvv"
    choices=["ellipsoid"]+(["four-packet"] if isa=="zbb" else [])+["sections-"+suffix,"route-"+suffix]
    size=lambda k:int(model.programs[k]["ram_bytes"])
    feasible=[k for k in choices if ram is None or size(k)<=ram]
    if not feasible:raise ValueError(f"至少需要 {min(map(size,choices)):,} B 连续内存")
    if compare:
        if len(feasible)<2:raise ValueError(f"对照至少需要 {size('sections-'+suffix):,} B 连续内存")
        return feasible
    if method=="auto":return feasible[-1:]
    if method=="fixed" and isa!="zbb":raise ValueError("固定 160 方向程序需要 Zbb")
    key={"fixed":"four-packet","ellipsoid":"ellipsoid","sections":"sections-"+suffix,"route":"route-"+suffix}[method]
    if key not in feasible:raise ValueError(f"{labels[key]}需要 {size(key):,} B 连续内存")
    return [key]


def run(prompt,count,chosen):
    print("输入词号",*prompt,flush=True)
    result=[]
    for key in chosen:
        r=model.infer(key,prompt,count)
        result.append(r)
        if r["tokens"]!=result[0]["tokens"]:raise ValueError("不同布局的输出词号不一致",key)
        gain=100*(1-r["instructions"]/result[0]["instructions"])
        note="" if len(result)==1 else f"    相对首项{'少' if gain>=0 else '多'} {abs(gain):.2f}%"
        print(f'{labels[key]}    {r["ram"]:,} B    {r["instructions"]:,} 条 NEMU 指令{note}',flush=True)
    ids=list(map(int,result[0]["tokens"].split()))
    print("输出词号",*ids)
    print("故事",model.tok.decode(prompt+ids))
    if len(result)>1:
        best=min(result,key=lambda x:x["instructions"])
        print("所有词号一致，本次指令最少的程序为"+labels[best["method"]],flush=True)
    return result


if __name__=="__main__":
    ap=argparse.ArgumentParser(description="Stories15M 六层推理，四行点积扩展，完整 32,000 个词号")
    ap.add_argument("prompt",nargs="?",help="英文开头，省略时进入交互")
    ap.add_argument("-n",type=int,default=4,help="生成 1 至 16 个词元")
    ap.add_argument("--ram",type=int,help="目标连续内存上限，单位为字节")
    ap.add_argument("--isa",choices=["zbb","rvv"],default="zbb",help="选择查找首位的方法，两种均需四行点积")
    group=ap.add_mutually_exclusive_group()
    group.add_argument("--method",choices=["auto","ellipsoid","fixed","sections","route"],default="auto")
    group.add_argument("--compare",action="store_true",help="依次运行所有能装入的程序并逐词核对")
    args=ap.parse_args()
    try: chosen=select(args.ram,args.isa,args.method,args.compare)
    except ValueError as exc:ap.error(str(exc))
    def complete(text):
        run([model.tok.bos_id()]+model.tok.encode(text),args.n,chosen)
    if args.prompt is not None:
        try:complete(args.prompt)
        except ValueError as exc:ap.error(str(exc))
    else:
        print("输入英文故事开头，直接回车退出")
        while prompt:=input("> ").strip():
            try:complete(prompt)
            except ValueError as exc:print(exc)

"""Rank the actual Stories15M builds. Only compare costs within the selected task."""
import argparse,re
from contextlib import contextmanager
from inventory import read,here
profiles={"rvv":set(),"rvv128":{"vlen128"},"dot8":{"dot8","vlen128"},
          "dot16":{"dot16","vlen128"},"outer4":{"dot16","outer4","vlen128"},
          "rvv-zvfhmin":{"zvfhmin","vlen128"},"dot8-zvfhmin":{"dot8","zvfhmin","vlen128"},
          "competition":{"dot8","dot16","outer4","q4","zbb","zvfhmin","vlen128"},
          "experimental":{"dot8","dot16","outer4","q4","zbb","paired","zvfhmin","vlen128"}}
def legal_source():
    base=here.parents[1]/"处理器/applications/mixed_precision/results/shared-story-20261203"
    model=next(r for r in read(here/"candidates.csv") if r["model"]=="q8_0_shared")
    for r in read(base/"comparison/story-steps.csv"):
        if not r["mode"].endswith("-legal"): continue
        p=base/"story-nemu"/r["mode"]/"program"
        meta=read(p/"input-comparison.csv")[0]
        stack=int(re.search("top=(0x[0-9a-f]+)",(p/"allowed-nemu.txt").read_text())[1],16)
        assert stack-0x80000000-int(meta["image_bytes"])==4096
        yield dict(kind=r["mode"],extensions="dot16" if r["mode"].startswith("custom") else "",
             ram=stack-0x80000000,gguf=model["gguf_bytes"],quality=model["worst_delta_ppl"],
             context=meta["context_capacity"],cycles=r["cycles"],first_id=r["top1"],case="legal293")

def legal():
    yield from read(here/"legal293.csv")

def bos():
    for r in read(here/"candidates.csv"):
        yield dict(kind=r["layout"]+" "+r["model"],extensions="",ram=r["ram_span_bytes"],
                   gguf=r["gguf_bytes"],quality=r["worst_delta_ppl"],context=r["memory_context"],
                   cycles=r["measured_bos_cycles"])
def projection_isa(kernel,isa):
    if kernel=="portable":return ""
    return ("dot8+" if isa=="vdot8" else "")+("vlen128" if "bias" in kernel else "zvfhmin")


def first_word(case="word1"):
    model=next(r for r in read(here/"candidates.csv") if r["model"]=="q8_0_shared")
    source=here.parent/"指令计时"
    cfg=dict(case="word1",request="1",context="1",first_id="9038",
             gguf=model["gguf_bytes"],quality=model["worst_delta_ppl"])
    if case=="once":
        cfg.update(case="once",prompt="2",context="79",first_id="2501")
        for stage in ("tile","block"):
            core=source/f"fixed8-{stage}-core.csv"
            measured={r["method"]:r["cycles"] for r in read(core) if r["case"]=="once"} if core.is_file() else {}
            for r in read(source/f"fixed8-{stage}-first.csv"):
                if r["case"]!="once":continue
                mode,isa=r["method"].split("-")
                yield dict(cfg,kind=f"once_{mode}_{isa}",extensions="dot8" if isa=="vdot8" else "",
                           ram=r["ram"],total=r["nemu"],cycles=measured.get(r["method"],""),
                           folder="fixed8_tile.py",image=f"--case once --kind {mode} --isa {isa}")
        compact=source/"fixed8-compact-once-nemu.csv"
        if compact.is_file():
            core=source/"fixed8-compact-once-core.csv"
            measured={r["method"]:r["cycles"] for r in read(core)} if core.is_file() else {}
            for r in read(compact):
                name=r["method"]
                isa=name.split("-")[-1]
                kernel="rvv" if name=="compact-story-rvv" else name.split("-")[1]
                kind="once_compact_"+("vdot8" if kernel=="overlap" else kernel)
                extensions=projection_isa(kernel,isa)
                yield dict(cfg,kind=kind,extensions=extensions,
                           ram=r["ram"],total=r["nemu"],cycles=measured.get(r["method"],""),
                           folder="fixed8_compact_model.py",image=f"--case once --kernel {kernel}")
        for layout,prefix in (("original","once_original_"),("block32","once_block_"),
                              ("compact","once_input_"),("compact512","once_input512_"),
                              ("rvv512","once_rvv512_"),("bias512","once_bias512_"),
                              ("rvvbias512","once_rvvbias512_")):
            extensions="dot8+zvfhmin" if layout.startswith("compact") else "dot8"
            if layout=="rvv512":extensions="zvfhmin"
            if layout=="bias512":extensions="dot8+vlen128"
            if layout=="rvvbias512":extensions="vlen128"
            option="" if layout=="original" else f"--{layout} "
            pair=source/f"fixed8-{layout}-input-nemu.csv"
            core=source/f"fixed8-{layout}-input-core.csv"
            measured={r["method"]:r["cycles"] for r in read(core)} if core.is_file() else {}
            for r in read(pair):
                variant=r["method"].split("-")[0]
                yield dict(cfg,context="127",kind=prefix+variant,extensions=extensions,
                           ram=r["ram"],total=r["instructions"],cycles=measured.get(r["method"],""),
                           folder="fixed8_proposal.py",image=option+"--once "+variant)
        return
    measured={}
    for tag in ("scan","select","select2","short-first","compact-first"):
        path=source/("fixed8-"+tag+"-core.csv")
        if path.exists():
            measured.update({r["method"]:r["cycles"] for r in read(path)})
    choices=read(source/"fixed8-scan-nemu.csv")
    if "select2-vdot8" in measured:
        choices.extend(read(source/"fixed8-select2-nemu.csv"))
    for r in choices:
        mode,isa=r["method"].split("-")
        command={"select":isa,"select2":"--two-rows"}.get(mode,"--scan "+mode+" "+isa)
        yield dict(cfg,kind=mode+"_"+isa,extensions="dot8" if isa=="vdot8" else "",
                   ram=r["ram"],total=r["nemu"],cycles=measured.get(r["method"],""),
                   folder="fixed8_select.py",image=command)
    for r in read(source/"fixed8-short-first-nemu.csv"):
        name=r["method"]
        if name.startswith("original") or (name not in ("separate-rvv","wide2-vdot8") and name not in measured):
            continue
        mode,isa=name.split("-")
        command=f"--first --isa {isa} --kernel {mode.removesuffix('2')}"
        if mode.endswith("2"):command+=" --two-rows"
        yield dict(cfg,kind=mode+"_"+isa,extensions="dot8" if isa=="vdot8" else "",
                   ram=r["ram"],total=r["nemu"],cycles=measured.get(name,""),
                   folder="fixed8_short.py",image=command)
    for r in read(source/"fixed8-compact-first-nemu.csv"):
        name=r["method"]
        if name not in ("compact-rvv","compact-overlap-vdot8","compact-portable-rvv",
                        "compact-bias-vdot8","compact-rvvbias-rvv") and name not in measured:continue
        isa=name.split("-")[-1]
        kernel="rvv" if name=="compact-rvv" else name.split("-")[1]
        extensions=projection_isa(kernel,isa)
        yield dict(cfg,kind=name.replace("-","_"),extensions=extensions,
                   ram=r["ram"],total=r["nemu"],cycles=measured.get(name,""),
                   folder="fixed8_compact_model.py",image="--kernel "+kernel)
    route=next(r for r in read(here.parent/"词表筛选/prefix160_route_four_packet-model-core.csv")
               if r["program"]=="first")
    yield dict(cfg,kind="route224",extensions="outer4+zbb",ram=route["ram"],
               total=route["nemu"],cycles=route["cycles"],folder="live224_core.py",image="--model first --nemu-out first-nemu.csv")


@contextmanager
def runtime():
    """Copy the six-layer runtime into a private working directory. The cycle simulator is not used by NEMU."""
    import os,subprocess,tempfile
    from pathlib import Path
    import shutil
    archive=here.parents[1]/"运行程序/六层选词"
    wsl=["wsl.exe","-e"] if os.name=="nt" else []
    with tempfile.TemporaryDirectory() as tmp:
        work=Path(tmp)
        shutil.copytree(archive, work, dirs_exist_ok=True, ignore=shutil.ignore_patterns("emu", "upstream"))
        subprocess.run([*wsl,"chmod","+x","runtime/run_image"],cwd=work,check=True)
        yield work,wsl


def selection(choice):
    case=choice["case"]
    suffix={"opening14":"_opening","bos5":"_bos5"}.get(case,"")
    command="python3 -B "+choice["folder"]+" "+choice["image"]
    return dict(choice=choice["kind"]+suffix,command=command,ram=choice["ram"],
                instructions=choice["total"],tokens=choice.get("tokens",choice["first_id"]),
                kv_bytes=choice.get("kv_bytes","27648" if case=="once" else "13824"))


def execute(choice,kit):
    import shlex,subprocess,time
    work,wsl=kit
    expected=selection(choice)
    script=choice["folder"]
    out=work/expected["choice"]
    cmd=[*wsl,*shlex.split(expected["command"])]
    if script!="live224_core.py":cmd+=["--out",out.name]
    start=time.monotonic()
    subprocess.run(cmd,cwd=work,check=True)
    if script=="fixed8_select.py":table=next(out.glob("*-nemu.csv"))
    elif script=="fixed8_proposal.py":table=out/"nemu.csv"
    elif script=="live224_core.py":table=work/"first-nemu.csv"
    else:table=out/"results.csv"
    result,=read(table)
    count=result.get("nemu",result.get("instructions"))
    measured=dict(tokens=result["tokens"],instructions=count,ram=result["ram"],kv_bytes=result["kv_bytes"])
    if any(expected[k]!=v for k,v in measured.items()):
        raise ValueError("词号、指令、有效 KV 或内存与所选程序不符",choice["kind"],measured,expected)
    print(f'执行通过　{expected["choice"]}　词号 {result["tokens"]}　NEMU {int(count):,} 条　'
          f'连续内存 {int(result["ram"]):,} B　有效 KV {int(result["kv_bytes"]):,} B',flush=True)
    return {**expected,**measured,"seconds":round(time.monotonic()-start,3)}


def measured_heads(task):
    yield from read(here/("prefix160-"+task+".csv"))
    path=here/("sections-"+task+".csv")
    if path.exists():
        yield from read(path)
    other=here/("portable-"+task+".csv")
    if other.exists():yield from read(other)
    routed=here/("route-"+task+".csv")
    if routed.exists():yield from read(routed)

def generate(extra=False):
    timing={(r["case"],r["kind"]):r for r in read(here/"first.csv")}
    for r in read(here/"programs.csv"):
        t=timing.get((r["case"],r["kind"]))
        if t:
            assert t["token"]==r["first_id"] and int(t["first"])+int(t["after"])==int(r["total"])
            r["first"]=t["first"]
        yield r
    yield from read(here/"fixed8-cases.csv")
    shared=here/"fixed8-shared-cases.csv"
    if shared.is_file():yield from read(shared)
    compact=here/"fixed8-compact-cases.csv"
    if compact.is_file():yield from read(compact)
    if extra:
        yield from measured_heads("cases")

def lengths(n,estimated=False):
    models={r["kind"]:r for r in generate() if r["case"]=="opening14"}
    expected=next(r["tokens"] for r in read(here/"tail-reference.csv") if int(r["prompt"])==n)
    plan={r["kind"]:r for r in read(here/"transfer-plan.csv") if int(r["prompt"])==n}
    samples={r["kind"]:r for r in read(here/"transfer-actual.csv") if int(r["prompt"])==n}
    for k in ("tile","soft","dict17","radius17","ellipsoid"):
        prefix="" if k=="tile" else k+"-"
        sample=next(r for r in read(here/(prefix+"tail-measured.csv")) if int(r["prompt"])==n)
        if k in samples and any(samples[k][col]!=sample[col] for col in ("tokens","ram","first","total")):
            raise ValueError(n,k)
        samples[k]=sample
        plan[k]={col:sample["tail_"+col] for col in ("first","total")}
    for k,r in samples.items():
        if r["tokens"]!=expected:raise ValueError(k)
        model=models[k]
        cost=plan[k] if estimated else r
        yield dict(case="forecast"+str(n),kind=k,prompt=str(n),request="6",context=str(n+5),
                   first=cost["first"],total=cost["total"],ram=r["ram"],extensions=model["extensions"],
                   gguf=model["gguf"],quality=model["quality"],first_id=expected.split(",")[0],
                   folder=f"forecast-{n}-{k}",image="f32_dot.bin")

def continuations(document,extra=False):
    file=here/"long-first.csv"
    timing={(r["case"],r["kind"]):r for r in read(file)} if file.exists() else {}
    model={r["kind"]:r for r in generate() if r["case"]=="opening14"}
    expected=next(r["generated"] for r in read(here.parent/"推测解码/copy-stories.csv") if r["document"]==document)
    for mode in ("original","allstripe","reuse","history","combined","tile","soft","dict17","radius17","ellipsoid"):
        meta=model["full" if mode=="original" else mode]
        row=next(r for r in read(here.parent/f"权重共读/stories64-{mode}.csv") if r["document"]==document)
        if row["tokens"]!=expected:raise ValueError(mode,document)
        case="doc"+document
        first_id=expected.split()[0]
        t=timing.get((case,mode))
        if t and (t["token"]!=first_id or int(t["first"])+int(t["after"])!=int(row["instructions"])):raise ValueError(case,mode)
        yield dict(case=case,first_id=first_id,request="64",first=t["first"] if t else "",kind=mode,extensions=meta["extensions"],quality=meta["quality"],gguf=meta["gguf"],
                   image=meta["image"],folder=f"stories64-{mode}-{document}",context=row["context"],
                   total=row["instructions"],ram=row["ram"])

    if extra:
        yield from (r for r in measured_heads("long") if r["case"]=="doc"+document)

def clients():
    for suffix in ("","-fused","-combined","-joint","-tile","-soft","-dict17","-radius17","-ellipsoid"):
        timing={x["limit"]:x for x in read(here.parent/f"权重共读/clients{suffix}.csv")}
        for r in read(here/f"clients{suffix}.csv"):
            t=timing[r["limit"]]
            if t["ram"]!=r["ram"]:raise ValueError(r["folder"])
            yield dict(r,kind=r["kind"]+suffix,case="clients",total=t["instructions"],first=t["first_batch"],outputs=t["outputs"])

def rank(rows,isa,ram,file,quality,context,key):
    feasible=[]
    excluded=[]
    for r in rows:
        why=[]
        for k,cap in [("ram",ram),("gguf",file)]:
            if cap is not None and int(r[k])>cap: why.append(k+" 超出 "+str(int(r[k])-cap)+" B")
        if float(r["quality"])>quality: why.append("困惑度增加 "+r["quality"])
        if int(r["context"])<context: why.append("只预留 "+r["context"]+" 个位置")
        missing=set(filter(None,r["extensions"].split("+")))-profiles[isa]
        if missing: why.append("缺少 "+"+".join(sorted(missing)))
        if not r.get(key): why.append("尚无 "+key+" 实测")
        if why: excluded.append((r["kind"],"，".join(why)))
        else: feasible.append(r)
    return sorted(feasible,key=lambda r:(int(r[key]),int(r["ram"]),int(r.get("total",0)))),excluded

if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("task",choices=["length","long","greedy","clients","legal293","scores","sample","bos","word1"])
    p.add_argument("--length",type=int,choices=[3,32,33,34,35,36,63,64,65])
    p.add_argument("--estimate",action="store_true")
    p.add_argument("--prefix160","--measured-heads",action="store_true",help="包括固定方向、按组变宽和按输入选择方向的实测程序")
    p.add_argument("--document",choices=[r["document"] for r in read(here.parent/"推测解码/copy-stories.csv")])
    p.add_argument("--case",choices=sorted({r["case"] for r in generate()}|{"once"}),
                   help="word1 可选 once，greedy 使用实际故事名称")
    p.add_argument("--objective",choices=["first","total","ram","cycles"])
    p.add_argument("--isa",choices=list(profiles),default="competition",help="rvv 不限定向量长度，rvv128 和各赛题配置使用 128 位向量寄存器")
    p.add_argument("--ram",type=int)
    p.add_argument("--file",type=int)
    p.add_argument("--quality",type=float,default=.075)
    p.add_argument("--context",type=int,default=1)
    p.add_argument("--run",action="store_true",help="实际执行六层包中的首词或固定开头续写程序")
    a=p.parse_args()
    if a.run and a.task not in ("word1","greedy"):p.error("--run 用于 word1 或 greedy 的随包程序")
    if a.task in ("scores","sample"):
        print("保留 llama.cpp 原始 GGML 完整输出及采样器。当前没有该目标上的内存和周期实测。")
        raise SystemExit
    if a.task=="word1":
        if a.case not in (None,"once"):p.error("word1 默认从起始词出发，也可指定 --case once")
        rows=list(first_word(a.case or "word1"))
        key="cycles" if a.objective in (None,"first","cycles") else a.objective
        prompt="从起始词和 Once 选出 2501" if a.case=="once" else "从起始词选出 9038"
        print(prompt+"，完整 32,000 词号，保留首选。按"+
              {"cycles":"整核周期","total":"整段 NEMU 指令","ram":"连续内存"}[key]+"排序")
    elif a.task=="bos":
        if a.isa not in ("competition","experimental"): p.error("BOS 混合格式表只验证过比赛配置")
        if a.objective not in (None,"cycles","ram","first"): p.error("BOS 只比较首步周期或内存")
        rows=list(bos())
        key="ram" if a.objective=="ram" else "cycles"
        print("BOS 首词，原始与紧凑布局，按连续内存和质量要求筛选")
    elif a.task=="length":
        if not a.length:p.error("请选择 --length 3、32 至 36 或 63 至 65")
        rows=list(lengths(a.length,a.estimate))
        key=a.objective or "total"
        print("输入",a.length,"生成 6 词，内存取自编译结果，指令数使用","预测值" if a.estimate else "实测值")
    elif a.task=="long":
        if not a.document:p.error("八篇续写按 --document 选择故事编号")
        rows=list(continuations(a.document,a.prefix160))
        key=a.objective or "total"
        print("故事",a.document,"输入 64，生成 64，FP32 KV 共 127 个位置")
    elif a.task=="clients":
        rows=list(clients())
        key=a.objective or "total"
        print("四请求同时开始，输入 14、78、106、121 词，最多输出 16、12、8、8 词，共用 347 个 FP32 KV 位置")
    elif a.task=="greedy":
        if not a.case: p.error("按固定输入选择，需要 --case")
        if a.case=="once":p.error("输入 Once 并生成一个词，请使用 word1 --case once")
        rows=[r for r in generate(a.prefix160) if r["case"]==a.case]
        key=a.objective or "total"
        r=rows[0]
        print(a.case,"输入",r["prompt"],"生成上限",r["request"],"共享 Q8，FP32 KV")
    else:
        if a.case: p.error("legal293 只对应固定的 14 词输入和 293 个合法词")
        rows=list(legal())
        key=a.objective or "cycles"
        if key=="first": key="cycles"
        print("固定输入 14 词，当前步 293 个合法词，选中词号 6182")
    ok,no=rank(rows,a.isa,a.ram,a.file,a.quality,a.context,key)
    if a.run and ok:
        best=ok[0]
        if a.task=="word1":
            print("首选",best["kind"],"已测整核周期",best["cycles"] or "暂无","本次执行 NEMU",flush=True)
        elif best.get("folder","").startswith("fixed8_"):
            print("首选",best["kind"],"本次执行 NEMU，完整核对续写和六层 KV",flush=True)
        else:
            p.error("首选 "+best["kind"]+" 未随六层包提供。去掉 --run 可查看该程序的结果和位置。")
        with runtime() as kit:execute(best,kit)
        raise SystemExit
    for i,r in enumerate(ok):
        metric="首词 {} 条，整段 {} 条 NEMU 指令".format(r.get("first","待测"),r["total"]) if "total" in r else r["cycles"]+" 整步周期"
        if a.task=="word1":
            metric=(r["cycles"]+" 整核周期" if r["cycles"] else "整核待测")+"，NEMU "+r["total"]+" 条，运行 python3 -B"
        if a.task=="long" and not r["first"]:metric=f"整段 {r['total']} 条 NEMU 指令"
        if a.task=="clients":metric=metric.replace("首词","四条首词全部就绪")
        if a.task=="greedy" and r.get("folder","").startswith("fixed8_"):
            metric+="，运行 python3 -B"
        print(["首选","备选","可行"][min(i,2)],r["kind"],r["ram"],"B",metric,r.get("folder",""),r.get("image",""))
    for name,reason in no: print("排除",name,reason)
    if not ok: print("没有满足要求的实测程序")

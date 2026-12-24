"""Select a measured six-layer Stories15M executable. All costs refer to the selected reference input."""
import argparse,csv,sys
from pathlib import Path
here=Path(__file__).resolve().parent
profiles=("outer4","mxpacked","mxpair")
def read():
    with (here/"deploy22-catalog.csv").open(encoding="utf-8") as f:return list(csv.DictReader(f))

def choose(records,case,isa,model,ram,source_limit,metric="instructions"):
    feasible=[r for r in records if r["case"]==case and (model=="either" or r["model"]==model)
              and profiles.index(r["minimum_isa"])<=profiles.index(isa)
              and int(r["ram"])<=ram and int(r["source_gguf"])<=source_limit]
    if not feasible:return None
    return min(feasible,key=lambda r:(int(r[metric]),int(r["instructions"]),int(r["ram"])))

def request(a):
    records=read()
    if a.prompt is not None or a.run:
        sys.path.insert(0,str(here if (here/"deploy22.py").exists() else here.parent/"22"))
        import deploy22 as engine
    case=a.case or "pilot"
    if a.prompt is not None:
        tokens,count=engine.encode(a.prompt),a.n
        if len(tokens)>64 or not 1<=count<=32:
            raise SystemExit("程序最多接收含起始词在内的 64 个输入词元，生成 1 至 32 个词元。")
        case=min(records,key=lambda r:abs(int(r["prompt"])-len(tokens))+abs(int(r["generated"])-count))["case"]
    row=choose(records,case,a.isa,a.model,a.ram,a.gguf,a.metric)
    if row is None:
        raise SystemExit("这六个程序不满足指定的格式、指令和容量要求。")
    print(f'选择 {row["mode"]}，所需指令 {row["minimum_isa"]}，连续内存 {int(row["ram"]):,} B，源文件 {int(row["source_gguf"]):,} B。')
    print(f'参考请求 {case}，输入 {row["prompt"]}，输出 {row["generated"]}，NEMU {int(row["instructions"]):,} 条。')
    print(f'同格式在 llama.cpp 逐词评价 4,096 个位置的困惑度为 {row["llama_ppl"]}。',flush=True)
    if a.run:
        if a.prompt is None:tokens,count=engine.cases()[case]
        result,kv=engine.execute(row["mode"],case,tokens,count)
        if a.prompt is None:
            for key in ("instructions","tokens","scores","kv_bytes","ram","generated"):
                if str(result[key])!=row[key]:raise ValueError((case,key,result[key],row[key]))
        print("实际输出词号",result["tokens"])
        print("最高分位型",result["scores"])
        import sentencepiece
        tok=sentencepiece.SentencePieceProcessor(model_file=str(engine.assets/"heldout-outer4/tokenizer.model"))
        print("故事",tok.decode(tokens+list(map(int,result["tokens"].split()))))
        print(f'实际执行 {result["instructions"]:,} 条，保留历史 {len(kv):,} B，耗时 {result["seconds"]:.3f} 秒。')
        if a.verify:
            other="attn-expanded" if row["model"]=="mixed" else "attn-original"
            if row["mode"]==other:
                if row["model"]=="mixed":other="attn-lookup"
                else:
                    print("原 Q8 只提供一种实现。混合模型会改变原始分数。")
                    return
            ref,original=engine.execute(other,case,tokens,count)
            if result["tokens"]!=ref["tokens"] or result["scores"]!=ref["scores"] or kv!=original:
                raise ValueError(other)
            print(f'另运行 {other}，词号、最高分和全部有效历史相同。该次复核使用独立内存。')
if __name__=="__main__":
    p=argparse.ArgumentParser(description="选择六层真实程序，默认保持原 Q8 模型。")
    call=p.add_mutually_exclusive_group()
    call.add_argument("--case",choices=sorted({r["case"] for r in read()}))
    call.add_argument("--prompt",help="在 Linux 运行环境中输入新的英文故事，搭配 --run 实际执行")
    p.add_argument("-n",type=int,default=4)
    p.add_argument("--ram",type=int,default=22000000,help="可用连续字节数")
    p.add_argument("--gguf",type=int,default=22000000,help="允许的模型源文件字节数")
    p.add_argument("--model",choices=("q8","mixed","either"),default="q8")
    p.add_argument("--isa",choices=profiles,default="outer4")
    p.add_argument("--metric",choices=("instructions","ram"),default="instructions")
    p.add_argument("--run",action="store_true")
    p.add_argument("--verify",action="store_true",help="对混合模型再运行等值版本，单计内存和开销")
    a=p.parse_args()
    a.run=a.run or a.verify
    request(a)

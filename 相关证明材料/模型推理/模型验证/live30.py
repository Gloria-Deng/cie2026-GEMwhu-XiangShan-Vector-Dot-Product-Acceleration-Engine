"""Run a user prompt on the measured SmolLM2 RV64 program and independently compare full-vocabulary results."""
from pathlib import Path
import argparse,os,sys,subprocess,time,re
here=Path(__file__).resolve().parent
portable=(here/"runtime/weights.bin").exists()
if portable and os.name!="nt":sys.path.insert(0,str(here/"python"))
from tokenizers import Tokenizer
if not portable:sys.path.insert(0,str(here.parent/"19"))
import plan30
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
def query(choice,ids,count,cache,serial=False,early=False,adaptive=False):
    relative="决赛研究/21/long_live.py" if cache=="q8" else "决赛研究/20/smol/live.py"
    cmd=["python3","-B","runtime30.py" if portable else relative,choice,"--steps",str(count),"--tokens",*map(str,ids)]
    if portable:cmd+=["--cache",cache]
    if serial:cmd.append("--serial")
    if early:cmd.append("--early-four")
    if adaptive:cmd.append("--adaptive")
    prefix=["wsl.exe","-e"] if os.name=="nt" else []
    t0=time.monotonic()
    result=subprocess.check_output(prefix+cmd,cwd=here if portable else here.parents[1],stderr=subprocess.PIPE).decode("utf8")
    def row(label):return list(map(int,re.search("^"+label+" (.*)$",result,re.M)[1].split()))
    if "PROPOSALS " in result:
        n,accepted,pairs,quads=row("PROPOSALS")
        print(f"试猜 {n} 个，采用 {accepted} 个，余下 {n-accepted} 个。双位置 {pairs} 次，四位置 {quads} 次")
    return row("OUTPUT"),row("SCORES"),row("INSTRUCTIONS") if choice!="host" else [],time.monotonic()-t0

def main():
    parser=argparse.ArgumentParser()
    parser.add_argument("prompt",nargs="?",default="Once upon a time,")
    parser.add_argument("--tokens",type=int,default=4)
    parser.add_argument("--backend",choices=["host","rv64","compare"],default="compare")
    if portable and (here/"src/reorder30.c").exists():
        decision=parser.add_mutually_exclusive_group()
        if any(tag in (here/"src/positions.h").read_text() for tag in ("OFF_eight","OFF_sixteen","OFF_tile32","OFF_dot48")):
            decision.add_argument("--early-four",action="store_true",help="匹配六个词元即尝试四位置计算，供现场对比")
        if (here/"runtime/dot48.so").exists():decision.add_argument("--adaptive",action="store_true",help="按所选程序的历史匹配规则试猜，默认逐词续写")
        decision.add_argument("--serial",action="store_true",help="保持同一程序和输入处理，仅关闭续写时的试猜")
    plan30.arguments(parser,legacy=not portable)
    a=parser.parse_args()
    tok=Tokenizer.from_file(str(here/"tokenizer.json" if portable else base/"gemwhu-final21/tokenizer.json"))
    prompt=[0]+tok.encode(a.prompt,add_special_tokens=False).ids
    n=len(prompt)+a.tokens-1
    capacity=max(int(r["context"]) for r in plan30.inventory() if r["cache"]==a.cache) if portable else (2048 if a.cache=="q8" else 256)
    if a.tokens<1 or n>capacity:parser.error(f"输入含起始词，输出至少一个词元，{a.cache} 最多容纳 {capacity} 个位置")
    if a.cache=="q8":print("按头保存 INT8 历史。量化可能改变后续选词。")
    print("本次输入",a.prompt,"词号",*prompt,flush=True)
    answer=None
    if a.backend!="rv64":
        words,scores,_,secs=query("host",prompt,a.tokens,a.cache)
        answer=words,scores
        print("主机逐行计算",f"{secs:.2f} 秒",tok.decode(prompt+words),flush=True)
    if a.backend!="host":
        order,why=plan30.choose(plan30.inventory(legacy=not portable),a.ram,a.file,n,a.isa,a.metric,a.cache,a.head)
        if not order:
            for k,v in why.items():print(k,v)
            parser.error("现有程序无法按给定容量和指令集处理该请求")
        chosen=order[0]
        print("选用",plan30.describe(chosen),flush=True)
        print("表中指令数来自统一的 6 输入、4 输出示例。本次请求正在执行。",flush=True)
        words,scores,ins,secs=query(chosen["label"],prompt,a.tokens,a.cache,getattr(a,"serial",False),getattr(a,"early_four",False),getattr(a,"adaptive",False))
        print("RV64",tok.decode(prompt+words))
        print("输出词号",*words)
        print(f"含提示的首词 {ins[0]:,} 条，后续 {ins[1]:,} 条，共 {ins[2]:,} 条，指令模拟用时 {secs:.2f} 秒")
        if answer is not None:
            if answer!=(words,scores):raise ValueError(("与逐行计算不一致",answer,(words,scores)))
            print("全部词号及最高分逐位相同")
if __name__=="__main__":main()

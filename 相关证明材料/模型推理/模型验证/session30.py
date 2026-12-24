"""Keep one set of weights and one sequence of committed K/V in the RV64 machine."""
import argparse,csv,os,subprocess as sp,tempfile,time
from pathlib import Path
here=Path(__file__).resolve().parent

class Session:
    def __init__(self,opt,program,library,parts,dump=None):
        self.opt=opt
        env=os.environ.copy()
        if dump is not None:env["GEMWHU_SESSION_KV"]=str(dump)
        cmd=[program,library,*(opt[k] for k in ("ok","bad","marker","request","address","reuse_address","kv_address","context")),
             "12240" if opt["cache"]=="q8" else "46080",*parts]
        self.child=sp.Popen(list(map(str,cmd)),text=True,stdin=sp.PIPE,stdout=sp.PIPE,env=env)
        self.loaded=self.receive("SESSION")[0]
        if self.loaded!=int(opt["bytes"]):raise ValueError((self.loaded,opt["bytes"]))
    def receive(self,label):
        for line in self.child.stdout:
            if line.startswith(label+" "):return list(map(int,line.split()[1:]))
        raise RuntimeError(("NEMU",self.child.wait()))
    def ask(self,tokens,count,mode=1,reset=False):
        if not tokens or count<1 or len(tokens)+count-1>int(self.opt["context"]):
            raise ValueError("输入与拟生成长度超过当前容量")
        start=time.monotonic()
        print(len(tokens),count,mode|(4 if reset else 0),*tokens,file=self.child.stdin,flush=True)
        turn,used,valid,first,total,n,*values=self.receive("ANSWER")
        if len(values)!=n*3:raise ValueError((turn,n,len(values)))
        data=[tuple(values[p:p+3]) for p in range(0,len(values),3)]
        return data,dict(request=turn,reused=used,valid=valid,first=first,instructions=total,seconds=round(time.monotonic()-start,3))
    def __enter__(self):return self
    def __exit__(self,kind,*rest):
        self.child.stdin.close()
        code=self.child.wait()
        self.child.stdout.close()
        if code and kind is None:raise RuntimeError(code)

def choose(opt,directory):
    from runtime30 import build,data,index_image
    parts=[data/(opt["label"]+".code"),data/"weights.bin",data/opt["phase"],data/"vocab.bin"]
    if opt["head"]=="indexed":
        idx=index_image(opt,directory)
        arranged=Path(directory)/"vocab.bin"
        sp.run([build("reorder30",directory),parts[-1],"0",idx,str(idx.stat().st_size-49152*4),arranged],check=True)
        parts[-1]=arranged
        parts.append(idx)
    return Session(opt,build("session30",directory),data/(opt["isa"]+".so"),parts)

def fit_session(options,a):
    import plan30
    eligible=[r for r in options if r.get("reuse_address") and plan30.matches_head(r,a.head)]
    ordered,reasons=plan30.choose(eligible,a.ram,a.file,a.context,a.isa,a.metric,a.cache)
    if not ordered:return None,reasons
    compact={}
    for r in sorted(ordered,key=lambda r:int(r["context"])):
        compact.setdefault((r["head"],r["isa"],r.get("depth"),r.get("shared")),r)
    return plan30.choose(list(compact.values()),a.ram,a.file,a.context,a.isa,a.metric,a.cache)[0][0],reasons

def main():
    import sys
    sys.path.insert(0,str(here/"python"))
    from tokenizers import Tokenizer
    p=argparse.ArgumentParser(description="每行输入一个完整提示，复用上一请求中逐词相同的开头。空行退出。")
    import plan30
    p.add_argument("--context",type=int,default=32,help="会话至少要容纳的词元数，包含起始词和后续生成所需位置")
    plan30.arguments(p)
    p.add_argument("--tokens",type=int,default=4)
    p.add_argument("--first-tokens",type=int,help="首次输入单独指定生成长度，之后采用 --tokens")
    decision=p.add_mutually_exclusive_group()
    decision.add_argument("--serial",action="store_true")
    decision.add_argument("--adaptive",action="store_true")
    p.add_argument("--fresh",action="store_true",help="每次从第一个位置重新计算")
    a=p.parse_args()
    with (here/"live.csv").open() as f:options=list(csv.DictReader(f))
    opt,reasons=fit_session(options,a)
    if not opt:
        p.error("没有可用的会话程序。"+"。".join(k+" "+v for k,v in reasons.items()))
    a.context=int(opt["context"])
    encoder=Tokenizer.from_file(str(here/"tokenizer.json"))
    with tempfile.TemporaryDirectory() as tmp,choose(opt,tmp) as sess:
        print("RV64 已载入",opt["label"],"目标内存",opt["ram"],"B","可用位置",a.context,flush=True)
        count=a.tokens if a.first_tokens is None else a.first_tokens
        for line in sys.stdin:
            text=line.rstrip("\n\r")
            if not text:break
            prompt=[0]+encoder.encode(text,add_special_tokens=False).ids
            if len(prompt)+count-1>a.context:
                print("本次需要",len(prompt)+count-1,"个位置，请改用更大容量或缩短提示。",flush=True)
                continue
            rows,stat=sess.ask(prompt,count,int(a.adaptive or (not a.serial and opt["pairing"]!="serial")),a.fresh)
            count=a.tokens
            print(encoder.decode(prompt+[r[0] for r in rows]))
            print("输出词号",*(r[0] for r in rows),"首词精算行",rows[0][2]&65535)
            print("输入位置",len(prompt),"复用",stat["reused"],"首词指令",stat["first"],"总指令",stat["instructions"],flush=True)
if __name__=="__main__":main()

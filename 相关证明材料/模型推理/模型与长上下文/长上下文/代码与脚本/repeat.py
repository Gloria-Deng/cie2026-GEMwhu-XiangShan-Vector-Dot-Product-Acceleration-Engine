"""Compare turns of a persistent RV64 session against fresh calls and an independent host forward pass."""
import argparse,csv,sys,os,subprocess as sp,resource,tempfile,itertools,struct
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path[:0]=[str(here.parent/"26"),str(here.parent/"18"),str(here.parent/"20/smol")]
from session30 import Session
from live_model import live,long_live,samples,read

def capture(tokens,length,opt,tmp):
    cap=int(opt["context"])
    if opt["cache"]=="q8":
        gold=long_live.gold(tokens,length,cap,tmp)
        pairs=long_live.records(gold,cap,length)
        with gold.open("rb") as f:expected=f.read(cap*12240)
    else:
        saved=Path.cwd()
        os.chdir(tmp)
        try:out=live.rv.native(live.folder,tokens+[-1]*(length-1),"host")
        finally:os.chdir(saved)
        pairs=[]
        last=len(tokens)+length-1
        for p in range(len(tokens)-1,last):
            x=struct.unpack_from("<II",out,p*640+4)
            pairs.append(x)
            if not x[0]:break
        n=len(tokens)+len(pairs)-1
        expected=out[last*640:last*640+n*46080]
    return pairs,expected

def compare(path,expected,opt,valid):
    if opt["cache"]=="fp32":
        if not len(expected)==valid*46080 or path.read_bytes()!=expected:raise ValueError("FP32 history")
        return len(expected)
    import numpy as np
    cap=int(opt["context"])
    actual=np.fromfile(path,dtype="u1")
    gold=np.frombuffer(expected,dtype="u1")
    def live_bytes(data):
        start=0
        for dim in (64,4,64,4):
            stop=start+cap*90*dim
            segment=data[start:stop]
            if start==0:yield segment.reshape(90,cap//16,64,16).transpose(0,1,3,2).reshape(90,cap,64)[:,:valid]
            else:yield segment.reshape(90,cap,dim)[:,:valid]
            start=stop
    count=0
    for x,y in zip(live_bytes(actual),live_bytes(gold),strict=True):
        if not np.array_equal(x,y):raise ValueError("quantized history")
        count+=x.size
    return count

def examples(tag):
    sys.path.insert(0,str(live.home.parent.parent/"gemwhu-final26/offline30"))
    from tokenizers import Tokenizer
    tokenizer=Tokenizer.from_file(str(live.home.parent.parent/"gemwhu-final21/tokenizer.json"))
    if tag=="edit":
        for text,n in [("Once upon a time,",4),("Once upon a time, there was a",2),
                       ("Once upon a time, there lived a",2),("Once upon a time,",2),("Once upon a time,",2)]:
            yield text,[0]+tokenizer.encode(text,add_special_tokens=False).ids,n
    else:
        i=int(tag)
        prefix,gold=samples()[i]
        yield "source "+tag,prefix,24
        yield "continue "+tag,prefix+gold[:24],3

def test(label,tag):
    source=live.dest/label
    opt=read(source/"program.csv")[0]
    image=source/(label+".bin")
    reports=[]
    with tempfile.TemporaryDirectory() as directory:
        tmp=Path(directory)
        program=tmp/"run"
        sp.run(["gcc","-O3","-Wall","-I",here.parents[1]/"赛题工程/results/vdot_full_core_20261102",here.parent/"26/session30.c","-ldl","-o",program],check=True)
        past=[]
        with Session(opt,program,live.home.parent/"nemu.so",[image],tmp) as session:
            for j,(name,tokens,length) in enumerate(examples(tag)):
                pairs,gold=capture(tokens,length,opt,tmp)
                expected=sum(1 for _ in itertools.takewhile(lambda p:p[0]==p[1],zip(past,tokens[:-1])))
                actual,meta=session.ask(tokens,length)
                if expected!=meta["reused"] or [(i,b) for i,b,_ in actual]!=pairs:raise ValueError((name,pairs,meta,actual))
                valid=meta["valid"]
                size=compare(tmp/(str(meta["request"])+".kv"),gold,opt,valid)
                print(label,name,"warm",expected,meta["instructions"],flush=True)
                if j:
                    ref,cold=session.ask(tokens,length,reset=True)
                    if ref!=actual or cold["reused"]!=0:raise ValueError((name,cold,ref))
                    compare(tmp/(str(cold["request"])+".kv"),gold,opt,valid)
                else:cold=meta
                past=tokens+[r[0] for r in actual[:-1]]
                saved=lambda k:round(100*(1-meta[k]/cold[k]),5)
                row=dict(image=label,turn=j,prompt=name,prompt_tokens=len(tokens),outputs=len(actual),
                    token_ids=" ".join(str(r[0]) for r in actual),scores=" ".join(str(r[1]) for r in actual),
                    reused=expected,valid=valid,checked_kv_bytes=size,first_cold=cold["first"],first=meta["first"],
                    saved_first_pct=saved("first"),cold=cold["instructions"],session=meta["instructions"],
                    saved_pct=saved("instructions"),ram=opt["ram"],elapsed=round(meta["seconds"]+(cold["seconds"] if j else 0),3),
                    peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
                reports.append(row)
                live.save(here/(label+"-"+tag+".csv"),reports)
                print("cold",cold["instructions"],"saved",row["saved_pct"],flush=True)
        peak=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
        for row in reports:row["peak_kib"]=peak
        live.save(here/(label+"-"+tag+".csv"),reports)
if __name__=="__main__":test(sys.argv[1],sys.argv[2] if len(sys.argv)>2 else "edit")

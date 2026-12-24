"""Cross-compile a real question, measure RV64 instructions by phase and compare top-20 plus assembled text."""
import os,csv,re,struct,sys,time,subprocess,tempfile
from pathlib import Path
import numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from nemu import apps,prefix,run
source=apps.parent
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final27/cqa")
dest=base/"programs"
dest.mkdir(exist_ok=True)
os.chdir(dest)
steps="start tokens encoded inverted candidates gathered dots ranked assembled".split()
def runner(directory):
    path=Path(directory)/"qa-run"
    s=(source/"nemu/cosim/run_image.c").read_text()
    needle="  for(unsigned long long i=0;"
    s=s.replace(needle,'  int num=atoi(getenv("QN"));unsigned long long pos[num];int stage[num];for(int k=0;k<num;k++){char key[16];sprintf(key,"QA%d",k);sscanf(getenv(key),"%d:%llx",&stage[k],&pos[k]);}\n'+needle)
    needle="    if (stack_top)"
    s=s.replace(needle,'    for (int k=0;k<num;k++) if(pc==pos[k])printf("STAGE%d %llu\\n",stage[k],i+1);\n'+needle)
    subprocess.run(["gcc","-O3","-I",source/"results/vdot_full_core_20261102","-x","c","-","-ldl","-o",path],input=s,text=True,check=True)
    return path
def load(name):
    return (base/(name+".txtbin")).read_bytes().split(b"\0")[:-1]
titles=load("titles")
queries=load("queries")
word_index={x:i for i,x in enumerate(load("terms"))}
ids=np.fromfile(base/"identifiers.bin","<u4")
posts=np.fromfile(base/"postings.bin","<u2").reshape(-1,2)
starts=np.fromfile(base/"postings.pos","<u4")
def pool(pos,limit):
    words=set(re.findall(rb"[a-z0-9][a-z0-9+#]*",queries[pos].lower()))
    keys=[word_index[w] for w in words if w in word_index]
    score=np.zeros(len(titles),np.int32)
    for i in keys:
        p=posts[starts[i]:starts[i+1]]
        score[p[:,0]]+=p[:,1]
    order=np.argsort(-score,kind="stable")
    order=order[score[order]>0][:limit]
    return len(keys),np.count_nonzero(score),order
def inc(name,file,pos=0,size=None):
    extra=f",{pos},{size}" if size else ""
    return f'.global {name}\n.balign 64\n{name}: .incbin "{file}"{extra}\n'
def execute(case,access,dot,model):
    pos=int(case["pos"]);limit=int(case["limit"])
    tag=f'{model}-{case["query"]}-{limit}-{("packed","index","copy")[access]}-{dot}'
    fast=model.startswith("bge")
    dim=384 if fast else 128
    t=time.monotonic()
    nt,visited,order=pool(pos,limit)
    expected=np.array(list(zip(map(int,case["ids"].split()),map(int,case["scores"].split()))),"<i4")
    lines=list(map(int,case["indices"].split()))
    text=b"".join(titles[i][:80]+b"\n" for i in lines[:3])
    weights=base/("bge-corpus.bin" if fast else "vectors.bin")
    Path("question.dat").write_bytes(queries[pos]+b"\0")
    expected.tofile("expected.dat")
    assembly='.section .weights,"a",@progbits\n'
    for name,file in (("terms_pos","terms.pos"),("posts_pos","postings.pos"),("title_pos","titles.pos"),("doc_ids","identifiers.bin"),
                      ("words","terms.txtbin"),("titles","titles.txtbin"),("postings","postings.bin")):
        assembly+=inc(name,base/file)
    assembly+=inc("question","question.dat")+inc("expected","expected.dat")
    assembly+=inc("query_vector",base/"bge-queries.bin",dim*pos,dim) if fast else inc("basis",base/"basis.bin")
    if access==0:
        np.memmap(weights,"i1","r").reshape(-1,dim)[order].tofile("preordered.dat")
        assembly+=inc("packed","preordered.dat")
    else:assembly+=inc("packed",weights)
    Path("title.S").write_text(assembly)
    elf=tag+".elf";binary=tag+".bin"
    run(prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-math-errno","-ffp-contract=off","-fno-strict-aliasing","-fno-tree-loop-distribute-patterns",
        "-Wl,--no-relax","-I",base,"-I",apps/"q8_gemv","-T",apps/"q8_gemv/transformer_layer/link.ld",
        f"-DDOT={dot}",f"-DACCESS={access}",f"-DPOOL={limit}",f"-DEXPECTED={len(expected)}",*(["-DUSE_BGE"] if fast else []),*(["-DQA_HEAP"] if model.endswith("heap") else []),*(["-DQA_BUCKET"] if model.endswith("bucket") else []),
        here/"qa.c","title.S","-o",elf)
    run(prefix+"objcopy","-O","binary",elf,binary)
    sym={x:"0x"+v for v,_,x in (s.split() for s in run(prefix+"nm",elf).splitlines() if len(s.split())==3)}
    os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
    labels=[(k,value) for k,name in enumerate(steps) for key,value in sym.items() if key.startswith("qa_"+name+"_")]
    os.environ["QN"]=str(len(labels))
    for j,(k,value) in enumerate(labels):os.environ["QA"+str(j)]=f"{k}:{value}"
    out=tag+".out"
    report=run(engine,base.parent.parent/"gemwhu-final20/nemu.so",binary,sym["done_qa"],sym["bad_qa"],"0","100000000",sym["result"],"432",out)
    raw=Path(out).read_bytes()
    records=struct.unpack_from("<4I",raw)
    if records!=(nt,visited,len(order),len(expected)) or expected.tobytes()!=raw[16:16+expected.nbytes] or raw[176:432].split(b"\0")[0]!=text:raise ValueError(tag,records)
    points=[int(re.search(f"STAGE{k} (\\d+)",report)[1]) for k in range(len(steps))]
    instr=int(re.search(r"instructions=(\d+)",report)[1])
    phases=dict(zip(steps[1:],np.diff(points)))
    ram=int(sym["_compact_stack_top"],16)-0x80000000
    return dict(name=tag,query=case["query"],model=model,width=dim,pool=len(order),terms=nt,visited=visited,layout=access,dot=dot,
            instructions=instr,**phases,other=instr-points[-1]+points[0],answer=expected[0,0],checked=len(expected),
            text_B=len(text),image=Path(binary).stat().st_size,ram=ram,deploy_ram=ram+(dim*len(ids) if access==0 else 0),
            stack=int(re.search(r"bytes=(\d+)",report)[1]),ok_pc=sym["done_qa"],seconds=round(time.monotonic()-t,3))
if __name__=="__main__":
    model=sys.argv[1]
    questions=sys.argv[2:] or ["257","492"]
    file=here/f"qa-{model}-rv.csv"
    with (base/("bge-rankings.csv" if model.startswith("bge") else "rankings.csv")).open() as f:cases=list(csv.DictReader(f))
    old=list(csv.DictReader(file.open())) if file.exists() else []
    with tempfile.TemporaryDirectory() as tmp,file.open("a",newline="") as f:
        engine=runner(tmp)
        for q in questions:
            row=next(c for c in cases if c["query"]==q and c["limit"]=="64")
            for access,dot in ([(1,16)] if model.endswith("bucket") else [(1,16),(1,8),(1,0),(2,16),(0,16)]):
                if any(x["query"]==q and int(x["layout"])==access and int(x["dot"])==dot for x in old):continue
                rec=execute(row,access,dot,model)
                w=csv.DictWriter(f,fieldnames=list(rec))
                if not f.tell():w.writeheader()
                w.writerow(rec);f.flush()
                print(rec["name"],rec["instructions"],rec["dots"],rec["answer"],flush=True)

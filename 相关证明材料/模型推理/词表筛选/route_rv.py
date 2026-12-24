"""Run the width decision and the exact selection on RV64. No extra copy of the index is linked."""
import os,sys,struct,time,resource
from pathlib import Path
from twin_rv import parent,program,capture,kernel,flags,src,read,save,lib
from route_kernel import extra,route_flags
from article_comparison import saving

def execute(scope):
    folder=parent/"linear48-weave4-f384-tail64"
    os.chdir(folder)
    wiki=scope.startswith("article")
    raw=(parent.parent.parent/"gemwhu-final27/wiki/smol-test.bin" if wiki else parent/"rotated/late-rotate-all.x").read_bytes()
    tag="route20-"+scope
    t=time.monotonic()
    key="articles" if wiki else "all"
    ref=read("reload384-"+key+"-positions")
    for row in ref:row["second"],row["third"]=row["last"],row["middle"]
    later=read("mask17-f512-"+key+"-positions")
    if scope=="few":ids=[0,1,2,3,738,739,766,767,1044,1045]
    elif scope=="article-few":ids=[0,1,2,3,2330,2331,3052,3053]
    elif scope=="sample":ids=[i for j in range(0,len(ref),32) for i in (j+14,j+15)]
    else:ids=range(len(ref))
    fixed={n:[data[i] for i in ids] for n,data in ((384,ref),(512,later))}
    ref=fixed[384]
    expected=read("linear48-articles-input" if wiki else "late-weave4-last-all-positions")
    widths=[int(r["width"]) for r in ref]
    indices=[int(r["position"]) for r in ref]
    Path(tag+".width").write_bytes(bytes(widths))
    def code(name):
        return (program(name,prefix=384,masked=True)+kernel(columns=384,thirds=True)+extra()+
                f'\n.section .rodata\n.global widths17\nwidths17: .incbin "{tag}.width"\n')
    options=flags(folder,384,True)+route_flags(folder)+("-DPREFIX48=384",)
    ins,starts,_=capture(tag,indices,expected,raw,layout=folder.name,program=code,library=lib,defines=options)
    data=[]
    for j,(r,v) in enumerate(zip(ref,struct.iter_unpack("<6I",Path(tag+".out").read_bytes()),strict=True)):
        token,bits,flag,last,middle,exact=v
        n=512 if flag&512 else 384
        chosen=fixed[n][j]
        if (token,bits,flag&255,(flag>>8)&1,last,middle,exact)!=tuple(int(chosen[k]) for k in ("token","bits","seeds","shared","second","third","exact")):
            raise ValueError((r["position"],n,v,chosen))
        if widths[j]==0 and n!=data[-1]["columns"]:raise ValueError(j)
        data.append(dict(position=indices[j],text=r["text"],width=widths[j],columns=n,token=token,bits=bits,
                         shared=(flag>>8)&1,seeds=flag&255,second=last,third=middle,exact=exact,
                         instructions=starts[j+1]-starts[j],fixed=int(chosen["instructions"]),data=int(chosen["data"]),
                         i384=int(r["instructions"]),i512=int(fixed[512][j]["instructions"])))
    def total(k):return sum(r[k] for r in data)
    if ins!=total("instructions"):raise ValueError(ins)
    save(src/(tag+"-positions.csv"),data)
    row=dict(scope=scope,positions=len(data),pairs=widths.count(2),long_pairs=sum(r["width"]==2 and r["columns"]==512 for r in data),
             shared=total("shared"),instructions=ins,predicted=total("fixed"),switch_cost=ins-total("fixed"),
             i384=total("i384"),i512=total("i512"),vs384=saving(ins,total("i384")),vs512=saving(ins,total("i512")),
             data=total("data"),image=Path(tag+".bin").stat().st_size,
             added_bytes=Path(tag+".bin").stat().st_size-Path("reload384-"+key+".bin").stat().st_size if scope==key else None,
             seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(tag+".csv"),[row])
    print(row,flush=True)
if __name__=="__main__":
    for arg in sys.argv[1:]:execute(arg)

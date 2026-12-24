"""Measure exactly the same Q4 classifier with adjacent positions sharing the initial prefix only."""
import argparse,os,time,struct,resource
from pathlib import Path
from linear48_rv import base,capture,save,src,program
from twin_kernel import kernel,flags
from article_comparison import read,saving
parent=base/"gemwhu-final17/lane-order"
lib=base/"gemwhu-final24/paired-eight/NEMU/build/riscv64-nemu-interpreter-so"

def execute(scope,columns,thirds=False,masked=False,scalar_bits=False):
    folder=parent/("linear48-weave4"+(f"-f{columns}" if columns!=256 else "")+"-tail64")
    t=time.monotonic()
    os.chdir(folder)
    wiki=scope.startswith("article")
    tag=("bits17-" if scalar_bits else "mask17-" if masked else "stripe17-" if thirds else "twin17-")+(f"f{columns}-" if columns!=256 else "")+scope
    key="articles" if wiki else "all"
    if columns==384:
        tag=tag.replace("f384-","f384r-")
        ref=read("single384-"+key+"-positions")
    else:
        ref=read(folder.name+"-"+key+"-positions")
    truth=read("linear48-articles-input" if wiki else "balanced-dense-general-all-per-position")
    if wiki:
        raw=(base/"gemwhu-final27/wiki/smol-test.bin").read_bytes()
        texts=[int(r["article"]) for r in truth]
        if columns==256:data=read("linear48-weave4-f384-tail64-articles-positions")
    else:
        raw=(folder.parent/"rotated/late-rotate-all.x").read_bytes()
        texts=[i//32 for i in range(len(ref))]
    if scope=="few":indices=[0,1,2,3,738,739,766,767,1044,1045,1453]
    elif scope=="article-few":indices=[0,1,2,3,2330,2331,3052,3053,3916]
    elif scope=="sample":indices=[i for j in range(0,len(ref),32) for i in (j+14,j+15)]
    else:indices=list(range(len(ref)))
    widths=[]
    for j,i in enumerate(indices):
        pair=j+1<len(indices) and indices[j+1]==i+1 and texts[i]==texts[i+1]
        widths.append(0 if j and widths[-1]==2 else 2 if pair else 1)
    Path(tag+".width").write_bytes(bytes(widths))
    def code(label):
        return program(label,prefix=columns,masked=masked,scalar_bits=scalar_bits)+kernel(columns=columns,thirds=thirds)+f'\n.section .rodata\n.global widths17\nwidths17: .incbin "{tag}.width"\n'
    options=flags(folder,columns,thirds)+(f"-DPREFIX48={columns}",)
    ins,starts,_=capture(tag,indices,truth,raw,layout=folder.name,program=code,library=lib,defines=options)
    rows=[]
    results=struct.iter_unpack("<6I",Path(tag+".out").read_bytes())
    for j,(i,v) in enumerate(zip(indices,results,strict=True)):
        r=ref[i]
        token,bits,seeds,second,third,exact=v
        stages=("second","third") if columns==256 else ("last","middle")
        if (token,bits,seeds&255,second,third,exact)!=tuple(int(r[k]) for k in ("token","bits","seeds",*stages,"exact")):
            raise ValueError((i,v,r))
        amount=int(data[i]["old_data"] if wiki and columns==256 else r["data"])
        shared=seeds>>8
        rows.append(dict(position=i,text=texts[i],width=widths[j],shared=shared,token=token,bits=bits,seeds=seeds&255,
                    second=second,third=third,exact=exact,instructions=starts[j+1]-starts[j],
                    previous=int(r["instructions"]),data=amount-shared*49152*(columns//2+8),old_data=amount))
    save(src/(tag+"-positions.csv"),rows)
    def total(k):return sum(r[k] for r in rows)
    if ins!=total("instructions"):raise ValueError(ins)
    result=dict(scope=scope,positions=len(rows),pairs=widths.count(2),shared=total("shared"),singles=widths.count(1),
                instructions=ins,previous=total("previous"),saved=saving(ins,total("previous")),
                data=total("data"),old_data=total("old_data"),saved_data=saving(total("data"),total("old_data")),
                seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(tag+".csv"),[result])
    print(result,flush=True)

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("--columns",type=int,default=256,choices=[256,384,512])
    cli.add_argument("scope",nargs="+",choices=["few","article-few","sample","all","articles"])
    cli.add_argument("--thirds",action="store_true")
    cli.add_argument("--masked",action="store_true",help="traverse viable four-row groups with RVV masks")
    cli.add_argument("--scalar-bits",action="store_true",help="move a 32-group RVV mask to a Zbb scalar loop")
    a=cli.parse_args()
    if a.scalar_bits:a.masked=True
    if a.masked and (not a.thirds or a.columns<384):cli.error("--masked needs --thirds and 384 or 512 columns")
    for scope in a.scope:execute(scope,a.columns,a.thirds,a.masked,a.scalar_bits)

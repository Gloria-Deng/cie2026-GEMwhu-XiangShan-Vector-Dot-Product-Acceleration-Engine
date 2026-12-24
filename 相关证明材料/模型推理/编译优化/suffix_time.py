"""Alternate traversal order on identical hidden vectors from 62 articles for each model."""
import os,csv,resource,sys,statistics as st,subprocess as sp,time,re
from collections import defaultdict
from tail_bench import here,base,wiki,original,out,shapes,leading,cuts,family,read,save

def run(name):
    tag=family(name)
    root=out if name!="pythia" else base/"gemwhu-final23/package-evaluation-weighted"
    work=out/"times"/name
    work.mkdir(exist_ok=True,parents=True)
    start=time.monotonic()
    src=out/"source"
    program=work/"measure"
    libs=out/"build/bin"
    opts=["g++","-std=c++17","-O3","-march=native","-ffp-contract=off","-Wno-deprecated-declarations",
        "-I"+str(src/"include"),"-I"+str(src/"src"),"-I"+str(src/"ggml/include"),
        "-DGEMWHU_STORAGE=4","-DGEMWHU_PER_ROW=3","-DGEMWHU_LEAD="+str(leading(tag))]
    if name!="smol":opts+=["-DGEMWHU_"+name.upper()]
    opts+=[f"-DGEMWHU_PREFIX_{j}={w}" for j,w in enumerate(cuts(tag),1)]
    obj=[]
    for dep in (3,4):
        target=work/(str(dep)+".o")
        sp.run([*opts,"-Ddual17=path"+str(dep),"-DGEMWHU_TAIL="+str(dep==4 and 1 or 0),
                "-c",here/"suffix_time.cpp","-o",target],check=True)
        obj.append(target)
    sp.run(["g++",*obj,"-L"+str(libs),"-Wl,-rpath,"+str(libs),"-lllama","-lggml-cpu","-lggml","-lggml-base","-lz","-o",program],check=True)
    articles=defaultdict(list)
    data=read(wiki/(name+"-test.csv"))
    for i,r in enumerate(data):articles[r["article"]].append(i)
    positions=[lst[round((len(lst)-1)*j/7)] for lst in articles.values() for j in range(8)]
    width=shapes[tag][0]//32*34
    queries=work/"queries.bin"
    raw=(wiki/(name+"-test.bin")).read_bytes()
    queries.write_bytes(b"".join(raw[i*width:(i+1)*width] for i in positions))
    model=original(name)/(name+".gguf")
    full=work/"measured.csv"
    with full.open("w") as dest:
        run=sp.run([program,model,str(model)+".dual",root/name/(name+".gguf.dual"),queries],
                    text=True,stderr=sp.PIPE,stdout=dest,check=True)
    table=read(full)
    if len(table)!=len(positions)*3:raise ValueError(name)
    for row in table:
        i=positions[int(row['position'])]
        row.update(position=i,article=data[i]["article"],prefix=data[i]["prefix"])
    save(here/(name+"-suffix-time.csv"),table)
    summary=[]
    for k in [1,5,20]:
        rows=[r for r in table if r["k"]==str(k)]
        def median(key):return round(st.median(float(r[key+"_us"]) for r in rows),3)
        def pairs(key):return [float(r["four_us"])/float(r[key+"_us"]) for r in rows]
        def saved(key):return round(100*(1-st.median(pairs(key))),5)
        row=dict(model=name,k=k,articles=len(articles),positions=len(rows),dense=median("dense"),three=median("three"),
                 four=median("four"),faster_than_three=sum(x<1 for x in pairs("three")),
                 saved_three=saved("three"),saved_dense=saved("dense"),
                 seconds=round(time.monotonic()-start,3),peak_kib=int(re.search(r"rss_kib=(\d+)",run.stderr)[1]))
        summary.append(row)
        print(row,flush=True)
    save(here/(name+"-suffix-time-summary.csv"),summary)
if __name__=="__main__":
    for name in sys.argv[1:]:run(name)

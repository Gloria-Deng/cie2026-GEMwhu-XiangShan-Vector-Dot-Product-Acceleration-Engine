"""Six-layer Stories15M. Keep the same attention values and check the full active cache and every winning score."""
import argparse,csv,os,re,struct,subprocess,sys,tempfile,time
from pathlib import Path

here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))
data=base/"gemwhu-final22"
folder=data/"deploy22"
assets=base/"gemwhu-selection-202612"
runtime=here/"runtime22"
portable=runtime.is_dir()
if portable:
    folder=runtime/"images"
    assets=runtime
sys.path.insert(0,str(assets/"heldout-outer4/python"))
modes=("expanded","lookup","single","share","split","original")

def encode(text):
    import sentencepiece
    tok=sentencepiece.SentencePieceProcessor(model_file=str(assets/"heldout-outer4/tokenizer.model"))
    return [tok.bos_id(),*tok.encode(text)]

def cases():
    with (here/"texts.csv").open() as f:docs={r["doc"]:list(map(int,r["tokens"].split())) for r in csv.DictReader(f)}
    return {"pilot":([1,9038,2501,263],4),"bos":([1],1),"once":(encode("Once upon a time"),32),
            "bird":(encode("The little bird"),32),"girl":(encode("One day a girl"),32),
            "long":(docs["21000"][:64],8),"odd":(docs["21007"][:23],8),"pair":(docs["21020"][:18],8)}

def meta(mode):
    home=folder/mode
    symbols={s:int(a,16) for a,_,s in (line.split() for line in (home/"symbols.txt").read_text().splitlines() if len(line.split())==3)}
    with (home/"programs.csv").open() as f:row=next(csv.DictReader(f))
    return home,symbols,row

def image(mode,inputs,count):
    home,s,r=meta(mode)
    if not 1<=len(inputs)<=64 or not 1<=count<=32:raise ValueError((len(inputs),count))
    if portable:
        with (home/"parts.csv").open() as f:
            blob=bytearray()
            for segment in csv.DictReader(f):
                blob.extend((folder/segment["file"]).read_bytes())
    else:
        blob=bytearray((home/r["image"]).read_bytes())
    struct.pack_into("<II",blob,s["live_request26"]-0x80000000,len(inputs),count)
    struct.pack_into(f"<{len(inputs)}I",blob,s["prompt_tokens"]-0x80000000,*inputs)
    return blob,s,r

def execute(mode,name,inputs,count,rtl=False):
    t=time.perf_counter()
    blob,s,r=image(mode,inputs,count)
    size=int(r["context"])
    one=size*288*4
    start=min(s[k] for k in ("keys","values","top22","compact_result"))
    end=max(s["keys"]+one*6,s["values"]+one*6,s["top22"]+4*size,s["compact_result"]+20+4*size)
    library=runtime/"nemu.so" if portable else data/"pair22/NEMU/build/riscv64-nemu-interpreter-so"
    env=dict(os.environ,VDOT_IMAGE_STACK_TOP=r["stack_top"])
    stats=[]
    with tempfile.TemporaryDirectory(dir=None if portable else folder) as temp:
        temp=Path(temp)
        if rtl:
            connection=base/"gemwhu-final24/mx48"
            library=connection/"pair-connected/NEMU/build/riscv64-nemu-interpreter-so"
            env.update(LD_LIBRARY_PATH=str(connection/"direct-mxpair"),GEMWHU_STREAM="1",GEMWHU_WORDS=str(temp/"counts.csv"))
        (temp/"model.bin").write_bytes(blob)
        report=subprocess.check_output([assets/"delivery-09/runtime/run_image",library,temp/"model.bin",
            r["ok_pc"],r["bad_pc"],"0","3000000000",hex(start),str(end-start),temp/"memory"],env=env,text=True)
        raw=(temp/"memory").read_bytes()
        if rtl:
            if "RTL decoder" not in report:raise ValueError(report)
            with (temp/"counts.csv").open() as f:stats=list(csv.DictReader(f))
    n,calls,maxbatch=struct.unpack_from("<III",raw,s["compact_result"]-start)
    if not 1<=n<=count:raise ValueError(n)
    ids=struct.unpack_from(f"<{n}I",raw,s["compact_result"]-start+20)
    pos=len(inputs)-1
    bits=struct.unpack_from(f"<{n}I",raw,s["top22"]-start+4*pos)
    cache=b"".join(raw[loc:loc+(pos+n)*288*4] for k in ("keys","values") for l in range(6)
                    for loc in [s[k]-start+l*one])
    row=dict(case=name,mode=mode,execution="circuit" if rtl else "nemu",prompt=len(inputs),generated=n,
        prefill=calls,batch=maxbatch,ram=int(r["ram_bytes"]),image=len(blob),stack=int(re.search(r"IMAGE STACK .*bytes=(\d+)",report)[1]),
        instructions=int(re.search(r"instructions=(\d+)",report)[1]),kv_bytes=len(cache),tokens=" ".join(map(str,ids)),
        scores=" ".join(f"{b:08x}" for b in bits),seconds=round(time.perf_counter()-t,3))
    if rtl:
        for k in ("instructions","words","continuous","configuration_errors"):
            row["rtl_"+k]=sum(int(x[k]) for x in stats)
        row["mx"]=sum(int(x["instructions"]) for x in stats if 0x130<=int(x["op"],16)<=0x134)
        row["invalid_cases_checked"]=row.pop("rtl_configuration_errors")
        if (not stats or row["rtl_words"]!=4*row["rtl_instructions"] or row["rtl_continuous"]!=row["rtl_instructions"]
                or row["invalid_cases_checked"]!=6*len(stats)):raise ValueError(stats)
    return row,cache

def save(name,rows):
    with (here/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)

def compare(name,variants,rtl):
    inputs,count=cases()[name]
    rows=[]
    if rtl:
        with (here/("deploy22-"+name+".csv")).open() as f:known={row["mode"]:row for row in csv.DictReader(f)}
    for mode in dict.fromkeys(("expanded",*variants)):
        row,cache=execute(mode,name,inputs,count,rtl)
        if not rows:reference=cache
        ref=rows[0] if rows else row
        row["same_ids"]=int(row["tokens"]==ref["tokens"])
        row["same_scores"]=int(row["scores"]==ref["scores"])
        row["same_kv"]=int(cache==reference)
        row["saved_pct"]=round(100*(1-row["instructions"]/ref["instructions"]),5)
        row["saved_ram"]=ref["ram"]-row["ram"]
        print(name,mode,row["ram"],row["instructions"],row["tokens"][:40],row["same_scores"],row["same_kv"],flush=True)
        if mode!="original" and not (row["same_ids"] and row["same_scores"] and row["same_kv"]):
            where=next((j for j,(a,b) in enumerate(zip(cache,reference)) if a!=b),None)
            raise ValueError((name,mode,"cache",where,"expected",ref["scores"],"found",row["scores"]))
        if rtl:
            for k in ("instructions","scores","tokens","kv_bytes"):
                if str(row[k])!=known[mode][k]:raise ValueError((name,mode,k))
        rows.append(row)
    suffix="-circuit" if rtl else "" if tuple(variants)==modes else "-partial"
    save("deploy22-"+name+suffix,rows)
    return rows

if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("cases",nargs="+",choices=tuple(cases()))
    p.add_argument("--modes",nargs="+",choices=modes,default=modes)
    p.add_argument("--circuit",action="store_true")
    a=p.parse_args()
    for name in a.cases:compare(name,a.modes,a.circuit)

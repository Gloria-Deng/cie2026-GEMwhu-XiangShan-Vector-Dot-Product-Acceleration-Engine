"""Build the offline viewer from the continuous six-token run and individual XiangShan completions."""
from chain_results import here,read,root
import base64,struct,math,json,time
def create():
    t=time.perf_counter()
    head=read(here/"continuous-head.csv")[0]
    runs=read(here/"chain-core.csv")
    phases={r["program"].split("-story-")[0]:r for r in read(here/"phases.csv")}
    code=(root/"layer-reading/states.bin").read_bytes()
    info=read(here/"continuous-layers.csv")
    data=bytearray(360*2304)
    records=[None]*360
    peaks={}
    for i,r in enumerate(info):
        step,addr=struct.unpack_from("<QQ",code,i*2320)
        values=code[i*2320+16:(i+1)*2320]
        vals=struct.unpack("<576f",values)
        n=int(r["position"])*60+int(r["layer"])*2+(r["stage"]=="ffn")
        peak=max(range(576),key=lambda j:abs(vals[j]))
        rms=math.sqrt(sum(x*x for x in vals)/576)
        if (step,peak,round(rms,8))!=(int(r["after"]),int(r["max_abs_index"]),float(r["rms"])):raise ValueError(r)
        peaks[peak]=1+peaks.get(peak,0)
        data[n*2304:(n+1)*2304]=values
        records[n]=[step,peak,rms,int(r["matched_bytes"])]
    if None in records or sum(k[3] for k in records)!=34560 or len(runs)!=16:raise ValueError("layer count")
    if len(code)!=360*2320+612:raise ValueError("final vector")
    codebits=int(head["bits"])
    score=struct.unpack("<f",struct.pack("<I",codebits))[0]
    phases_to_show=[["offset","起始版"],["fp16pair","双比例"],["rotated","旋转索引"],["eight","八行"],["weave4","索引交错"],["sixteen","十六行"],["tile32","三十二行"],["direct32","四位直读"],["dot48","四行八项"],["dot48-four","四位三段"],["dot48-tail64","四位四段"]]
    examples=[]
    for id,title in phases_to_show:
        r=phases[id]
        if (int(r["inputs"]),int(r["outputs"]))!=(6,27):raise ValueError(id)
        examples.append([title,*[int(r[k]) for k in ("instructions","prefix","suffix","ram")]])
    edits={}
    def turns(label):
        records=read(here.parents[1]/"21"/("live-outer4-indexed-"+label+"-v7cache-edit.csv"))
        summary=[]
        for i,r in enumerate(records):
            prompt=["起始"]+r["prompt"].replace(",", " ,").split()
            result=[vocab[int(t)].replace("Ġ","") for t in r["token_ids"].split()]
            if len(prompt)!=int(r["prompt_tokens"]) or len(result)!=int(r["outputs"]):raise ValueError(i)
            row={k:int(r[k]) for k in ("first","first_cold","previous_first","session","previous","cold","reused",
                                       "checked_kv_bytes","first_rows","ram","extra_ram","outputs","hit","valid")}
            summary.append(dict(row,prompt=prompt,answer=result,ids=r["token_ids"],bits=int(r["scores"].split()[0])))
        edits["FP32" if label=="32" else "INT8"]=summary
    vocab={v:k for k,v in json.loads((root.parents[2]/"gemwhu-final21/tokenizer.json").read_text(encoding="utf-8"))["model"]["vocab"].items()}
    turns("32")
    if (here.parents[1]/"21/live-outer4-indexed-1024-kv8-v7cache-edit.csv").exists():turns("1024-kv8")
    output=here.parents[1]/"决赛演示/三十层推理.html"
    context=dict(edits=edits,records=records,values=base64.b64encode(data).decode(),head=head,score=score,
        parts=runs,examples=examples,peaks=sorted(peaks.items(),key=lambda x:-x[1]))
    view=(here/"layers.html.in").read_text(encoding="utf-8")
    output.write_text(view.replace("/*continuous*/",json.dumps(context,separators=(",",":"),ensure_ascii=False)),encoding="utf-8")
    print("created",output.name,output.stat().st_size,"bytes",time.perf_counter()-t,peaks,sum(int(r["verified"]) for r in runs))
if __name__=="__main__":create()

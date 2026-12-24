"""Use the generated ends of training requests. The prefix vectors in calibration.bin are not labelled outputs."""
import csv,struct,sys
from linear48_order import np,here,base,wiki,model,decode_blocks,blocks,parts,save,usage
sys.path.insert(0,str(base/"gemwhu-final26/offline30"))
from tokenizers import Tokenizer
directory=base/"gemwhu-final17/lane-order/routes"
def records(file):
    with file.open(encoding="utf8") as f:return list(csv.DictReader(f))
def choose():
    directory.mkdir(exist_ok=True)
    w,series,_=model("smol")
    tok=Tokenizer.from_file(str(base/"gemwhu-final21/tokenizer.json"))
    demo=base/"gemwhu-final23/smol"
    prompts=records(demo/"calibration.csv")
    out=records(demo/"calibration-results.csv")
    raw=[]
    rows=[]
    pointer=0
    for j,r in enumerate(prompts):
        count=len(tok.encode(r["prompt"],add_special_tokens=False).ids)
        pointer+=count-1
        for step in range(16):
            label=out[16*j+step]
            if r["name"]!=label["request"] or step!=int(label["step"]):raise ValueError(label)
            if step%4>=2:
                rows.append(dict(position=len(rows),text=j,request=label["request"],step=step,source=pointer,
                                 token=int(label["token"]),bits=0,origin="decode"))
                raw.append(series[pointer])
            pointer+=1
    if pointer!=len(series):raise ValueError((pointer,len(series)))
    articles=wiki("calibrate")
    for i,r in enumerate(records(base/"gemwhu-final27/wiki/smol-calibrate.csv")):
        if i%8 in (3,4):
            rows.append(dict(position=len(rows),text=len(prompts)+int(r["article"]),request="wiki"+r["article"],
                             step=int(r["prefix"]),source=i,token=int(r["best"]),bits=0,origin="wiki"))
            raw.append(articles[i])
    data=np.array(raw)
    for begin in range(0,len(data),16):
        x=decode_blocks(data[begin:begin+16])
        best=np.full(len(x[0]),-np.inf,"f4")
        token=np.empty(len(best),"i4")
        for region,weights in parts(w):
            y=blocks(weights,x)
            k=y.argmax(axis=1)
            value=y[np.arange(len(best)),k]
            pick=value>best
            token[pick]=region.start+k[pick]
            best[pick]=value[pick]
        for j,r in enumerate(rows[begin:begin+len(best)]):
            if token[j]!=r["token"]:raise ValueError((r,token[j]))
            r["bits"]=int(best.view("<u4")[j])
    for l,r in zip(rows[::2],rows[1::2],strict=True):
        if (l["text"],l["step"]+1)!=(r["text"],r["step"]):raise ValueError(r)
    check=set(map(bytes,data))
    stats=dict(positions=len(data),unique=len(check),decode_requests=len(prompts),articles=len(set(r["text"] for r in rows))-len(prompts))
    for name,path in (("continuation",directory.parent/"rotated/late-rotate-all.x"),
                      ("wiki",base/"gemwhu-final27/wiki/smol-test.bin")):
        rest=np.memmap(path,"u1","r").reshape(-1,612)
        stats[name+"_duplicates"]=sum(bytes(q) in check for q in rest)
    save("route17-training",rows)
    data.tofile(directory/"train.x")
    print(stats|usage(),flush=True)
    save("route17-samples",[stats|usage()])
if __name__=="__main__":choose()

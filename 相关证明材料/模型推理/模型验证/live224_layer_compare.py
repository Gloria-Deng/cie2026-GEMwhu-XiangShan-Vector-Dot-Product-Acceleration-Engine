"""Compare captured Q8 inputs before and after attention on the same prompt positions."""
import argparse
import csv
from pathlib import Path
import struct

from live224_layers import record_bytes
from live224_scores import scalar,read

here=Path(__file__).resolve().parent


def count(a,b):
    return sum(x!=y for x,y in zip(a,b,strict=True))


def half(x):
    return struct.unpack("<e",struct.pack("<e",x))[0]


def first_token(folder):
    records={k:(folder/f"bos-{k}-layer0.bin").read_bytes() for k in ("rv","rv16","ggml","plain32")}
    values=[]
    for k,r in records.items():
        v=struct.unpack_from("<288f",r,3*1152)
        weighted=struct.unpack_from("<288f",r,4*1152)
        same=count(v,weighted)
        rounded=count(map(half,v),weighted)
        qkv=count(r[5760:6066],records["rv"][5760:6066])
        diff=[str(i) for i,(a,b) in enumerate(zip(r[6066:],records["rv"][6066:],strict=True)) if a!=b]
        values.append(dict(method=k,qkv_different=qkv,vs_value=same,vs_f16_value=rounded,
                           attention_different=len(diff),offsets=" ".join(diff)))
    if (records["rv"][6066:]!=records["plain32"][6066:] or
        records["rv16"][6066:]!=records["ggml"][6066:]):raise ValueError("第 0 层量化输入不同")
    return values


def compare(folder,model):
    emb=next(r for r in read(here/"live224-tensors.csv") if r["name"]=="token_embd.weight")
    with model.open("rb") as f:
        f.seek(int(emb["offset"]))
        weights=f.read(int(emb["bytes"]))
    for case in ("bos","john","opening","long"):
        expected={r["method"]:r for r in read(here/"live224-head/rv-head.csv") if r["case"]==case}
        n=int(expected["full-q8"]["prompt"])
        def data(method,ext):
            return (folder/f"{case}-{method}.{ext}").read_bytes()
        if data("ggml","q8")!=(here/"live224-head"/f"{case}-ggml.q8").read_bytes():
            raise ValueError(case,"记录 GGML 层间数据改变了末层输入")
        if case=="bos":
            for k in ("rv","rv16","ggml","plain32"):
                (folder/f"bos-{k}-layer0.bin").write_bytes(data(k,"layers")[:record_bytes])
        for method in ("rv","rv16"):
            scoring=list(scalar(weights,data(method,"q8")))
            top=max(range(len(scoring)),key=scoring.__getitem__)
            if method=="rv" and top!=int(expected["full-q8"]["token"]):raise ValueError(case,method)
            for target in ("ggml","plain16","plain32","auto32"):
                a,b=data(method,"layers"),data(target,"layers")
                if len(a)!=n*6*record_bytes or len(a)!=len(b):raise ValueError(case,target,n)
                def diff(i,j):
                    offset=i*record_bytes+5760+j*306
                    return count(a[offset:offset+306],b[offset:offset+306])
                qkv=[diff(i,0) for i in range(6*n)]
                att=[diff(i,1) for i in range(6*n)]
                first=next(((i//6,i%6,"qkv" if q else "attention",q or v)
                            for i,(q,v) in enumerate(zip(qkv,att)) if q or v),("","","",0))
                host=next(r for r in read(folder/(target+".csv")) if r["case"]==case and r["source"]=="ggml")
                yield dict(case=case,prompt=n,rv_mode=method,x86_mode=target,rv_token=top,x86_token=host["top"],
                           rv_little=scoring[2217],rv_young=scoring[4123],head_different=count(data(method,"q8"),data(target,"q8")),
                           layer_positions=n*6,qkv_different=sum(bool(x) for x in qkv),
                           attention_different=sum(bool(x) for x in att),first_position=first[0],
                           first_layer=first[1],first_stage=first[2],first_bytes=first[3])


def save(path,values):
    with path.open("w",newline="",encoding="utf8") as f:
        writer=csv.DictWriter(f,values[0])
        writer.writeheader()
        writer.writerows(values)


if __name__=="__main__":
    p=argparse.ArgumentParser(description="比较六层中最早改变的量化输入，以及 KV 舍入对首选的影响")
    p.add_argument("--input",type=Path,help="完整的重新计算目录，省略时只需包内第 0 层实际输出")
    p.add_argument("--model",type=Path,default=Path("stories15m-restored.gguf"))
    args=p.parse_args()
    folder=args.input or here/"live224-head"
    if args.input:
        data=list(compare(folder,args.model))
        save(folder/"layer-comparison.csv",data)
        for r in data:
            if r["x86_mode"]=="ggml":print(r["case"],r["rv_mode"],"RV64",r["rv_token"],
                "x86",r["x86_token"],"末层相差",r["head_different"],"B")
    results=first_token(folder)
    if args.input:save(folder/"first-layer.csv",results)
    for r in results:
        print(r["method"],"QKV 量化输入差",r["qkv_different"],"B，注意力输出量化差",
              r["attention_different"],"B，原值和半精度舍入值各有",
              288-r["vs_value"],288-r["vs_f16_value"],"项等于实际注意力输出")

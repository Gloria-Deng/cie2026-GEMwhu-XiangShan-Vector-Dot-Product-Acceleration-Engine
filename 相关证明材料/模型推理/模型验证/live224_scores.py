"""Recompute the 32,000 scores, rounding after each binary32 operation as in the RV64 kernels."""
import argparse
import csv
from pathlib import Path
import struct
import time

here=Path(__file__).resolve().parent
fp=struct.Struct("<f")


def f32(x):
    return fp.unpack(fp.pack(x))[0]


def scalar(weights,activation):
    x=list(struct.iter_unpack("<e32b",activation))
    blocks=struct.iter_unpack("<e32b",weights)
    for _ in range(len(weights)//len(activation)):
        total=0.0
        for block in x:
            w=next(blocks)
            dot=sum(a*b for a,b in zip(w[1:],block[1:]))
            total=f32(total+f32(dot*f32(w[0]*block[0])))
        yield total


def read(path):
    with path.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))


def compare(model,folder):
    emb=next(r for r in read(here/"live224-tensors.csv") if r["name"]=="token_embd.weight")
    with model.open("rb") as f:
        f.seek(int(emb["offset"]))
        weights=f.read(int(emb["bytes"]))
    heads={(r["case"],r["method"]):r for r in read(folder/"rv-head.csv")}
    for row in read(folder/"ggml.csv"):
        case,source=row["case"],row["source"]
        inputs=[(folder/f"{case}-{k}.q8").read_bytes() for k in ("ggml","rv")]
        states=[struct.unpack("<288f",(folder/f"{case}-{k}.f32").read_bytes()) for k in ("ggml","rv")]
        x=inputs[source=="rv"]
        nbytes=sum(a!=b for a,b in zip(*inputs,strict=True))
        changes=sum(a!=b for a,b in zip(*states,strict=True))
        maximum=max(abs(a-b) for a,b in zip(*states,strict=True))
        scores=list(scalar(weights,x))
        best=max(range(32000),key=scores.__getitem__)
        second=max((t for t in range(32000) if t!=best),key=scores.__getitem__)
        if best!=int(row["top"]):raise ValueError(case,source,"两种点积的首选不同")
        if source=="rv":
            for k in ("full-q8","route-packet"):
                if int(heads[case,k]["token"])!=best:raise ValueError(case,k,"RV64 首选不同")
        elif int(row["different_logits"]):raise ValueError(case,"ggml 逐行与实际模型输出不同")
        file=folder/f"{case}-{source}.scores"
        if file.exists():
            native=struct.unpack("<32000f",file.read_bytes())
            if max(range(32000),key=native.__getitem__)!=best:raise ValueError(file)
            if source=="ggml" and (folder/f"{case}-stock.scores").exists():
                with (folder/f"{case}-stock.scores").open("rb") as f:
                    if f.read(32000*4)!=file.read_bytes():raise ValueError(case,"回调前后分数不同")
            whole=max(abs(a-b) for a,b in zip(scores,native))
            print(case,source,"逐行差值最大",format(whole,".9g"),flush=True)
        yield dict(case=case,prompt=row["input"],source=source,fp32_changed=changes,
                   max_hidden_difference=round(maximum,9),q8_changed_bytes=nbytes,rows=len(scores),
                   scalar_top=best,scalar_second=second,scalar_score=scores[best],
                   scalar_margin=scores[best]-scores[second],ggml_top=row["top"],ggml_score=row["score"],
                   little_ggml=row["little"],young_ggml=row["young"],
                   little_scalar=scores[2217],young_scalar=scores[4123])


def main():
    p=argparse.ArgumentParser(description="在标准 GGUF 上交叉计算两种末层输入对应的全部 32,000 个分数")
    p.add_argument("model",type=Path,nargs="?",default=Path("stories15m-restored.gguf"))
    p.add_argument("--input",type=Path,default=here/"live224-head")
    p.add_argument("--out",type=Path,default=Path("head-scores.csv"))
    args=p.parse_args()
    start=time.monotonic()
    result=list(compare(args.model,args.input))
    with args.out.open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,result[0])
        w.writeheader()
        w.writerows(result)
    for r in result:
        print(r["case"],r["source"],"逐块 FP32 与 GGML 的首选均为",r["scalar_top"],
              "前两名相差",format(r["scalar_margin"],".7f"))
    print(f"共 {sum(r['rows'] for r in result):,} 个分数，重算用时 {time.monotonic()-start:.3f} 秒")


if __name__=="__main__":main()

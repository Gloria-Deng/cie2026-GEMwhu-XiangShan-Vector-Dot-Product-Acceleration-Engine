"""Recover the original Stories15M GGUF from the model sections used by the measured RV64 programs."""
import argparse
import csv
from pathlib import Path
import re
import struct
import time

here=Path(__file__).resolve().parent


def parts(kit,method):
    source=(kit/"source/model"/method/"weights.S").read_text()
    names=re.findall(r"^\.set (\w+), weight_image \+ \d+",source,re.M)
    listing=(kit/"runtime"/method/"parts.txt").read_text().splitlines()
    return dict(zip(names,(kit/"runtime/parts"/name for name in listing[1:]),strict=True))


def plain_q8(packed,rows,columns,embedding=False):
    """Undo the column interleave of groups of four rows and put each scale back first."""
    blocks=columns//32
    tile=9 if blocks==9 else 8
    groups=rows//4
    n=rows*blocks
    if embedding:
        scales=bytearray(2*n)
        for i,(value,) in enumerate(struct.iter_unpack("<f",memoryview(packed)[:4*n])):
            struct.pack_into("<e",scales,2*i,value)
        codes=packed[4*n:36*n]
    else:
        codes,scales=packed[:32*n],packed[32*n:34*n]
    raw=bytearray(34*n)
    step=4*blocks*34
    for b in range(blocks):
        chunk,k=divmod(b,tile)
        group=chunk*groups*tile+k
        end=(chunk+1)*groups*tile
        for row in range(4):
            dst=(row*blocks+b)*34
            for j in range(2):
                raw[dst+j::step]=scales[8*group+2*row+j:8*end:8*tile]
            for j in range(32):
                src=128*group+16*(j//4)+4*row+j%4
                raw[dst+2+j::step]=codes[src:128*end:128*tile]
    return raw


def vocabulary(layout):
    if "token_to_row17" not in layout:
        return plain_q8(layout["embeddings"].read_bytes(),32000,288,True)
    index=struct.unpack_from("<32000H",layout["token_to_row17"].read_bytes())
    reps=struct.unpack_from("<15072H",layout["row_to_token17"].read_bytes())
    rows=plain_q8(layout["embeddings"].read_bytes(),len(reps),288,True)
    original=bytearray(32000*306)
    first=[None]*len(reps)
    for token,row in enumerate(index):
        if first[row] is None:first[row]=token
        original[306*token:306*(token+1)]=rows[306*row:306*(row+1)]
    if tuple(first)!=reps:raise ValueError("代表词号与同组最小原始编号不同")
    return original


def recover(kit,output):
    with (kit/"source/live224-flags.csv").open(encoding="utf8") as fp:
        layouts={r["method"]:parts(kit,r["method"]) for r in csv.DictReader(fp)}
    selected=layouts["first"]
    embeddings=vocabulary(selected)
    checked={selected["embeddings"]}
    for method,layout in layouts.items():
        if any(layout[k]!=selected[k] for k in selected if k.startswith("layer") or k=="output_norm"):
            raise ValueError(method,"六层公共权重不同")
        if layout["embeddings"] not in checked:
            if vocabulary(layout)!=embeddings:raise ValueError(method,"词表还原结果不同")
            checked.add(layout["embeddings"])
        elif "token_to_row17" in layout:
            base=next(v for v in layouts.values() if v["embeddings"]==layout["embeddings"])
            if any(base[k]!=layout[k] for k in ("token_to_row17","row_to_token17")):raise ValueError(method)
    print(f"{len(layouts)} 个程序共用六层权重，{len(checked)} 种词表排列逐字节还原为同一份 32,000 行 Q8_0")
    from collections import Counter
    counts=Counter(bytes(embeddings[i:i+306]) for i in range(0,len(embeddings),306))
    print(f"{len(counts):,} 个不同的 Q8 行，{sum(v>1 for v in counts.values())} 行用于多个词，最多一行对应 {max(counts.values()):,} 个词号")
    print(f"代表词号均为同组最小编号，原始嵌入与输出共用 {len(embeddings):,} B")
    with (here/"live224-tensors.csv").open(encoding="utf8") as fp:
        tensors=list(csv.DictReader(fp))
    with output.open("wb") as out:
        out.write((here/"live224-gguf-header.bin").read_bytes())
        last_layer=None
        for entry in tensors:
            name=entry["name"]
            if name=="token_embd.weight":data=embeddings
            elif name=="output_norm.weight":data=selected["output_norm"].read_bytes()[:1152]
            else:
                _,layer,key,_=name.split(".")
                prefix="layer"+layer+"_"
                if key in ("attn_q","attn_k","attn_v"):
                    if last_layer!=layer:
                        qkv=plain_q8(selected[prefix+"qkv"].read_bytes(),864,288)
                        last_layer=layer
                    start="qkv".index(key[-1])*88128
                    data=qkv[start:start+88128]
                else:
                    data=selected[prefix+key].read_bytes()
                    if entry["format"]=="Q8_0":
                        data=plain_q8(data,int(entry["rows"]),int(entry["columns"]))
                    else:data=data[:int(entry["bytes"])]
            if out.tell()!=int(entry["offset"]) or len(data)!=int(entry["bytes"]):raise ValueError(name)
            out.write(data)
    print(f"{len(tensors)} 个张量，{output.stat().st_size:,} B，已生成 {output.name}")


if __name__=="__main__":
    ap=argparse.ArgumentParser(description="从六层 RV64 程序的共享权重恢复原始 Stories15M GGUF")
    ap.add_argument("--kit",type=Path,default=here,help="运行包的解压目录")
    ap.add_argument("--out",type=Path,default=Path("stories15m-restored.gguf"))
    ap.add_argument("--compare",type=Path,help="另与原始 GGUF 逐字节比较")
    args=ap.parse_args()
    start=time.monotonic()
    if args.compare and args.compare.resolve()==args.out.resolve():ap.error("输出文件不能覆盖待比较的模型")
    recover(args.kit,args.out)
    if args.compare:
        with args.compare.open("rb") as old,args.out.open("rb") as new:
            if not all(a==b for a,b in zip(iter(lambda:old.read(1048576),b""),
                                             iter(lambda:new.read(1048576),b""),strict=True)):
                raise ValueError("还原结果与原 GGUF 不一致")
        print("文件头、分词表和全部模型张量与原 GGUF 逐字节相同")
    print(f"用时 {time.monotonic()-start:.3f} 秒")

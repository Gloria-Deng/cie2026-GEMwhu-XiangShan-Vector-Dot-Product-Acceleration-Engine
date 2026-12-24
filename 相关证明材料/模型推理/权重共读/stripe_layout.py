"""Recover every layer in original row order from the compiled weight files."""
from pathlib import Path
import numpy as np
import re,csv

root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
if not root.exists():root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
def load(name):
    path=root/name
    offsets={k:int(v) for k,v in re.findall(r".set (\w+), weight_image \+ (\d+)",(path/"weights.S").read_text())}
    return offsets,np.fromfile(path/"weights.bin","u1")
offsets,ref=load("stream-bos5-dense-four")
records=[]
for name in ("stripe","allstripe"):
    new,data=load(name+"-bos5")
    if new!=offsets or data.size!=ref.size:raise ValueError(name)
    for layer in range(6):
        for part,rows,blocks in [("qkv",864,9),("attn_output",288,9),("ffn_gate",768,9),("ffn_up",768,9),("ffn_down",288,24)]:
            label=f"layer{layer}_{part}"
            base=new[label]
            size=rows*blocks
            if part=="qkv" and name=="stripe":continue
            tile=9 if blocks==9 else 8
            group=(blocks//tile,rows//4,tile)
            q=data[base:base+32*size].reshape(*group,8,4,4).swapaxes(3,4).reshape(*group,4,32)
            d=data[base+32*size:base+34*size].reshape(*group,4,2)
            h=d.copy().view("<u2")
            bits=(h.astype("<u4")<<13)+0x38000000
            if not np.array_equal(bits,h.view("<f2").astype("<f4").view("<u4")):raise ValueError(label)
            raw=np.concatenate((d,q),axis=-1).transpose(1,3,0,2,4).flatten()
            if not np.array_equal(raw,ref[base:base+34*size]):raise ValueError(label)
            data[base:base+34*size]=raw
            records.append([name,label,size,raw.size,int(h.min()),int(h.max())])
    if not np.array_equal(data,ref):raise ValueError(name)
    print(name,data.size,sum(x[2] for x in records if x[0]==name))
with Path(__file__).with_suffix(".csv").open("w",newline="") as f:
    csv.writer(f).writerows([["mode","matrix","matching_scales","matching_bytes","min_half_bits","max_half_bits"],*records])

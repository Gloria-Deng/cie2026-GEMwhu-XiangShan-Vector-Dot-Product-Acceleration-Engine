"""Build module inputs directly from linked weights. Compare with independent original Q8 rows."""
import csv,re
import numpy as np
from pathlib import Path
src=Path(__file__).resolve().parent
base=(Path(__file__).resolve().parents[2]/"本机依赖")
def extract(name,out,index):
    folder=base/"gemwhu-final20"/(name+"-first")
    assembled=(folder/"weights.S").read_text()
    offsets={k:int(v) for k,v in re.findall(r".set (\w+), weight_image \+ (\d+)",assembled)}
    data=(folder/"weights.bin").read_bytes()
    mapping=np.frombuffer(data,"<u2",32000,offsets["token_to_row17"])
    n=(int(mapping.max())+4)//4*4
    ids=np.frombuffer(data,"<u2",n,offsets["row_to_token17"])
    raw=np.fromfile(base/"gemwhu-final17/original.bin","u1").reshape(-1,306)
    count=n
    if name=="radius17":
        record=list(csv.DictReader((src.parent/"17/radius-inputs.csv").open()))[index]
        ref=list(csv.DictReader((src.parent/"17/positions.csv").open()))[index]
        if any(record[k]!=ref[k] for k in ("case","context")) or record["token"]!=ref["full_id"]:raise ValueError(record)
        count=int(record["rows"])
    ref=raw[ids[:count]]
    q=ref.reshape(-1,4,9,34)[:,:,:,2:].reshape(-1,4,9,8,4).transpose(0,2,3,1,4)
    start=offsets["embeddings"]+36*n
    packed=data[start:start+288*count]
    if q.tobytes()!=packed: raise ValueError("embedded integer weights differ")
    (out/"lanes.bin").write_bytes(packed)
    ref.tofile(out/"reference.bin")
    return count

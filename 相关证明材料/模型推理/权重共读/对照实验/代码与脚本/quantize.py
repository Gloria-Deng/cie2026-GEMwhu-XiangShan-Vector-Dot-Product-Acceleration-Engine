"""Generate SmolLM2 GGUF files with a shared Q8 vocabulary and a directly quantized decoder."""
import csv, ctypes as ct, json, os, resource, sys, time
from pathlib import Path
import gguf
import numpy as np

here=Path(__file__).resolve().parent
assets=Path(os.environ.get("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[3]/"本机依赖"))))
out=assets/"gemwhu-final20/smol"
llama=assets/"gemwhu-final23"
q8=llama/"smol/smol-q8.gguf"
src=assets/"gemwhu-final21/model.safetensors"
matrix={
    "attn_q":"self_attn.q_proj", "attn_k":"self_attn.k_proj", "attn_v":"self_attn.v_proj",
    "attn_output":"self_attn.o_proj", "ffn_down":"mlp.down_proj",
    "ffn_gate":"mlp.gate_proj", "ffn_up":"mlp.up_proj",
}
def tensor(reader, meta, offset, name):
    _,i,op,_=name.split(".")
    spec=meta[f"model.layers.{i}.{matrix[op]}.weight"]
    if spec["dtype"]!="BF16":raise ValueError(spec["dtype"])
    n,m=spec["shape"]
    reader.seek(offset+spec["data_offsets"][0])
    a=np.fromfile(reader,dtype="<u2",count=n*m).astype("<u4")
    a<<=16
    x=a.view("<f4").reshape(n,m)
    if op in ("attn_q","attn_k"):
        h=9 if op=="attn_q" else 3
        x=x.reshape(h,2,n//h//2,m).swapaxes(1,2).reshape(n,m)
    return np.ascontiguousarray(x)

def convert(kind):
    t0=time.monotonic()
    encode=ct.CDLL(str(llama/"build/bin/libggml-base.so")).ggml_quantize_chunk
    encode.argtypes=[ct.c_int,ct.c_void_p,ct.c_void_p,ct.c_int64,ct.c_int64,ct.c_int64,ct.c_void_p]
    encode.restype=ct.c_size_t
    path=out/f"smol-{kind}.gguf"
    reader=gguf.GGUFReader(q8)
    writer=gguf.GGUFWriter(path,"llama")
    for f in reader.fields.values():
        if f.name.startswith("GGUF.") or f.name in ("general.architecture","general.file_type","general.quantization_version"):continue
        writer.add_key_value(f.name,f.contents(),f.types[0],sub_type=f.types[-1] if len(f.types)>1 else None)
    writer.add_quantization_version(2)
    qt=gguf.GGMLQuantizationType[kind.upper()]
    blocks,bs=gguf.GGML_QUANT_SIZES[qt]
    body=0
    matched=0
    with src.open("rb") as inp:
        length=int.from_bytes(inp.read(8),"little")
        meta=json.loads(inp.read(length))
        for t in reader.tensors:
            if t.name.startswith("blk.") and t.data.ndim==2:
                x=tensor(inp,meta,8+length,t.name)
                expected=gguf.quantize(x,gguf.GGMLQuantizationType.Q8_0)
                if not np.array_equal(t.data,expected):
                    raise ValueError((t.name,np.sum(expected!=t.data),x.shape))
                matched+=1
                raw=np.empty((x.shape[0],x.shape[1]//blocks*bs),np.uint8)
                n=encode(int(qt),x.ctypes.data,raw.ctypes.data,0,*x.shape,None)
                if n!=raw.nbytes:raise ValueError((t.name,n,raw.nbytes))
                writer.add_tensor(t.name,raw,raw_dtype=qt)
                body+=n
            else:
                writer.add_tensor(t.name,t.data,raw_dtype=t.tensor_type)
    writer.write_header_to_file()
    writer.write_kv_data_to_file()
    writer.write_tensors_to_file()
    writer.close()
    chk=gguf.GGUFReader(path)
    vocab=next(t for t in chk.tensors if t.name=="token_embd.weight")
    if not np.array_equal(vocab.data,next(t.data for t in reader.tensors if t.name==vocab.name)):raise ValueError("vocabulary")
    return dict(name=kind,verified_q8_matrices=matched,body=body,embedding=vocab.n_bytes,
        parameters=sum(t.n_bytes for t in chk.tensors),gguf=path.stat().st_size,
        seconds=round(time.monotonic()-t0,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)

if __name__=="__main__":
    out.mkdir(exist_ok=True,parents=True)
    with (here/"sizes.csv").open("w",newline="") as f:
        for kind in sys.argv[1:] or ["q4_0","iq4_nl","mxfp4"]:
            row=convert(kind)
            w=csv.DictWriter(f,fieldnames=list(row))
            if not f.tell():w.writeheader()
            w.writerow(row)
            f.flush()
            print(row,flush=True)

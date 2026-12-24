"""Build six evaluation GGUF files from the FP32 Stories15M model on the host."""
from pathlib import Path
import argparse,subprocess,os
import numpy as np
import gguf
here=Path(__file__).resolve().parent
support=here if (here/'encode.c').exists() else here.parent/'22'
def tuned(original,data):
    x=original.reshape(-1,32)
    e=data.reshape(-1,17)[:,0].astype("i4")
    def trial(exponent):
        a=np.ldexp(abs(x),128-exponent[:,None])
        idx=np.searchsorted([.5,1.5,2.5,3.5,5,7,10],a).astype("u1")
        q=np.array([0,1,2,3,4,6,8,12],dtype="f4")[idx]
        y=np.copysign(np.ldexp(q,exponent[:,None]-128),x)
        idx+=np.where((x<0)&(idx!=0),8,0).astype("u1")
        return ((x-y)**2).sum(1),np.column_stack((exponent.astype("u1"),idx[:,:16]|(idx[:,16:]<<4)))
    loss,raw=trial(e)
    for delta in (-1,1):
        err,candidate=trial(e+delta)
        take=(err<loss)&(e>0)&(e<254)
        loss[take]=err[take]
        raw[take]=candidate[take]
    return raw.reshape(data.shape)
def export(reader,dest,tag,mats,raw):
    writer=gguf.GGUFWriter(dest/("stories15M-"+tag+".gguf"),"llama")
    skip={"general.architecture","general.file_type","general.quantization_version"}
    for prop in reader.fields.values():
        if prop.name.startswith("GGUF.") or prop.name in skip:continue
        writer.add_key_value(prop.name,prop.contents(),prop.types[0],sub_type=prop.types[-1] if len(prop.types)>1 else None)
    writer.add_quantization_version(2)
    for tensor in reader.tensors:
        name=tensor.name
        if name=="output.weight":continue
        if name not in mats:
            writer.add_tensor(name,tensor.data)
            continue
        mix=tag.startswith("attn2-")
        mode=("mxfp4" if name.startswith("blk.2.attn_") else "q8_0") if mix else tag
        data=raw[mode][name]
        if mode=="mxfp4" and tag=="attn2-tuned":data=tuned(mats[name],data)
        writer.add_tensor(name,data,raw_dtype=getattr(gguf.GGMLQuantizationType,mode.upper()))
    writer.write_header_to_file()
    writer.write_kv_data_to_file()
    writer.write_tensors_to_file()
    writer.close()
def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("src",type=Path,help="llama.cpp checkout")
    p.add_argument("fp32",type=Path,help="stories15M.gguf from ggml-org/tiny-llamas")
    p.add_argument("dest",type=Path)
    args=p.parse_args()
    g=args.src.resolve()/"ggml"
    dest=args.dest.resolve()
    dest.mkdir(exist_ok=True,parents=True)
    reader=gguf.GGUFReader(args.fp32)
    tensors={x.name:x.data for x in reader.tensors}
    if not np.array_equal(tensors["token_embd.weight"],tensors["output.weight"]):raise ValueError("Expected tied weights")
    mats={k:v for k,v in tensors.items() if v.ndim==2 and k!="output.weight"}
    subprocess.run([os.getenv("HOST_CC","cc"),"-O3","-I",g/"include","-I",g/"src","-I",g/"src/ggml-cpu",
        "-ffunction-sections","-fdata-sections","-Wl,--gc-sections",support/"encode.c",g/"src/ggml-quants.c","-lm",
        "-o",dest/"encode"],check=True)
    with (dest/"matrices.f32").open("wb") as f:
        for v in mats.values():v.astype("<f4",copy=False).tofile(f)
    with (dest/"matrices.f32").open("rb") as f:subprocess.run([dest/"encode"],cwd=dest,stdin=f,check=True)
    raw={}
    for tag,stride in (("q8_0",34),("q4_0",18),("iq4_nl",18),("mxfp4",17)):
        data=np.memmap(dest/(tag+".bin"),dtype="u1",mode="r")
        start=0
        raw[tag]={}
        for key,mat in mats.items():
            end=start+mat.size//32*stride
            raw[tag][key]=data[start:end].reshape(len(mat),-1)
            start=end
        if start!=len(data):raise ValueError(tag)
    for tag in [*raw,"attn2-raw","attn2-tuned"]:
        export(reader,dest,tag,mats,raw)
        print(tag,(dest/("stories15M-"+tag+".gguf")).stat().st_size,flush=True)
if __name__=="__main__":main()

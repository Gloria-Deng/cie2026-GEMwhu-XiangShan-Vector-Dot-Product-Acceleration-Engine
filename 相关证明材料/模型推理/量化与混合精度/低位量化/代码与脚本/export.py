from data22 import gguf,root,source,save,np,original
from mx import read_format

def export(kind,overrides=None):
    reader=gguf.GGUFReader(source)
    path=root/("stories15M-"+kind+".gguf")
    writer=gguf.GGUFWriter(path,"llama")
    for f in reader.fields.values():
        if f.name.startswith("GGUF.") or f.name in ("general.architecture","general.file_type","general.quantization_version"): continue
        writer.add_key_value(f.name,f.contents(),f.types[0],sub_type=f.types[-1] if len(f.types)>1 else None)
    writer.add_quantization_version(2)
    raw=read_format("q8_0" if overrides else kind)
    if overrides:raw.update(overrides)
    def type_of(name):
        fmt=("mxfp4" if name in overrides else "q8_0") if overrides else kind
        return getattr(gguf.GGMLQuantizationType,fmt.upper())
    for tensor in reader.tensors:
        name=tensor.name
        if name=="output.weight": continue
        if name in raw: writer.add_tensor(name,raw[name],raw_dtype=type_of(name))
        else: writer.add_tensor(name,tensor.data)
    writer.write_header_to_file()
    writer.write_kv_data_to_file()
    writer.write_tensors_to_file()
    writer.close()
    checked=gguf.GGUFReader(path)
    for x in checked.tensors:
        if x.name in raw and (x.tensor_type!=type_of(x.name) or not np.array_equal(x.data,raw[x.name])): raise ValueError(x.name)
    return dict(kind=kind,gguf=path.stat().st_size,weights=sum(t.n_bytes for t in checked.tensors),
                blocks=sum(x.nbytes for x in raw.values()),tensors=len(checked.tensors))
if __name__=="__main__":
    rows=[export(kind) for kind in ("q8_0","q4_0","iq4_nl","mxfp4")]
    save("sizes.csv",rows)
    print(rows)

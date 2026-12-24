"""Encode both sides of the duplicate-question task with the same frozen public BGE model."""
import os,time,requests
from pathlib import Path
import numpy as np
import psutil
from qa_fetch import base
from qa_prepare import read,norm,integer,save
from tokenizers import Tokenizer
import onnxruntime as ort
revision="5c38ec7c405ec4b44b94cc5a9bb96e735b38267a"
os.environ["TOKENIZERS_PARALLELISM"]="false"
def get(name):
    local=base/Path(name).name
    if local.exists():return local
    url=f"https://huggingface.co/BAAI/bge-small-en-v1.5/resolve/{revision}/"+name
    with requests.get(url,stream=True,timeout=120) as src:
        src.raise_for_status()
        temp=local.with_suffix(".part")
        with temp.open("wb") as f:
            for block in src.iter_content(1<<20):f.write(block)
        temp.replace(local)
    print(name,local.stat().st_size,flush=True)
    return local
def main():
    begin=time.monotonic()
    enc=Tokenizer.from_file(str(get("tokenizer.json")))
    enc.enable_truncation(max_length=64)
    enc.enable_padding()
    opt=ort.SessionOptions()
    opt.intra_op_num_threads=2
    opt.inter_op_num_threads=1
    model=ort.InferenceSession(str(get("onnx/model.onnx")),sess_options=opt,providers=["CPUExecutionProvider"])
    names=[v.name for v in model.get_inputs()]
    print(names,[(v.name,v.shape) for v in model.get_outputs()],round(time.monotonic()-begin,3),flush=True)
    report=[]
    for part,field in [("queries","text"),("corpus","title")]:
        docs=[x[field] for x in read(part+".txt")]
        path=base/("bge-"+part+".npy")
        if path.exists():continue
        t=time.monotonic()
        size=1 if part=="queries" else 64
        order=np.argsort([len(q) for q in docs],kind="stable") if size>1 else np.arange(len(docs))
        result=np.zeros((len(docs),384),"f4")
        times=[]
        tokens=0
        for begin in range(0,len(docs),size):
            ids=order[begin:begin+size]
            tick=time.monotonic()
            batch=enc.encode_batch([docs[i] for i in ids])
            data={"input_ids":np.array([r.ids for r in batch],"i8"),"attention_mask":np.array([r.attention_mask for r in batch],"i8"),
                  "token_type_ids":np.array([r.type_ids for r in batch],"i8")}
            y=model.run(None,{n:data[n] for n in names})[0]
            if y.ndim==3:y=y[:,0]
            result[ids]=norm(y)
            times.append(1000*(time.monotonic()-tick))
            tokens+=int(data["attention_mask"].sum())
            if begin%(size*64)==0:print(part,begin,len(docs),round(time.monotonic()-t,2),flush=True)
        duration=time.monotonic()-t
        np.save(path,result)
        integer(127*result).astype("i1").tofile(base/f"bge-{part}.bin")
        r=dict(part=part,rows=len(result),dim=384,tokens=tokens,batch=size,threads=2,seconds=round(duration,4),
               median_batch_ms=round(float(np.median(times)),4),p95_batch_ms=round(float(np.percentile(times,95)),4),
               peak_kib=psutil.Process().memory_info().peak_wset//1024)
        print(r,flush=True)
        report.append(r)
    if report:save("qa-encoder",report)
if __name__=="__main__":main()

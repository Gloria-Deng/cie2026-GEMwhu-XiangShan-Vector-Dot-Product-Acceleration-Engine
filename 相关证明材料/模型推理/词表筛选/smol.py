"""Exact top-one on a second tied Q8_0 embedding, with an FP32 transformer body."""
from pathlib import Path
import csv,sys,time,os
from types import SimpleNamespace
import numpy as np
import torch as t
from transformers import AutoModelForCausalLM
from tokenizers import Tokenizer
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here))
from audit import project,v
root=v.LOCAL.parent/"gemwhu-final21"
t.set_num_threads(3)
start=time.perf_counter()
tok=Tokenizer.from_file(str(root/"tokenizer.json"))
model=AutoModelForCausalLM.from_pretrained(root,local_files_only=True,dtype=t.float32).eval()
original=model.get_input_embeddings().weight
if original.data_ptr()!=model.get_output_embeddings().weight.data_ptr(): raise ValueError("untied")
w=v.ref.quantize(original.detach().numpy(),v.ref.Q8)
scale,q=v.split(w.reshape(len(w),-1,34))
ctx=SimpleNamespace(split=v.split,dots=v.dots,unpack=v.unpack,scores=v.scores,ref=v.ref,
                    model=SimpleNamespace(classifier=w),scale_w=scale,h=q>>4,lo=v.pack(q.view("u1")&15))
print("tied",q.shape,w.nbytes,flush=True)
work=v.LOCAL.parent/"gemwhu-final17"
w.tofile(work/"smol-q8.bin")
inputs=[]
with t.inference_mode():
    model.get_input_embeddings().weight.copy_(t.from_numpy(v.ref.dequantize(w,v.ref.Q8)))
def score(x,source,doc,pos):
    a=v.ref.quantize(x.contiguous().numpy(),v.ref.Q8)
    inputs.append(a)
    best,y,g,full,upper,mid=project(a,ctx)
    i=int(full.argmax())
    err=int((upper<full).sum())
    if err or i!=best or full[i].view("u4")!=y.view("u4"):raise ValueError(source,doc,pos)
    writer.writerow([source,doc,pos,i,best,full[i].view("u4"),y.view("u4"),err,4*len(g),mid.argmax(),int(mid.argmax()!=i)])
    return int(best)
docs=(v.LOCAL/"heldout-outer4/TinyStories-valid.txt").read_text(encoding="utf8").split("<|endoftext|>")
extra=bool(os.getenv("SMOL_EXTRA"))
report=here/"smol-extra.csv" if extra else work/"smol-repeat.csv" if os.getenv("SMOL_REPEAT") else here/"smol.csv"
with t.inference_mode(),report.open("w",newline="") as f:
    writer=csv.writer(f)
    writer.writerow("sample case context full_id four_id full_bits four_bits bound_errors rows midpoint midpoint_error".split())
    count=0
    for j in (range(13000,15000,13) if extra else range(11000,11100)):
        ids=[0]+tok.encode(docs[j].strip(),add_special_tokens=False).ids
        length=[64,128,256][count%3] if extra else 128
        if len(ids)<length:continue
        h=model.model(input_ids=t.tensor([ids[:length]]),use_cache=False).last_hidden_state[0]
        for k in range(length-(4 if extra else 16),length):score(h[k],"text",j,k+1)
        count+=1
        f.flush()
        if count==(24 if extra else 8):break
    for j,text in enumerate([] if extra else ["Once upon a time","The little bird","One day a girl"]):
        ids=[0]+tok.encode(text,add_special_tokens=False).ids
        out=[]
        for _ in range(16):
            h=model.model(input_ids=t.tensor([ids+out]),use_cache=False).last_hidden_state[0,-1]
            out.append(score(h,"generate",j,len(ids)+len(out)))
            if out[-1]==model.config.eos_token_id:break
        print(text,out,flush=True)
        f.flush()
np.stack(inputs).tofile(work/("smol-extra-inputs.bin" if extra else "smol-inputs.bin"))
print("seconds",time.perf_counter()-start)

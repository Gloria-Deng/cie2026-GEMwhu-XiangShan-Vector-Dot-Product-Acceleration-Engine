"""Use a separate set of SmolLM2 texts for training the residual metric and evaluating actual reads."""
from pathlib import Path
import time,csv,psutil
from audit import v
import numpy as np
from transformers import AutoModelForCausalLM
from tokenizers import Tokenizer
import torch as t
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
assets=root.parent/"gemwhu-final21"
t.set_num_threads(2)
started=time.monotonic()
model=AutoModelForCausalLM.from_pretrained(assets,local_files_only=True,dtype=t.float32).eval()
tok=Tokenizer.from_file(str(assets/"tokenizer.json"))
w=np.fromfile(root/"smol-q8.bin","u1").reshape(-1,612)
with t.inference_mode():
    emb=model.get_input_embeddings().weight
    if emb.data_ptr()!=model.get_output_embeddings().weight.data_ptr():raise ValueError("model")
    if not np.array_equal(v.ref.quantize(emb.detach().numpy(),v.ref.Q8).reshape(w.shape),w):raise ValueError("weights")
    emb.copy_(t.from_numpy(v.ref.dequantize(w,v.ref.Q8)).reshape(emb.shape))
docs=(v.LOCAL/"heldout-outer4/TinyStories-valid.txt").read_text(encoding="utf8").split("<|endoftext|>")
rows=[]
with t.inference_mode():
    for part,start,count,samples in (("training",7500,192,64),("validation",8200,32,8),("unseen",8600,64,16)):
        tick=time.monotonic()
        chosen=[]
        for i in range(start,len(docs)):
            ids=[0]+tok.encode(docs[i].strip(),add_special_tokens=False).ids
            if len(ids)>=128:chosen.append((i,ids[:128]))
            if len(chosen)==count:break
        if chosen[-1][0]>=dict(training=8200,validation=8600,unseen=9400)[part]:raise ValueError(chosen[-1][0])
        pos=np.arange(128//samples-1,128,128//samples)
        with (root/f"residual-{part}.bin").open("wb") as out:
            for base in range(0,len(chosen),4):
                batch=chosen[base:base+4]
                h=model.model(input_ids=t.tensor([ids for i,ids in batch]),use_cache=False).last_hidden_state
                packed=v.ref.quantize(h[:,pos].contiguous().numpy().reshape(-1,576),v.ref.Q8)
                out.write(packed.tobytes())
                for i,ids in batch:
                    rows.append(dict(split=part,doc=i,count=samples,first=int(pos[0]+1),stride=int(128//samples),last=int(pos[-1]+1)))
                if base%32==0:print(part,base+len(batch),round(time.monotonic()-tick,2),flush=True)
        print(part,chosen[0][0],chosen[-1][0],count*samples,"elapsed",round(time.monotonic()-started,2),
              "peak",psutil.Process().memory_info().peak_wset//1024,flush=True)
        with (here/"residual-inputs.csv").open("w",newline="") as f:
            wr=csv.DictWriter(f,fieldnames=list(rows[0]));wr.writeheader();wr.writerows(rows)

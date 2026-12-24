"""Compare full causal logits with Transformers on the same source token positions."""
import torch, numpy as np
from transformers import AutoModelForCausalLM
from model import root,here,save,csv
torch.set_num_threads(4)
ids=np.load(root/"story-17000.npz")["tokens"]
rows=list(csv.DictReader((here/"cpu-17000.csv").open()))
idx=torch.tensor([int(r["length"])-1 for r in rows])
net=AutoModelForCausalLM.from_pretrained(root,local_files_only=True,dtype=torch.float32).eval()
with torch.inference_mode():
    y=net(torch.from_numpy(ids)[None],use_cache=False,logits_to_keep=idx).logits[0]
out=[dict(length=r["length"],ours=r["token"],transformers=token) for r,token in zip(rows,y.argmax(-1).tolist())]
print(out)
save("transformers.csv",out)

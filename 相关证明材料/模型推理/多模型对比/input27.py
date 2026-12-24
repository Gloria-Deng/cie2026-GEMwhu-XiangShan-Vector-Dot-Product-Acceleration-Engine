"""Use the first held-out story, end of the prefix, as a real second-layer FFN input."""
from pathlib import Path
import csv,sys
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"22"))
from integer import load,forward,t,F,np,q8
from data22 import gguf,root
work=root.parent/"gemwhu-final27"
t.set_num_threads(3)
name="blk.1.ffn_down"
w=load("q8_0")
with (here.parent/"22/heldout.csv").open() as f:
    ids=t.tensor([list(map(int,r["tokens"].split())) for r in list(csv.DictReader(f))[:4]])
def capture(x,weight):
    if weight is w[name]:
        gguf.quantize(x[0,-1].numpy(),gguf.GGMLQuantizationType.Q8_0).tofile(work/"x.bin")
    q,d=q8(x,32)
    return F.linear((q*d).reshape(x.shape),weight)
with t.inference_mode():
    forward(w,ids[:,:-1],capture)
r=gguf.GGUFReader(root/"stories15M-q8_0.gguf")
next(v.data for v in r.tensors if v.name==name+".weight").tofile(work/"original.bin")
data=np.fromfile(work/(name+"-wanda.bin"),"u1").reshape(-1,34)
idx=np.fromfile(work/(name+"-wanda.idx"),"u1").reshape(-1,8,2)
weights=data[:,2:].reshape(-1,8,4)
values=np.take_along_axis(weights,idx,axis=2)
check=np.zeros_like(weights)
np.put_along_axis(check,idx,values,axis=2)
if not np.array_equal(check,weights):raise ValueError("2:4 positions")
code=idx[:,:,0]+4*idx[:,:,1]
packed=np.concatenate((data[:,:2],code[:,:4]|(code[:,4:]<<4),values.reshape(-1,16)),axis=1)
packed.tofile(work/"sparse.bin")
x=np.fromfile(work/"x.bin","u1").reshape(24,34)
for tag,b in [("original",np.fromfile(work/"original.bin","u1").reshape(-1,34)),("pruned",data)]:
    dot=np.einsum("rbi,bi->rb",b[:,2:].view("i1").reshape(288,24,32),x[:,2:].view("i1"),dtype="i4")
    d=b[:,:2].copy().view("<f2").astype("f4").reshape(288,24)*x[:,:2].copy().view("<f2").astype("f4").reshape(24)
    y=np.cumsum(dot.astype("f4")*d,1,dtype="f4")[:,-1]
    y.tofile(work/(tag+".out"))
print(x.shape,packed.shape)
values.reshape(-1,4,4).transpose(0,2,1).copy().tofile(work/"values.bin")

meta=sum(idx.reshape(-1,4,4)[:,:,k]<<(2*k) for k in range(4))
meta.tofile(work/"indices.bin")
data[:,:2].copy().tofile(work/"d.bin")

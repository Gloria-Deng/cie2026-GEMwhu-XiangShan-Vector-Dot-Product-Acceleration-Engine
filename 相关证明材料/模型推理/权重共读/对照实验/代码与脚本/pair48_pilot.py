"""Check the two-position, four-row 16-bit accumulation against a real key projection."""
from pathlib import Path
import numpy as np
import time,csv,resource
here=Path(__file__).resolve().parent
base=((Path(__file__).resolve().parents[3]/"本机依赖")/"gemwhu-final20/smol/block32/keys32")
def read(name,dtype):
    return np.fromfile(base/("dot48-b2-"+name),dtype)
start=time.monotonic()
w=read("packed","u1").reshape(6,18,8,4,4,4)
code=np.concatenate([w&15,w>>4],axis=-1).astype("i4")-8
x=read("ins","i1")[:4*576].reshape(2,18,2,4,8).transpose(0,2,1,3,4).reshape(4,18,4,8).astype("i4")
factors=read("factors","<f4").reshape(2,18,2).transpose(0,2,1).reshape(4,18)
scales=read("scales","<f2").reshape(6,18,8,4).astype("f4")
gold=read("expected","<f4").reshape(4,192)
products=np.einsum("sbgkrc,pbkc->psbgkr",code,x)
partials=products.cumsum(axis=4)
narrow=partials.astype("i2")
if not np.array_equal(partials,narrow):raise ArithmeticError("int16 overflow")
scores=np.zeros((4,6,8,4),"f4")
for b in range(18):
    mix=factors[:,b,None,None,None]*scales[None,:,b,:,:]
    scores+=narrow[:,:,b,:,-1,:].astype("f4")*mix
if not np.array_equal(scores.reshape(4,-1).view("u4"),gold.view("u4")):raise ArithmeticError("FP32")
row=dict(layer=14,positions=4,outputs=gold.size,integers=partials.size,blocks=partials.size//4,
         activation_min=x.min(),activation_max=x.max(),product_min=products.min(),product_max=products.max(),
         sum_min=partials.min(),sum_max=partials.max(),reference_ops=partials.size//4,pair_ops=partials.size//8,
         seconds=round(time.monotonic()-start,5),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
print(row)
with (here/"pair48-pilot.csv").open("w",newline="") as out:
    writer=csv.DictWriter(out,fieldnames=row);writer.writeheader();writer.writerow(row)

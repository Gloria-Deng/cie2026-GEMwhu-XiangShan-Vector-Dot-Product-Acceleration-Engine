"""Read the four real quantized down inputs from the first layer of the opening story."""
from pathlib import Path
import sys,numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from audit import v
from stripe import stripe
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
out=root/"down4"
out.mkdir(exist_ok=True)
engine=v.ref.Reference(v.model,"f32")
weight=engine.layers[0]["ffn_down"]
project=engine.matvec
inputs=[]
outputs=[]
def capture(w,x):
    y=project(w,x)
    if w is weight:
        inputs.append(x.copy())
        outputs.append(y.copy())
    return y
engine.matvec=capture
ids=list(map(int,(root/"allstripe-opening14/prompt.txt").read_text().split(",")[:4]))
for token in ids:engine.advance(token)
a=np.stack(inputs).reshape(4,24,34)
b=np.stack(outputs).reshape(4,288)
a.tofile(out/"input")
b.tofile(out/"answer")
stripe(weight).tofile(out/"weights")
print(ids,a.nbytes,b.nbytes)

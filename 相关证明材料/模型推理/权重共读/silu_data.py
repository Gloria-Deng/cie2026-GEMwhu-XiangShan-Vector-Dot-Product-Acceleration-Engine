"""Capture the six layers of the opening prompt before the gate nonlinearity."""
from pathlib import Path
import sys,numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from audit import v
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
out=root/"silu"
out.mkdir(exist_ok=True)
engine=v.ref.Reference(v.model,"f32")
project=engine.matvec
gates=[]
ups=[]
def capture(w,x):
    y=project(w,x)
    for layer in engine.layers:
        if w is layer["ffn_gate"]:gates.append(y.copy())
        if w is layer["ffn_up"]:ups.append(y.copy())
    return y
engine.matvec=capture
for token in map(int,(root/"allstripe-opening14/prompt.txt").read_text().split(",")):engine.advance(token)
a=np.stack(gates).astype("<f4")
b=np.stack(ups).astype("<f4")
print(a.shape,a.min(),a.max(),b.shape)
a.tofile(out/"g.bin")
b.tofile(out/"u.bin")

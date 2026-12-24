"""Four input tokens from the actual prompt, prior to the first positional rotation."""
from pathlib import Path
import sys,numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from audit import v
from stripe import stripe
out=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20/prefill")
out.mkdir(exist_ok=True)
engine=v.ref.Reference(v.model,"f32")
layer=engine.layers[0]
ids=list(map(int,(out.parent/"allstripe-opening14/prompt.txt").read_text().split(",")[:4]))
inputs=[v.ref.quantize(engine.normalize(engine.embed(t),layer["attn_norm"]),v.ref.Q8) for t in ids]
results=np.stack([v.ref.projection(layer["qkv"],a) for a in inputs])
np.stack(inputs).tofile(out/"input")
results.tofile(out/"answer")
w=stripe(layer["qkv"])
w.tofile(out/"weights")
print(ids,results.shape,w.nbytes)

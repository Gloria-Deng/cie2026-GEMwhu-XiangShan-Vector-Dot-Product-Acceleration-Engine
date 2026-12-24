"""Materialize the three-stage design without overwriting the two-stage images."""
from late_score import root,read,build,tile,usage
import numpy as np
from pathlib import Path
dest=root/"late"
dest.mkdir(exist_ok=True)
w=read("smol-q8")
tr,code,s,info,guards=build(w)
for tag,lo,hi in (("head",0,256),("part",256,384),("end",384,512)):
    tile(code[:,lo:hi]).tofile(dest/(tag+".q"))
    np.stack((s.reshape(-1,4),info[hi][0].reshape(-1,4)),axis=1).astype("<f4").tofile(dest/(tag+".meta"))
for f,a in (("q",tile(tr[1])),("d",tr[0].reshape(-1,4,18).transpose(0,2,1).astype("<f4"))):
    if a.tobytes()!=(root/"balanced"/("basis."+f)).read_bytes():raise ValueError("query basis")
np.asarray([*guards,*[v for k in (256,384,512) for v in info[k][1:]]],"<f8").tofile(dest/"parameters")
print("prepared",usage())

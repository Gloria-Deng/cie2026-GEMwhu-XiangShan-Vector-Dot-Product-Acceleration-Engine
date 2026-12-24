"""Use the radii calibrated on the identical tied tensor. Keep all model files in their original layout."""
from pathlib import Path
import numpy as np

def load_layout(embedding,path):
    ref=np.fromfile(Path(path).with_name("original.bin"),"u1").reshape(-1,306)
    if not np.array_equal(embedding,ref):raise ValueError("Recompute ellipsoid radii for the requested vocabulary")
    with np.load(path) as data:
        basis=data["basis17"].reshape(-1,4,9,34).transpose(0,2,1,3)
        d=basis[...,:2].copy().view("<f2").astype("<f4").view("u1").ravel()
        q=basis[...,2:].reshape(-1,9,4,8,4).transpose(0,1,3,2,4).ravel()
        extra=(("basis17",np.r_[d,q],"const unsigned char"),("beta17",data["beta17"],"const double"),
               ("normpad17",data["normpad17"],"const double"))
        return (data["token_to_row17"],data["row_to_token17"],int(data["anchor17"][0]),
                data["ends17"],data["radii17"],extra)
def code(stream,ahead):
    return stream("full",ahead=ahead,variable=True,emit_scores=True).replace("emit27","basis_score17")

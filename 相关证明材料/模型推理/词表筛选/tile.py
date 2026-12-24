"""Interleave the four rows of each block so one 64-byte load reads a tile."""
from pathlib import Path
import numpy as np

def interleave(out):
    with (out/"vocab.bin").open("rb") as raw, (out/"tile4.weights").open("wb") as dst:
        dst.write(raw.read(576000))
        for _ in range(2):
            group=np.fromfile(raw,np.uint8,4608000).reshape(8000,4,9,16)
            group.transpose(0,2,1,3).tofile(dst)
    with (out/"tile4.weights").open("rb") as f, (out/"original.bin").open("rb") as src:
        d=np.fromfile(f,"<u2",288000).reshape(32000,9)
        def unpack():
            p=np.fromfile(f,np.uint8,4608000).reshape(8000,9,4,16)
            p=p.transpose(0,2,1,3).reshape(32000,9,16)
            return np.concatenate((p&15,p>>4),axis=2)
        q=((unpack()^8)<<4)|unpack()
        old=np.fromfile(src,np.uint8).reshape(32000,9,34)
        if not np.array_equal(old[:,:,2:],q) or not np.array_equal(old[:,:,:2].copy().view("<u2")[:,:,0],d):
            raise ValueError("Interleaved projection does not restore embedding")
    wide=d.view("<f2").astype("<f4").reshape(8000,4,9).transpose(0,2,1)
    with (out/"tile4.weights").open("rb") as source, (out/"wide.weights").open("wb") as dst:
        source.seek(576000)
        wide.tofile(dst)
        dst.write(source.read())
    with (out/"fullwide.weights").open("wb") as dst:
        wide.tofile(dst)
        q.reshape(8000,4,9,32).transpose(0,2,1,3).tofile(dst)
    print("tile4 restored",old.size,"bytes")

if __name__=="__main__":
    interleave(((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17"))

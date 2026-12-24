import numpy as np
from pathlib import Path
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
w=np.fromfile(work/"smol-q8.bin",dtype="u1").reshape(-1,34)
q=w[:,2:]
def plane(bit):
    return np.packbits((q>>bit)&1,axis=1,bitorder="little")
n=(q>>3)&15
np.concatenate((w[:,:2],plane(7)^255,n[:,:16]|(n[:,16:]<<4)),axis=1).tofile(work/"smol-high.bin")
np.concatenate([plane(i) for i in range(3)],axis=1).tofile(work/"smol-low.bin")

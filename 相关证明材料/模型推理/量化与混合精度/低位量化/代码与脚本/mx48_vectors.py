"""Supply the exact registers of the 7,776 MXFP4 QKV instructions. Check every final integer dot."""
import numpy as np
from mx48_host import base,data,work
from pathlib import Path


def hexword(x):
    return x.tobytes()[::-1].hex()


def make(recoded):
    x=np.fromfile(data/"tuned/rv-x.bin","i1").reshape(9,2,16)
    y=np.fromfile(data/"tuned/rv-expanded.bin","i1").reshape(216,4,9,32).transpose(0,2,1,3)
    w=np.fromfile(work/("packed.bin" if recoded else "mx.bin"),"u1").reshape(216,9,4,16)
    dst=base/"gemwhu-final24/mx48/words.txt"
    dst.parent.mkdir(parents=True,exist_ok=True)
    with dst.open("w") as f:
        for r in range(216):
            for b in range(9):
                previous=np.zeros(4,"<i4")
                for j,op in enumerate((0x130,0x131,0x132,0x131)):
                    sub=np.s_[j*8:(j+1)*8]
                    act=x[b,j//2]
                    dot=y[r,b,:,sub].astype("i4")@x[b].ravel()[sub].astype("i4")
                    result=previous+dot
                    print(f"{op:03x}",hexword(w[r,b,j]),hexword(act),hexword(previous),hexword(result),file=f)
                    previous=result
    print("QKV trace",dst.stat().st_size,flush=True)


if __name__=="__main__":
    import sys
    make(sys.argv[1] in ("mxpacked","mxpair"))

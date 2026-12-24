"""Compare an exact two-part Q4 expansion with direct E2M1 codes on the real 864-row projection."""
from pathlib import Path
import csv
import os
import sys
import time
import numpy as np


here = Path(__file__).resolve().parent
base = Path(os.getenv("GEMWHU_ASSETS", (Path(__file__).resolve().parents[2]/"本机依赖")))
data = base/"gemwhu-final22"
work = data/"mx48"
book = np.array([0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12], dtype="i4")


def packed(x):
    x = x.reshape(216,4,9,4,2,4).transpose(0,2,3,1,4,5)
    return (x[:,:,:,:,0] | (x[:,:,:,:,1]<<4)).astype("u1")


def readback(p):
    return np.stack((p&15, p>>4), axis=-2).astype("i4")


def compute():
    start = time.perf_counter()
    work.mkdir(exist_ok=True)
    block = np.fromfile(data/"rv-tuned.bin", "u1").reshape(864,9,17)
    code = np.concatenate((block[:,:,1:]&15, block[:,:,1:]>>4), -1)
    x = np.fromfile(data/"tuned/rv-x.bin", "i1").astype("i4").reshape(9,4,2,4)
    d = np.fromfile(data/"tuned/rv-dx.bin", "<f4")
    y = np.fromfile(data/"tuned/rv-y.bin", "<u4")
    pieces = book[code]
    a = np.clip(pieces,-8,7)
    b = pieces-a
    for name, values in (("mx",code),("first",a+8),("rest",b+8)):
        packed(values).tofile(work/(name+".bin"))
    first, rest = (readback(packed(t+8))-8 for t in (a,b))
    compressed = readback(packed(code))
    exact = book[compressed]
    if not np.array_equal(exact,first+rest):raise ValueError("decomposition")
    nonzero = np.any(rest!=0, axis=(3,4,5))
    mag = compressed&7
    small = np.where(mag<4,mag,2+(mag&1))
    power = np.where(mag<4,0,(mag>>1)-1)
    shifted = np.where((compressed&8)!=0,-small,small)<<power
    if not np.array_equal(exact, shifted):raise ValueError("E2M1")
    dots = (shifted*x[None,:,:,None,:,:]).sum((4,5),dtype="i4")
    total = dots.sum(2,dtype="i4").transpose(0,2,1).reshape(864,9)
    scale = np.ldexp(np.ones_like(total,dtype="f4"), block[:,:,0].astype("i4")-128)
    observed = np.add.accumulate(total.astype("f4")*(scale*d),1)[:,-1]
    if not np.array_equal(observed.view("u4"),y):raise ValueError("projection")
    np.stack((packed(a+8),packed(b+8)),axis=2).tofile(work/"both.bin")
    block[:,:,0].reshape(216,4,9).transpose(0,2,1).tofile(work/"exp.bin")
    row = dict(rows=len(y),blocks=total.size,codes=exact.size,tiles=nonzero.size,nonzero=int(nonzero.sum()),
               nonzero_blocks=int(nonzero.any(2).sum()),both_bytes=2*compressed.size//2+total.size,
               mx_bytes=compressed.size//2+total.size,full_bytes=pieces.size+total.size,
               largest_partial=int(np.abs(dots).max()),largest_sum=int(np.abs(total).max()),
               exp_min=int(block[:,:,0].min()),exp_max=int(block[:,:,0].max()),
               scales=len(np.unique(d)), matches=int(np.sum(observed.view("u4")==y)),
               seconds=round(time.perf_counter()-start,5))
    with (here/"mx48-host.csv").open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=row.keys())
        writer.writeheader()
        writer.writerow(row)
    return row


if __name__=="__main__":
    print(compute())

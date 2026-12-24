"""Build a 4-bit integer-friendly view of E2M1 without side bits or extra weight bytes."""
import csv
import time
import numpy as np
from mx48_host import work,here,data,book


def recode():
    start=time.perf_counter()
    mapping=np.array([8,9,10,11,12,14,13,15,8,7,6,5,4,2,0,3],dtype="u1")
    def decode(codes):
        x=codes.astype("i4")-8
        enable=(((codes>>3)^(codes>>2))&1==0)&(codes&1==1)
        return np.where(enable,(x&-2)*2,x)
    if not np.array_equal(decode(mapping),book):raise ValueError("codebook")
    src=np.fromfile(work/"mx.bin","u1")
    a=mapping[src&15]
    b=mapping[src>>4]
    (a|(b<<4)).tofile(work/"packed.bin")
    pair=decode(np.stack((a,b)).reshape(2,216,9,4,4,4)).transpose(1,4,2,3,0,5).reshape(864,9,32)
    expected=np.fromfile(data/"tuned/rv-expanded.bin","i1").reshape(pair.shape)
    if not np.array_equal(pair,expected):raise ValueError("weight order")
    x=np.fromfile(data/"tuned/rv-x.bin","i1").astype("i4").reshape(9,32)
    dots=(pair*x).sum(2,dtype="i4")
    scales=np.fromfile(data/"tuned/rv-dx.bin","<f4")
    powers=np.fromfile(data/"tuned/rv-exp.bin","u1").reshape(864,9).astype("i4")
    y=np.add.accumulate(dots.astype("f4")*(np.ldexp(np.ones_like(dots,"f4"),powers-128)*scales),1)[:,-1]
    ref=np.fromfile(data/"tuned/rv-y.bin","<u4")
    if not np.array_equal(y.view("u4"),ref):raise ValueError("output")
    usage=np.bincount(np.stack((src&15,src>>4)).ravel(),minlength=16)
    with (here/"mx48-recode.csv").open("w",newline="") as f:
        out=csv.writer(f)
        out.writerow(["ggml","doubled_e2m1","packed","signed","shift","count"])
        for j,c in enumerate(mapping):
            out.writerow([j,book[j],c,int(c)-8,int(int(c) in (3,13,15)),usage[j]])
    print("weights",pair.size,"shifts",int(usage[[6,7,15]].sum()),"bytes",len(src),"outputs",len(y),
          "seconds",round(time.perf_counter()-start,5))


if __name__=="__main__":recode()

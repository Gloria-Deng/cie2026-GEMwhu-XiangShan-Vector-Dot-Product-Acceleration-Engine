"""Derive the signed range from the real projection. The Q8 quantizer emits [-127,127]."""
import csv
import numpy as np
from mx48_host import here,book,data,work

raw=np.fromfile(data/"rv-tuned.bin","u1").reshape(864,9,17)
w=book[np.concatenate((raw[:,:,1:]&15,raw[:,:,1:]>>4),axis=-1)]
sums=np.abs(w).sum(axis=-1)
rows=[]
for r,b in np.argwhere(128*sums>=32768):
    y=w[r,b]
    x=np.sign(y)*127
    first=int(y[:16]@x[:16])
    second=int(y[16:]@x[16:])
    full=first+second
    wrapped=(full+32768)%65536-32768
    if full==wrapped or full!=127*sums[r,b]:raise ValueError((r,b))
    rows.append(dict(row0=r,block0=b,abs_weight=sums[r,b],signed8_bound=int(sums[r,b]*128),
        half1_bound=int(np.abs(y[:16]).sum()*128),half2_bound=int(np.abs(y[16:]).sum()*128),
        legal_q8_first=first,legal_q8_second=second,correct=full,wrapped=wrapped,
        all_halves_max=int((128*np.abs(w.reshape(-1,16)).sum(1)).max())))
print(rows)
with (here/"pair22-limit.csv").open("w",newline="") as f:
    out=csv.DictWriter(f,fieldnames=rows[0]);out.writeheader();out.writerows(rows)

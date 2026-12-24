"""Read back the exponent-adjusted GGUF blocks, including all nine blocks of each row."""
import csv,os,shutil
import numpy as np
from four22 import root,src,prepare,evaluate
work=root/"tuned"
work.mkdir(exist_ok=True)
os.chdir(work)
p=np.fromfile(root/"rv-tuned.bin","u1").reshape(864,9,17)
idx=p[:,:,1:]
book=np.array([0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12],"i1")
p[:,:,0].tofile("rv-exp.bin")
idx.tofile("rv-nibbles.bin")
book[np.concatenate((idx&15,idx>>4),axis=-1)].tofile("rv-expanded.bin")
for file in ("rv-x.bin","rv-dx.bin"):shutil.copyfile(root/file,file)
shutil.copyfile(root/"rv-tuned-y.bin","rv-y.bin")
prepare()
rows=[]
for h in (False,True):
    for width in (1,2,4,0):
        r=evaluate(width!=0,h,width or 4)
        r.update(lookup_lmul=width,checked=864,image_bytes=os.path.getsize(r["mode"]+".image"))
        print(r,flush=True)
        rows.append(r)
with (src/"compact22.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(rows[0]))
    w.writeheader()
    w.writerows(rows)

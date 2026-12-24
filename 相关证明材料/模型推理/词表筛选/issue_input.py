"""Derive the exact screen17 interface from a real transformed SmolLM2 query."""
from lane_order import samples,folder,read,blocks,decode,qnorm,unpack,here,save,usage
import numpy as np,sys
def prepare(pos,count):
    out=folder/"issue"
    out.mkdir(exist_ok=True)
    raw=tuple(v[pos:pos+1] for v in read(str(samples/"general/queries")))
    order=np.fromfile(folder/"rotated.bin","<u2")[:count]
    tr,w,s,info,guards=unpack("had256")
    t=blocks(tr,raw)
    scale=np.max(np.abs(t[:,:512]),axis=1)/np.float32(127)
    q=np.rint(t[:,:512].astype("f8")/scale[:,None]).astype("i1")
    radius,err=qnorm(decode(raw),t,*info[256][1:],q,scale,256,guards)
    dots=w[order,:256].astype("i4")@q[0,:256].astype("i4")
    approx=dots.astype("f4")*(s[order]*scale[0])
    bound=(approx+radius[0]*info[256][0][order])+err[0]
    upper=bound.reshape(-1,4).max(1)
    group=approx.reshape(-1,4).argmax(0).astype("<u4")
    scores=approx.reshape(-1,4).max(0)
    q[0,:256].tofile(out/"compact")
    np.r_[scale,radius,err].astype("<f4").tofile(out/"factors")
    with (out/"expected").open("wb") as f:
        dots.tofile(f);upper.tofile(f);scores.tofile(f);group.tofile(f)
    meta=dict(position=pos,rows=count,width=256,groups=count//4,code_B=count*256,meta_B=count*8,checked_B=count*5+32,
            scale=scale[0],radius=radius[0],margin=err[0],**usage())
    save("issue-input",[meta],here)
    print(meta)
if __name__=="__main__":prepare(*map(int,sys.argv[1:]))

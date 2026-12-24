"""The same 384-column view is also used to construct and verify the 512-column path."""
from pathlib import Path
from article_comparison import read
from twin_kernel import kernel
from late_kernel import walk
from linear48 import Compact

def extra():
    return kernel(columns=512,thirds=True,split=True)+walk(True,axis=Compact(),refine=True,prefix=512,masked=True,split=True)

def route_flags(folder):
    import numpy as np
    folder=Path(folder)
    early=np.memmap(folder/"head.q","u1","r").reshape(-1,48,4,4,4)
    later=np.memmap(folder/"end.q","u1","r").reshape(-1,4,16,4,4).transpose(0,2,1,3,4)
    high=np.zeros(3,"i4")
    for i in range(0,len(early),128):
        s=slice(i,i+128)
        q=np.concatenate((early[s],later[s]),axis=1).astype("i2")
        ss=((q&15)-8)**2+((q>>4)-8)**2
        energy=np.stack([ss[:,k::3].sum(axis=(1,4)) for k in range(3)],axis=1)
        high=np.maximum(high,energy.max(axis=(0,2,3)))
    rows=read("route20-rule")
    method=rows[0]["method"]
    options={"raw":(),"both":("-DROUTE_NORMALIZED20",)}[method]
    numbers=",".join(float(r["coefficient"]).hex()+"f" for r in rows)
    return ("-DROUTE17",*options,"-DROUTE_COEFFICIENTS17="+numbers,
            *(f"-DROUTE_{key}17={(32768**2-1)//int(h)}" for key,h in zip("LMH",high)))

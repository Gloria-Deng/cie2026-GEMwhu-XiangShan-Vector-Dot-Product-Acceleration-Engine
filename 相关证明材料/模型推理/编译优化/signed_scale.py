"""Reuse both signs of FP16 projection scales. The runtime still reads unsigned codes."""
import numpy as np

def signed_scale(values,bits,initial,code,method="signedclip"):
    limit=1<<(bits-1)
    def norms(x):return np.einsum("ij,ij->i",x,x)
    best=norms(values-code*initial[:,None])
    scale=initial.copy()
    rms=np.sqrt(norms(values)/values.shape[1])
    largest=values[np.arange(len(values)),np.argmax(abs(values),axis=1)]
    sign=np.where(largest>0,-1.,1.)
    def consider(s,negative):
        nonlocal best
        lower=-limit if negative else 1-limit
        for _ in range(3):
            c=np.clip(np.rint(values/s[:,None]),lower,limit-1)
            u=np.divide((values*c).sum(1),norms(c),out=s.copy(),where=norms(c)>0)
            s=np.copysign(np.maximum(abs(u).astype("f2").astype("f8"),2.**-24),s)
        c=np.clip(np.rint(values/s[:,None]),lower,limit-1)
        err=norms(values-c*s[:,None])
        keep=err<best
        best[keep]=err[keep]
        code[keep]=c[keep]
        scale[keep]=s[keep]
    if method=="sign":
        consider(initial*sign,True)
    elif method=="clip":
        for a in (2.45,2.85,3.25):
            consider(np.maximum(a*rms/(limit-1),2.**-24),False)
    elif method=="signedclip":
        consider(initial*sign,True)
        for a in (2.45,2.85,3.25):
            s=np.maximum(a*rms/(limit-0.5),2.**-24)*sign
            consider(s,True)
            consider(-s,True)
    else:raise ValueError(method)
    return scale,code


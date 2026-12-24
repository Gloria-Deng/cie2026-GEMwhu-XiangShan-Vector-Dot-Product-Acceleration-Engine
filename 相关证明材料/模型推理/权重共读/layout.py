"""Reuse the single shared Q8_0 tensor for input, proposal and verification."""
import numpy as np

def interleaved(model,dense=False,outer=False,short=False,representatives=None):
    if model.embedding is not model.classifier or model.embedding.shape!=(32000,306):
        raise ValueError("The grouped verifier expects tied Stories15M Q8_0 weights")
    data=model.embedding if representatives is None else model.embedding[representatives]
    raw=data.reshape(-1,4,9,34).transpose(0,2,1,3)
    d=raw[...,:2].copy().view("<f2").astype("<f4")
    if not np.all(d>=0):
        raise ValueError("The grouped verifier requires nonnegative weight scales")
    q=raw[...,2:]
    if dense:
        if outer:
            q=q.reshape(-1,9,4,8,4).transpose(0,1,3,2,4)
        if short:
            bits=raw[...,:2].copy().view("<u2")
            if np.any(bits>=16384):raise ValueError("Scale table offsets exceed 16 bits")
            d=bits<<2
        return np.concatenate([d.view("u1").ravel(),q.view("u1").ravel()])
    def plane(x):
        return (x[...,:16]|(x[...,16:]<<4)).ravel()
    return np.concatenate([d.view("u1").ravel(),plane((q>>4)^8),plane(q&15)])

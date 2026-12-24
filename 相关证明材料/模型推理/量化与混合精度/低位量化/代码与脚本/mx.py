"""Independent GGML E2M1 encoder. Group adjacent blocks without changing their numerical values."""
from data22 import matrices,root,here,save,gguf,np
lut=np.array([0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12],dtype=np.int16)
def encode(x):
    x=x.reshape(-1,32)
    peak=np.max(abs(x),1)
    e=np.where(peak==0,0,np.frexp(peak)[1]+124).astype("u1")
    scaled=np.ldexp(abs(x),128-e.astype("i4")[:,None])
    idx=np.searchsorted(np.array([.5,1.5,2.5,3.5,5,7,10],"f4"),scaled).astype("u1")
    idx+=np.where((x<0)&(idx!=0),8,0).astype("u1")
    return np.column_stack((e,idx[:,:16]|(idx[:,16:]<<4)))
def unpack(data):
    p=data[...,1:]
    return lut[np.concatenate((p&15,p>>4),-1)]
def decode(data,ocp=False):
    e=data[...,0].astype("i4")
    y=np.ldexp(unpack(data).astype("f4"),e[...,None]-128)
    if ocp: y[e==255]=np.nan
    return y

def analyze(w,encoded):
    report=[]
    for name,x in w.items():
        r,n=x.shape
        raw=encoded[name].reshape(r,n//32,17)
        code=unpack(raw)
        mx=abs(code).max(-1)
        valid=mx>0
        e=raw[:,:,0].astype("i4")
        emin=np.where(valid,e,255).min(1)
        spread=np.maximum(0,np.where(valid,e,0).max(1)-emin)
        fits=(np.ldexp(mx.astype("f8"),e-emin[:,None])<=127).all(1)
        counts=np.zeros(r,"i4")
        low=np.full(r,255)
        high=np.zeros(r,"i4")
        for j in range(n//32):
            a=np.minimum(low,e[:,j])
            b=np.maximum(high,e[:,j])
            split=(b-a>3)&valid[:,j]
            counts+=split
            low=np.where(valid[:,j],np.where(split,e[:,j],a),low)
            high=np.where(valid[:,j],np.where(split,e[:,j],b),high)
        counts+=valid.any(1)
        restored=decode(raw).reshape(x.shape)
        report.append(dict(name=name,rows=r,width=n,blocks=int(valid.sum()),max_span=int(spread.max()),
                p95_span=float(np.percentile(spread,95)),one_group=int((spread<=3).sum()),fit_actual=int(fits.sum()),
                segments=int(counts.sum()),segment_index_bytes=int(counts.sum()*2),
                mse=float(np.mean((restored-x)**2)),max_error=float(abs(restored-x).max())))
    return report
def read_format(kind):
    raw=np.memmap(root/(kind+".bin"),dtype="u1",mode="r")
    stride=dict(mxfp4=17,q8_0=34,q4_0=18,iq4_nl=18)[kind]
    offset=0
    out={}
    for name,x in matrices().items():
        end=offset+x.size//32*stride
        out[name]=raw[offset:end].reshape(len(x),-1)
        offset=end
    if offset!=len(raw): raise ValueError((kind,offset,len(raw)))
    return out

if __name__=="__main__":
    w=matrices()
    raw=read_format("mxfp4")
    for name,x in w.items():
        independent=encode(x)
        ref=raw[name].reshape(-1,17)
        if not np.array_equal(ref,independent):
            bad=np.flatnonzero((ref!=independent).any(1))
            print(name,len(bad),ref[bad[0]],independent[bad[0]])
            raise ValueError(name)
        y=gguf.dequantize(raw[name],gguf.GGMLQuantizationType.MXFP4)
        if not np.array_equal(y,decode(ref).reshape(x.shape)): raise ValueError(name)
    rows=analyze(w,raw)
    save("tensors.csv",rows)
    summary=[]
    for group,match in (("embedding",["token_embd"]),("qkv",["attn_q.","attn_k.","attn_v."]),
                        ("attention_output",["attn_output"]),("up_gate",["ffn_up","ffn_gate"]),("down",["ffn_down"])):
        subset=[r for r in rows if any(s in r["name"] for s in match)]
        summary.append(dict(group=group,**{k:sum(r[k] for r in subset) for k in ("rows","blocks","one_group","fit_actual","segments","segment_index_bytes")}))
    save("summary.csv",summary)
    print(summary)

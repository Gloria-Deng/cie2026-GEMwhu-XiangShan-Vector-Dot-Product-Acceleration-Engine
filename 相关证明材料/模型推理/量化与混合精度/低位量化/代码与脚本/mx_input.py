"""Capture a real third-layer query/key/value input for mixed-format Q8 / MXFP4 inference."""
from integer import t,q8,linear,load,forward,inputs
from mx import np,read_format,unpack,root
with t.inference_mode():
    base=load("q8_0")
    special=load("mxfp4")
    target="blk.2.attn_q"
    for op in ("q","k","v","output"):
        name="blk.2.attn_"+op
        base[name]=special[name]
    captured=[]
    def collect(x,w):
        if w is base[target]:captured.append(x[0,-1].clone())
        return linear(32)(x,w)
    forward(base,inputs()[:1,:64],collect)
    x,scale=q8(captured[0],32)
    x=x.numpy()
    raw=read_format("mxfp4")
    w=np.vstack([raw["blk.2.attn_"+k+".weight"] for k in "qkv"]).reshape(864,9,17)
    codes=unpack(w)
    exp=w[:,:,0]
    lut=np.ldexp(np.ones(256,"f4"),np.arange(256,dtype="i4")-128)
    d=scale.numpy().reshape(9)
    dot=(codes*x).sum(-1,dtype="i4")
    products=dot.astype("f4")*(lut[exp]*d)
    y=np.add.accumulate(products,axis=1)[:,-1]
    for name,data in dict(nibbles=w[:,:,1:],expanded=codes.astype("i1"),exp=exp,lut=lut,x=x.astype("i1"),dx=d,y=y).items():
        data.tofile(root/("rv-"+name+".bin"))
    print(exp.min(),exp.max(),len(y),y[:3])

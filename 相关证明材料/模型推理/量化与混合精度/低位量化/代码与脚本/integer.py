"""Separate activation requantization from exact changes in the integer weight representation."""
from quality22 import t,F,np,inputs,load,save,measure,forward
from mx import unpack,read_format,decode,matrices
def q8(x,size):
    y=x.reshape(-1,size)
    d=y.abs().amax(1,keepdim=True)/127
    scaled=y*t.where(d>0,1/d,0)
    return (scaled.sign()*(scaled.abs()+.5).floor()).int(),d.half().float()
def linear(size):
    def run(x,w):
        q,d=q8(x,size or x.shape[-1])
        return F.linear((q*d).reshape(x.shape),w)
    return run

def verify(raw,activations):
    rows=[]
    exceptions=[]
    for name,a in raw.items():
        r=len(a)
        data=a.reshape(r,-1,17)
        e=data[:,:,0].astype("i4")
        code=unpack(data).astype("i4")
        active=abs(code).max(-1)>0
        base=np.where(active,e,255).min(1)
        span=np.where(active,e,0).max(1)-base
        for i in np.flatnonzero(span>3):
            exceptions.append(dict(name=name,row=int(i),exponents=" ".join(map(str,e[i]))))
        shift=np.zeros_like(e)
        s=np.zeros(r,"i4")
        low=np.full(r,255)
        high=np.zeros(r,"i4")
        ids=np.zeros_like(e)
        for j in range(e.shape[1]):
            split=(np.maximum(high,e[:,j])-np.minimum(low,e[:,j])>3)&active[:,j]
            s+=split
            ids[:,j]=s
            low=np.where(active[:,j],np.where(split,e[:,j],np.minimum(low,e[:,j])),low)
            high=np.where(active[:,j],np.where(split,e[:,j],np.maximum(high,e[:,j])),high)
        for group in range(int(s.max())+1):
            sel=(ids==group)&active
            b=np.where(sel,e,255).min(1)
            shift=np.where(sel,e-b[:,None],shift)
        expanded=code<<shift[:,:,None]
        if abs(expanded).max()>127: raise ValueError(name)
        weight_scale=np.ldexp(np.ones_like(e,dtype="f4"),e-128)
        common_scale=np.ldexp(np.ones_like(e,dtype="f4"),e-shift-128)
        x=activations[name[:-7]]
        diff=0
        maxerror=0.
        changed=0
        for sample in x:
            q,d=q8(sample,32)
            dots=(code*q.numpy()).sum(-1,dtype="i4")
            ints=(expanded*q.numpy()).sum(-1,dtype="i4")
            exact=np.add.accumulate(dots.astype("f4")*(weight_scale*d.numpy().T),axis=1)[:,-1]
            alt=np.add.accumulate(ints.astype("f4")*(common_scale*d.numpy().T),axis=1)[:,-1]
            diff+=int((alt.view("u4")!=exact.view("u4")).sum())
            q1,d1=q8(sample,sample.numel())
            merged=np.zeros(r,dtype="f4")
            per_block=(expanded*q1.numpy().reshape(-1,32)).sum(-1,dtype="i4")
            for group in range(int(s.max())+1):
                mask=ids==group
                isum=np.where(mask,per_block,0).sum(1,dtype="i4")
                merged+=isum.astype("f4")*(np.where(mask,common_scale,0).max(1)*d1.item())
            changed+=int((merged!=exact).sum())
            maxerror=max(maxerror,float(abs(merged-exact).max()))
        rows.append(dict(name=name,samples=len(x),outputs=r*len(x),exact_bit_differences=diff,
                    row_scale_changes=changed,row_max_error=maxerror,original_scale_ops=e.size,
                    preserve_scale_ops=e.size,merged_scale_ops=int(s.sum()+r),max_int=int(abs(expanded).max())))
    save("integer.csv",rows)
    save("exceptions.csv",exceptions)

@t.inference_mode()
def main():
    ids=inputs()
    rows=[]
    for kind in ("q8_0","mxfp4"):
        w=load(kind)
        if kind=="mxfp4":
            keys={v.data_ptr():k for k,v in w.items()}
            samples={}
            def collect(x,weight):
                samples[keys[weight.data_ptr()]]=x[0,[0,15,31,63]].clone()
                return linear(32)(x,weight)
            forward(w,ids[:1,:-1],collect)
            verify(read_format("mxfp4"),samples)
        for size in (32,None):
            loss,pred=measure(w,ids,linear(size))
            if size: ref=pred
            rows.append(dict(model=kind,activation=size or "row",ppl=np.exp(loss.mean(dtype="f8")),changed_vs_block=int((pred!=ref).sum())))
            print(rows[-1],flush=True)
    save("activations.csv",rows)
if __name__=="__main__": main()

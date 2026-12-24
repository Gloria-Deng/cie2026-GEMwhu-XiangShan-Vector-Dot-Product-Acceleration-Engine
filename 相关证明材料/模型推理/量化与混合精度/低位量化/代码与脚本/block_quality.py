"""Evaluate the two real mixed GGUF files with exact 32-integer dots and FP32 block sums."""
import csv,sys,time
from data22 import gguf,here,root,save
from integer import q8,np,t,load,measure
from mx import unpack
class BlockProjection:
    def __init__(self,path,w):
        self.parts={}
        for tensor in gguf.GGUFReader(path).tensors:
            if tensor.tensor_type==gguf.GGMLQuantizationType.F32: continue
            name=tensor.name[:-7]
            data=tensor.data
            if tensor.tensor_type==gguf.GGMLQuantizationType.Q8_0:
                raw=data.reshape(len(data),-1,34)
                scale=raw[:,:,:2].copy().view("<f2").astype("f4")[:,:,0]
                values=raw[:,:,2:].view("i1")
            elif tensor.tensor_type==gguf.GGMLQuantizationType.MXFP4:
                raw=data.reshape(len(data),-1,17)
                scale=np.ldexp(np.ones(raw.shape[:2],"f4"),raw[:,:,0].astype("i4")-128)
                values=unpack(raw)
            else: raise ValueError(tensor.name,tensor.tensor_type)
            if not np.array_equal((values*scale[:,:,None]).reshape(w[name].shape),w[name].numpy()):
                raise ValueError(name)
            self.parts[w[name].data_ptr()]=(t.tensor(values.transpose(1,2,0).copy(),dtype=t.float32),t.tensor(scale.T.copy()))
    def project(self,v,d,w):
        code,scale=self.parts[w.data_ptr()]
        x=v.reshape(-1,len(code),32).float()
        dx=d.reshape(-1,len(code))
        acc=None
        for i in range(len(code)):
            dot=x[:,i] @ code[i]
            term=dot*(dx[:,i,None]*scale[i])
            if acc is None: acc=term
            else:acc+=term
        return acc
    def __call__(self,x,w):
        values,scales=q8(x,32)
        return self.project(values,scales,w).reshape(*x.shape[:-1],w.shape[0])
def compare_head(w,model,kind):
    x=t.tensor(np.fromfile(root/"rv-x.bin","i1")).reshape(9,32)
    d=t.tensor(np.fromfile(root/"rv-dx.bin","f4"))
    y=t.cat([model.project(x,d,w["blk.2.attn_"+k])[0] for k in "qkv"]).numpy()
    if kind=="attn2-raw":
        if y.tobytes()!=(root/"rv-y.bin").read_bytes():raise ValueError("RV64 QKV disagrees")
    else:
        y.tofile(root/"rv-tuned-y.bin")

@t.inference_mode()
def main():
    begin=time.perf_counter()
    threads=int(sys.argv[1]) if len(sys.argv)>1 else 4
    t.set_num_threads(threads)
    windows=list(csv.DictReader((here/"heldout.csv").open()))
    tokens=t.tensor([list(map(int,r["tokens"].split())) for r in windows])
    rows=[];position=[]
    for kind in ("q8_0","attn2-raw","attn2-tuned"):
        start=time.perf_counter()
        path=root/f"stories15M-{kind}.gguf"
        w=load(kind)
        calc=BlockProjection(path,w)
        if kind.startswith("attn2"):compare_head(w,calc,kind)
        loss,top=measure(w,tokens,calc)
        if kind=="q8_0":ref=loss.copy(); gold=top.copy()
        ppl=float(np.exp(loss.mean(dtype="f8")))
        draw=np.random.default_rng(20261213).integers(len(loss),size=(20000,len(loss)))
        delta=np.exp(loss[draw].mean(axis=1,dtype="f8"))-np.exp(ref[draw].mean(axis=1,dtype="f8"))
        row=dict(kind=kind,model_B=path.stat().st_size,tokens=top.size,ppl=ppl,delta=ppl-np.exp(ref.mean(dtype="f8")),
                 lo=np.percentile(delta,2.5),hi=np.percentile(delta,97.5),changes=int((top!=gold).sum()),seconds=round(time.perf_counter()-start,3))
        print(row,flush=True)
        rows.append(row)
        for i,doc in enumerate(windows):
            position.append(dict(kind=kind,doc=doc["doc"],loss=float(loss[i]),ids=" ".join(map(str,top[i]))))
        del w,calc
    save(f"block-quality-{threads}t.csv",rows)
    save(f"block-windows-{threads}t.csv",position)
    print("seconds",time.perf_counter()-begin)
if __name__=="__main__":main()

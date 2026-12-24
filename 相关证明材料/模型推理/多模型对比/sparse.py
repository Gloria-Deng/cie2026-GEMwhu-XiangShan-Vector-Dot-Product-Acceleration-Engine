"""2:4 on Stories15M FFN matrices, calibrated on different texts from final evaluation."""
from pathlib import Path
import sys,csv
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"22"))
from integer import load,measure,linear,forward,t,F,np,q8
from data22 import gguf,root
t.set_num_threads(3)
work=root.parent/"gemwhu-final27"
work.mkdir(exist_ok=True)
def tokens(file):
    with (here.parent/"22"/file).open() as f:
        return t.tensor([list(map(int,r["tokens"].split())) for r in csv.DictReader(f)])
cal=tokens("texts.csv")
hold=tokens("heldout.csv")
weights=load("q8_0")
original=load("fp32")
names={id(v):k for k,v in weights.items() if ".ffn_" in k and v.ndim==2}
observed={}
def capture(x,w):
    q,d=q8(x,32)
    z=(q*d).reshape(x.shape)
    if id(w) in names:observed[names[id(w)]]=z.flatten(0,-2)
    return F.linear(z,w)
def compressed(name,metric):
    x=original[name]
    act=observed[name]
    importance=x.abs()
    if metric=="wanda":importance=importance*act.square().mean(0).sqrt()
    idx=importance.reshape(-1,4).topk(2,dim=1).indices.sort(1).values
    values=x.reshape(-1,4)
    sparse=t.zeros_like(values).scatter_(1,idx,values.gather(1,idx)).reshape(x.shape)
    q=gguf.quantize(sparse.numpy(),gguf.GGMLQuantizationType.Q8_0)
    return t.from_numpy(gguf.dequantize(q,gguf.GGMLQuantizationType.Q8_0)),q,idx
with t.inference_mode():
    forward(weights,cal[:16,:-1],capture)
    scores=[]
    for key in sorted(observed):
        z=observed[key]
        y=F.linear(z,weights[key])
        for metric in ["magnitude","wanda"]:
            v,_,_=compressed(key,metric)
            delta=F.linear(z,v)-y
            blocks=v.numel()//32
            scores.append(dict(layer=key,method=metric,relative_mse=float(delta.square().sum()/y.square().sum()),
                               dense=blocks*34,packed=blocks*22,min_bytes=blocks*21))
    def write(file,rows):
        with (here/file).open("w",newline="") as out:
            writer=csv.DictWriter(out,fieldnames=list(rows[0]))
            writer.writeheader()
            writer.writerows(rows)
    write("sparse-layers.csv",scores)
    loss,best=measure(weights,hold,linear(32))
    ref=float(np.exp(loss.mean(dtype="f8")))
    rows=[dict(layer="original",method="q8",ppl=ref,changes=0,saved=0)]
    selected=[]
    for part in ["gate","up","down"]:
        selected.append(min((s for s in scores if s["layer"].endswith(part)),key=lambda s:s["relative_mse"])["layer"])
    for layer in selected+["all_ffn"]:
        keys=list(observed) if layer=="all_ffn" else [layer]
        for metric in ["magnitude","wanda"]:
            w=weights.copy()
            for key in keys:
                w[key],q,idx=compressed(key,metric)
                if layer!="all_ffn":
                    q.tofile(work/(key+"-"+metric+".bin"))
                    idx.numpy().astype("u1").tofile(work/(key+"-"+metric+".idx"))
            nll,pred=measure(w,hold,linear(32))
            rows.append(dict(layer=layer,method=metric,ppl=float(np.exp(nll.mean(dtype="f8"))),
                             changes=int((pred!=best).sum()),saved=sum(w[k].numel()//32*12 for k in keys)))
            write("sparse-quality.csv",rows)
            print(rows[-1],flush=True)

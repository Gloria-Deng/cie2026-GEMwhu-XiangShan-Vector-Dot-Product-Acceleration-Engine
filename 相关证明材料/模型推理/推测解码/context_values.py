"""Suffix candidates and the most similar earlier predecessor. No rejected tokens enter the search."""
from smol_policy import here,read,save,work,samples,observed,trim
import numpy as np,time,os,sys
root=work/"context18"
def extract(doc,prompt,generated):
    full=prompt+generated
    stop=len(full)-1
    values=np.fromfile(root/f"state-{doc}","<f4").reshape(stop,30,192)
    if not np.isfinite(values).all():raise ValueError(doc)
    values=np.concatenate((values,values-values[:len(prompt)].mean(0)),axis=1)
    v=values/np.maximum(np.linalg.norm(values,axis=2,keepdims=True),np.float32(1e-12))
    facts=observed(prompt,generated)
    output=np.full((63,60,5),-2,"f4")
    output[:,:,2:]=0.
    lengths=np.zeros((63,3),dtype="i2")
    for t,(length,period,good) in enumerate(facts[:-1]):
        p=len(prompt)+t
        lengths[t]=length,period,good
        earlier=np.array([j for j in range(p-1,0,-1) if full[j]==full[p]],dtype=np.int32)
        if not len(earlier):continue
        sim=np.einsum("lk,alk->al",v[p-1],v[earlier-1])
        same=np.flatnonzero(earlier==p-period)
        if len(same):output[t,:,0]=sim[same[0]]
        winner=sim.argmax(0)
        j=earlier[winner]
        output[t,:,1]=sim[winner,np.arange(len(winner))]
        output[t,:,2]=p-j
        suffix=np.ones(len(earlier),dtype="i2")
        for i,r in enumerate(earlier):
            while suffix[i]<32 and r>=suffix[i] and full[p-suffix[i]]==full[r-suffix[i]]:suffix[i]+=1
        output[t,:,3]=suffix[winner]
        correct=np.zeros(len(earlier),dtype="i2")
        for i,r in enumerate(earlier):
            for a,b in enumerate(full[p+1:p+4]):
                if full[r+1+a%(p-r)]!=b:break
                correct[i]+=1
        output[t,:,4]=correct[winner]
    np.savez(root/f"causal-{doc}.npz",lengths=lengths,similarity=output,keep=trim(generated))
def read_features(docs):
    items=[]
    for d in docs:
        with np.load(root/f"causal-{d}.npz") as x:
            items.append(tuple(x[k] for k in ("lengths","similarity","keep")))
    return tuple(np.stack(col) for col in zip(*items))
def main():
    import psutil
    start=time.perf_counter()
    data=samples()
    rows=[]
    for i in [0,1]:
        for k in range(i,128,2):
            src=root/f"state-{k}"
            if not src.exists() or src.stat().st_size!=23040*(len(data[k][0])+63):continue
            extract(k,*data[k])
            rows.append(dict(doc=k,prefix=len(data[k][0]),checked_tokens=64,previous_only=63,
               V_B=src.stat().st_size,seconds=round(time.perf_counter()-start,4),peak_kib=psutil.Process().memory_info().peak_wset//1024))
    if rows:save("context-data.csv",rows);print(len(rows),rows[-1])
if __name__=="__main__":main()

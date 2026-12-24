"""Replay the missing 128 input bytes and compare every bound with an independent Q8 scan."""
import os,sys,struct,resource,time
from pathlib import Path
from twin_rv import parent,base,program,capture,kernel,flags,src,read,save,lib
folder=parent/"linear48-weave4-f384-tail64"
reloads="".join(f"addi t0,a1,{32*j}\nvl2re8.v v{12+2*j},(t0)\n" for j in range(4,8))

def inputs(scope):
    if scope in ("train","pilot"):
        raw=parent/"routes/train.x"
        truth=read("route17-training")
        old=read("route17-f384-positions")
    else:
        if scope=="all":
            raw=parent/"rotated/late-rotate-all.x"
            truth=read("balanced-dense-general-all-per-position")
        else:
            raw=base/"gemwhu-final27/wiki/smol-test.bin"
            truth=read("linear48-articles-input")
        old=read("mask17-f384-"+scope+"-positions")
    ids=list(range(24,28) if scope=="pilot" else range(len(old)))
    return raw.read_bytes(),truth,old,ids

def execute(scope,legacy=False,single=False):
    os.chdir(folder)
    raw,truth,old,ids=inputs(scope)
    name=("legacy" if legacy else "single" if single else "reload")+"384-"+scope
    widths=[1 if single else int(old[i]["width"]) for i in ids]
    Path(name+".width").write_bytes(bytes(widths))
    def code(label):
        asm=program(label,prefix=384,masked=True)
        if asm.count(reloads)!=1:raise ValueError("expected four loads for columns 384..511")
        if legacy:asm=asm.replace(reloads,"")
        return asm+kernel(columns=384,thirds=True)+f'\n.section .rodata\n.global widths17\nwidths17: .incbin "{name}.width"\n'
    tick=time.monotonic()
    ins,starts,_=capture(name,ids,truth,raw,layout=folder.name,program=code,library=lib,
                         defines=flags(folder,384,True)+("-DPREFIX48=384",))
    rows=[]
    vals=struct.iter_unpack("<6I",Path(name+".out").read_bytes())
    for j,(i,v) in enumerate(zip(ids,vals,strict=True)):
        r=old[i]
        token,bits,seed,last,middle,exact=v
        shared=seed>>8
        if (token,bits)!=(int(truth[i]["token"]),int(truth[i]["bits"])):raise ValueError((i,v))
        if not single and (seed&255,middle,shared)!=tuple(int(r[k]) for k in ("seeds","third","shared")):raise ValueError((i,v,r))
        if legacy and (last,exact)!=(int(r["second"]),int(r["exact"])):raise ValueError((i,v))
        amount=580*648+(1-shared)*49152*200+middle*72+last*36+exact*648
        rows.append(dict(position=i,text=r["text"],width=widths[j],shared=shared,token=token,bits=bits,
                        seeds=seed&255,middle=middle,last=last,exact=exact,old_last=int(r["second"]),old_exact=int(r["exact"]),
                        instructions=starts[j+1]-starts[j],data=amount,previous=int(r["instructions"]),old_data=int(r["data"])))
    save(src/(name+"-positions.csv"),rows)
    def total(k):return sum(r[k] for r in rows)
    if total("instructions")!=ins:raise ValueError((ins,name))
    result=dict(scope=scope,positions=len(ids),shared=total("shared"),instructions=ins,previous=total("previous"),
                data=total("data"),old_data=total("old_data"),last=total("last"),old_last=total("old_last"),
                exact=total("exact"),old_exact=total("old_exact"),changed_last=sum(r["last"]!=r["old_last"] for r in rows),
                changed_exact=sum(r["exact"]!=r["old_exact"] for r in rows),seconds=round(time.monotonic()-tick,3),
                peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save(src/(name+".csv"),[result])
    print(result,flush=True)

def verify(scope):
    import numpy as np
    from metric48 import unpack,model,inputs as project,query_bounds,blocks,decode,parts,assess,N
    raw,truth,old,ids=inputs(scope)
    t=time.monotonic()
    p,tr,perm,q,d,r,rho=unpack()
    w,_,_=model("smol")
    rows=[]
    queries=np.frombuffer(raw,"u1").reshape(-1,612)
    for j in range(0,len(ids),16):
        indices=ids[j:j+16]
        x,z,scale,h,sq,delta=project(queries[indices],tr)
        guard=(p[0]*np.linalg.norm(decode(x),axis=1)+p[1]*np.sqrt(sq[:,-1])+1.e-5+z[:,576]).astype("f4")
        radius=query_bounds("prior",None,p,z,sq,delta,rho)
        ref=np.empty((len(indices),N),"f4")
        bounds=[np.empty_like(ref) for _ in range(3)]
        first=np.empty_like(ref)
        for sl,tile in parts(w):
            ref[:,sl]=blocks(tile,x)
            dot=np.zeros((len(indices),sl.stop-sl.start),"f4")
            for k,(a,b) in enumerate(((0,384),(384,512),(512,576))):
                dot+=h[:,a:b]@q[sl,a:b].astype("f4").T
                score=dot*(scale[:,None]*d[sl])
                if not k:first[:,sl]=score
                bounds[k][:,sl]=(score+radius[:,k,None]*r[k,sl])+guard[:,None]
        slack=np.stack([(b-ref).min(1) for b in bounds],axis=1)
        if np.min(slack)<0:raise ValueError((indices,slack))
        counts=assess(perm,ref,first,bounds)
        for k,i in enumerate(indices):
            token=int(ref[k].argmax())
            bits=int(ref[k,token].view("u4"))
            if (token,bits)!=tuple(int(truth[i][a]) for a in ("token","bits")):raise ValueError((i,token,bits))
            seeds,middle,last,exact=map(int,counts[k])
            rows.append(dict(position=i,token=token,bits=bits,seeds=seeds,middle=middle,last=last,exact=exact,
                        slack384=float(slack[k,0]),slack512=float(slack[k,1]),slack576=float(slack[k,2])))
        if j%256==0:print(scope,len(rows),round(time.monotonic()-t,2),flush=True)
    save(src/("reference384-"+scope+"-positions.csv"),rows)
    result=dict(scope=scope,positions=len(rows),logits=len(rows)*N,upper_bounds=len(rows)*N*3,
                **{key:min(r[key] for r in rows) for key in ("slack384","slack512","slack576")},
                seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    save(src/("reference384-"+scope+".csv"),[result])
    print(result,flush=True)

def compare(scope,kind):
    rows=read("reference384-"+scope+"-positions")
    measured=read(kind+"384-"+scope+"-positions")
    for a,b in zip(rows,measured,strict=True):
        for key in ("position","token","bits","seeds","middle","last","exact"):
            if a[key]!=b[key]:raise ValueError((key,a,b))
    print(kind,scope,len(rows),"matched",flush=True)

if __name__=="__main__":
    for scope in sys.argv[2:]:
        action=sys.argv[1]
        if action=="reference":verify(scope)
        elif action=="compare":compare(scope,"reload")
        elif action=="compare-single":compare(scope,"single")
        elif action=="legacy" and scope=="pilot":execute(scope,legacy=True)
        elif action in ("single","pair"):execute(scope,single=action=="single")
        else:raise ValueError(action)

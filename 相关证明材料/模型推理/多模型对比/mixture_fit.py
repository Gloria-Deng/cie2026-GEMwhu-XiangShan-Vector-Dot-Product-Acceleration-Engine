"""Fit the same compact auxiliary table using representative queries from two domains."""
from scale_compare import (folders,work,cuts,storage,leading,compact_module,here,read,save,run,
                           time,os,sys,types,peak,shapes)
from mixture_pilot import mixture,model,np
def train(arch,variant,mix,ridge):
    start=time.monotonic()
    name,old,signed=folders(arch)
    folder=work/(variant+"-"+old.name)
    folder.mkdir(exist_ok=True)
    gguf=folder/(name+".gguf")
    if not gguf.exists():os.link(old/gguf.name,gguf)
    _,original,_=model(name)
    extra=np.fromfile(work.parent/"wiki"/(name+"-calibrate.bin"),dtype="u1").reshape(-1,original.shape[1])
    weighted=variant.startswith("weighted")
    data=original if weighted else mixture(original,extra,mix)
    path=folder/"mixture.bin"
    data.tofile(path)
    docs=work.parent/"wiki"/(name+"-calibrate.bin") if weighted else None
    ns=types.ModuleType("mixture_train")
    exec(compile(compact_module(),"train.py","exec"),ns.__dict__)
    ns.export(gguf,path,ridge,centered=True,cuts=cuts(arch),storage=storage(arch),lead=leading(arch),signed=storage(arch)==4,
              documents=docs,article_weight=mix)
    output=folder/(gguf.name+".dual")
    reference=signed if storage(arch)==4 else old
    if output.stat().st_size!=(reference/output.name).stat().st_size:raise ValueError("capacity changed")
    n=shapes[arch][1]
    result=dict(arch=arch,variant=variant,article_share=mix,ridge=ridge,original=len(original),articles=len(extra),
           train_queries=len(data)+len(extra) if weighted else len(data),drawn_articles=len(extra) if weighted else round(mix*len(data)),bytes=output.stat().st_size,
           extra_bytes=output.stat().st_size-16+n//4*32,seconds=round(time.monotonic()-start,3),peak_kib=peak())
    save(here/(arch+"-"+variant+"-fit.csv"),[result])
    print(result,flush=True)
if __name__=="__main__":
    arch,variant,mix,ridge,*actions=sys.argv[1:]
    for action in actions:
        if action=="build":train(arch,variant,float(mix),float(ridge))
        else:run(arch,action,variant,"signed" if storage(arch)==4 else "base")

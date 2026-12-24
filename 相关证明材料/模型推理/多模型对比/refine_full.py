"""Learn interval transforms from the fixed output weights. Keep the GGML reader unchanged."""
import sys,time,os,types
from scale_compare import folders,work,cuts,storage,leading,compact_module,here,read,save,run,peak
from refine_basis import advance,model,decode

def fit(arch,steps,mode):
    start=time.monotonic()
    name,old,_=folders(arch)
    folder=work/(mode+"-"+old.name)
    initial=work/("weighted-"+old.name)
    folder.mkdir(exist_ok=True)
    model_path=folder/(name+".gguf")
    if not model_path.exists():os.link(old/model_path.name,model_path)
    weights,_,_=model(name)
    setup=read(here/(arch+"-weighted-fit.csv"))[0]
    trainer=types.ModuleType("offline_fit")
    exec(compile(compact_module(),"train.py","exec"),trainer.__dict__)
    center=decode(trainer.common_row(weights))[0]
    base=trainer.rotate
    history=[]
    def refined(c,size,cuts):
        mat=base(c,size,cuts=cuts)
        for i in range(steps):
            mat,error,low,high=advance(weights,center,mat,cuts,mode,storage(arch))
            history.append(dict(iteration=i+1,prior_error_pct=error,smallest=low,largest=high,
                            elapsed=round(time.monotonic()-start,3),peak_kib=peak()))
            print(arch,history[-1],flush=True)
            save(here/(arch+"-"+mode+"-steps.csv"),history)
        return mat
    trainer.rotate=refined
    trainer.export(model_path,initial/"mixture.bin",float(setup["ridge"]),centered=True,cuts=cuts(arch),
        storage=storage(arch),lead=leading(arch),signed=storage(arch)==4,documents=work.parent/"wiki"/(name+"-calibrate.bin"),
        article_weight=float(setup["article_share"]))
    output=folder/(name+".gguf.dual")
    if output.stat().st_size!=(initial/output.name).stat().st_size:raise ValueError("capacity changed")
    setup.update(variant=mode,iterations=steps,seconds=round(time.monotonic()-start,3),peak_kib=peak())
    print(setup,flush=True)
    save(here/(arch+"-"+mode+"-fit.csv"),[setup])
if __name__=="__main__":
    arch,mode,n,*tasks=sys.argv[1:]
    for task in tasks:
        if task=="build":fit(arch,int(n),mode)
        else:run(arch,task,mode,"weighted")

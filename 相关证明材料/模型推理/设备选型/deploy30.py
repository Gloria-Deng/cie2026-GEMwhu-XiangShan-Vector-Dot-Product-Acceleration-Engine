"""Run an unpacked program selected from a realistic memory budget. Compare both fresh and repeated replies."""
from pathlib import Path
from types import SimpleNamespace
import csv,sys,time,tempfile,resource
here=Path(__file__).resolve().parent
def run(folder):
    sys.path.insert(0,str(folder))
    from session30 import choose,fit_session
    from live30 import query,Tokenizer
    import plan30
    vocabulary=Tokenizer.from_file(str(folder/"tokenizer.json"))
    text="Once"
    words=[0]+vocabulary.encode(text,add_special_tokens=False).ids
    inventory=plan30.inventory()
    result=[]
    start=time.monotonic()
    shared=any(r.get("shared")=="1" for r in inventory)
    corrected=any(r["label"].endswith("-v19f384cache") for r in inventory)
    merged=any(r.get("columns")=="384" for r in inventory)
    paired=any(r["isa"]=="pair48" for r in inventory)
    combined=any(r.get("depth")=="4" for r in inventory)
    wide=[(24,96),(24,104),(24,105),(64,96),(64,106),(64,108),(192,100),(192,113),(192,115),
          (448,125),(448,128),(640,128)]
    small=[(24,96),(24,104),(64,96),(64,108),(192,100),(192,114),(448,128),(640,128)]
    long=[(896,100),(896,114),(896,116),(1792,114),(1792,127),(1792,128)]
    for cache,ranges in (("fp32",wide if combined else small),
                         ("q8",long if combined else [(896,100),(896,114),(1792,114),(1792,128)])):
        scores=query("host",words,1,cache)
        extra=([(24,105),(64,108),(192,115),(448,128)] if cache=="fp32" else [(896,116),(1792,128)]) if paired else []
        twin=([(24,106),(64,108),(192,115),(448,128)] if cache=="fp32" else [(896,116),(1792,128)]) if shared else []
        for index,(minimum,mib) in enumerate(ranges+extra+twin):
            args=SimpleNamespace(cache=cache,context=minimum,ram=mib*1024*1024,file=128*1024*1024,
                                 isa="pair48" if index>=len(ranges) else "dot48",metric="instructions",
                                 head="shared" if index>=len(ranges+extra) else "four" if merged and index>=len(ranges) else "auto")
            opt,why=fit_session(inventory,args)
            if not opt:raise ValueError((minimum,mib,why))
            with tempfile.TemporaryDirectory() as tmp,choose(opt,tmp) as session:
                first,a=session.ask(words,1,0)
                second,b=session.ask(words,1,0)
                expected=(scores[0][0],scores[1][0])
                if first[0][:2]!=expected or second[0][:2]!=expected or b["reused"]!=len(words):raise ValueError((opt,first,second,expected))
                record=dict(label=opt["label"],min_context=minimum,ram_mib=mib,context=opt["context"],ram=opt["ram"],
                     head=opt["head"],cache=cache,token=first[0][0],bits=first[0][1],first=a["instructions"],
                     repeat=b["instructions"],reused=b["reused"],elapsed=round(time.monotonic()-start,3),
                     peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
                result.append(record)
                print(record,flush=True)
            with (here/("deploy30-v19.csv" if corrected else "deploy30-384.csv" if merged else "deploy30-shared.csv" if shared else "deploy30-pair.csv" if paired else "deploy30-combined.csv" if combined else "deploy30.csv")).open("w",newline="") as f:
                write=csv.DictWriter(f,fieldnames=result[0])
                write.writeheader()
                write.writerows(result)
    used={r["label"] for r in result}
    missed={r["label"] for r in inventory}-used
    if missed:raise ValueError(missed)
    print("different programs",len(used),len(inventory))
if __name__=="__main__":run(Path(sys.argv[1]).resolve())

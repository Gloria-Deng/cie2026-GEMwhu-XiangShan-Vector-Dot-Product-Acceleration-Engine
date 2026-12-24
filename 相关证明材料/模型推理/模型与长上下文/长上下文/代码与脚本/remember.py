"""Compare uninterrupted editing with the same program restarted and with host inference."""
from repeat import (live,read,here,capture,compare,examples,Session,sp,sys,tempfile,resource,Path)
import itertools
def run(label,tag):
    folder=live.dest/label
    opt=read(folder/"program.csv")[0]
    image=folder/(label+".bin")
    out=here/(label+"-"+tag+".csv")
    original=here/(label.replace("-v7cache","-v6cache")+"-"+tag+".csv")
    previous=read(original) if original.exists() else []
    rows=[]
    answers=[]
    past=[]
    turns=list(examples(tag))
    with tempfile.TemporaryDirectory() as directory:
        tmp=Path(directory)
        prog=tmp/"run"
        sp.run(["gcc","-O3","-Wall","-I",here.parents[1]/"赛题工程/results/vdot_full_core_20261102",here.parent/"26/session30.c","-ldl","-o",prog],check=True)
        with Session(opt,prog,live.home.parent/"nemu.so",[image],tmp) as session:
            for j,(name,tokens,length) in enumerate(turns):
                gold,history=capture(tokens,length,opt,tmp)
                a,m=session.ask(tokens,length)
                if gold!=[(i,b) for i,b,r in a]:raise ValueError((name,gold,a))
                lcp=sum(1 for _ in itertools.takewhile(lambda t:t[0]==t[1],zip(past,tokens)))
                used=m["reused"]
                if not min(lcp,len(tokens)-1)<=used<=lcp:raise ValueError((lcp,used))
                valid=m["valid"]
                size=compare(tmp/(str(m["request"])+".kv"),history,opt,valid)
                past=tokens+[r[0] for r in a[:-1]]
                widths=[r[2]>>16 for r in a]
                entry=dict(image=label,turn=j,prompt=name,prompt_tokens=len(tokens),outputs=len(a),
                     token_ids=" ".join(str(r[0]) for r in a),scores=" ".join(str(r[1]) for r in a),
                     common=lcp,reused=used,hit=int(used==len(tokens)),valid=valid,checked_kv_bytes=size,
                     first_rows=a[0][2]&65535,first=m["first"],session=m["instructions"],
                     proposed=sum(max(0,w-1) for w in widths),accepted=widths.count(0),widths=" ".join(map(str,widths)),
                     ram=opt["ram"],elapsed=m["seconds"])
                print(tag,j,"prefix",len(tokens),"reused",used,"hit",entry["hit"],"first",m["first"],"all",m["instructions"],flush=True)
                answers.append((a,m));rows.append(entry)
            for j,(name,tokens,length) in enumerate(turns):
                entry=rows[j]
                a,m=answers[j]
                if j:
                    ref,cold=session.ask(tokens,length,reset=True)
                    if ref!=a or cold["reused"]!=0:raise ValueError((name,cold,ref))
                    gold,history=capture(tokens,length,opt,tmp)
                    compare(tmp/(str(cold["request"])+".kv"),history,opt,cold["valid"])
                else:cold=m
                entry.update(first_cold=cold["first"],cold=cold["instructions"],
                      saved_pct=round(100*(1-m["instructions"]/cold["instructions"]),5),
                      seconds_cold=cold["seconds"] if j else 0)
                if len(previous)==len(rows):
                    prior=previous[j]
                    for field in ("prompt","token_ids","scores","valid","checked_kv_bytes"):
                        if str(entry[field])!=prior[field]:raise ValueError((name,field))
                    entry.update(previous_ram=prior["ram"],previous_first=prior["first"],previous=prior["session"],
                        extra_ram=int(opt["ram"])-int(prior["ram"]),saved_vs_previous=round(100*(1-m["instructions"]/int(prior["session"])),5))
                print(j,"cold",cold["instructions"],entry["saved_pct"],flush=True)
        peak=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss
        for r in rows:r["peak_kib"]=peak
        live.save(out,rows)
    print(len(rows),"hits",sum(r["hit"] for r in rows),"new",sum(r["session"] for r in rows),"cold",sum(r["cold"] for r in rows),peak)
if __name__=="__main__":run(sys.argv[1],sys.argv[2] if len(sys.argv)>2 else "edit")

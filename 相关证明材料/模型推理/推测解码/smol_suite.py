"""Run disjoint batches of held-out prompts. Keep instruction and decision reports, reuse scratch space."""
import argparse,csv,os,shutil,tempfile
from pathlib import Path
import smol_rv as rv
from smol_policy import read,save,here
work=here/"measured30"
def main():
    p=argparse.ArgumentParser()
    p.add_argument("part",type=int)
    p.add_argument("--parts",type=int,default=5)
    args=p.parse_args()
    work.mkdir(exist_ok=True)
    rv.here=work
    rules=[r for r in read(here/"smol-policy.csv") if r["direct"]=="0" and r["policy"]=="selected" and r["split"]=="train" and r["cropped"]=="0"]
    rule=[int(rules[0][k]) for k in ("min2","min4","cooldown")]
    ids=[x for i in range(1,64,2) for x in (i,64+i) if x not in (85,91)]
    for k in ids[args.part::args.parts]:
        label=f"smol-eval{k}"
        for flag in (True,False):
            tag=label+("-adaptive" if flag else "-serial")
            summary=work/(tag+"-rv.csv")
            if summary.exists() and read(summary):continue
            with tempfile.TemporaryDirectory(dir=rv.folder,prefix=f"heldout{k}-") as tmp:
                try:
                    result=rv.evaluate(k,64,flag,rule,label,Path(tmp))
                    shutil.copyfile(Path(tmp)/tag/(tag+".report"),work/(tag+".txt"))
                finally:os.chdir(rv.folder)
            with summary.open("w",newline="") as f:
                w=csv.DictWriter(f,fieldnames=list(result))
                w.writeheader();w.writerow(result)
            print(k,result["mode"],result["instructions"],result["seconds"],flush=True)
if __name__=="__main__":main()

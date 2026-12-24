"""Generate with the full OpenELM graph and the screened GGML head in the same process."""
from pathlib import Path
import argparse,csv,os,subprocess,tempfile,sys
here=Path(__file__).resolve().parent

def evaluate(a):
    if a.prompt:
        texts=[dict(label="input",prompt=a.prompt)]
    else:
        with a.texts.open(encoding="utf-8-sig",newline="") as f:
            texts=list(csv.DictReader(f))
    plan=[]
    for repeat in range(a.repeat):
        for i,t in enumerate(texts):
            for j,k in enumerate(a.k):
                first=("plain","dual") if (i+j+repeat)%2==0 else ("dual","plain")
                for m in first:
                    plan.append((i,repeat,k,m,t["label"],t["prompt"]))
    with tempfile.TemporaryDirectory() as work:
        path=Path(work)/"requests.txt"
        path.write_text("".join(f"{m} {k} {a.steps} {a.temperature} {a.seed} {p}\n" for i,r,k,m,l,p in plan),encoding="utf8")
        env=dict(os.environ,GEMWHU_BLOCK_INDEX=str(a.index.resolve()))
        binary=a.build.resolve()/"openelm-top"
        run=subprocess.run([binary,a.model,"stream",path],text=True,capture_output=True,env=env)
        if run.returncode:
            sys.stderr.write(run.stderr)
            raise SystemExit(run.returncode)
        rows=list(csv.DictReader(run.stdout.splitlines()))
        if len(rows)!=len(plan):
            raise ValueError("incomplete generation")
        results=[]
        for offset in range(0,len(rows),2):
            p=plan[offset]
            both={r["method"]:r for r in rows[offset:offset+2]}
            x,y=both["plain"],both["dual"]
            if (any(x[k]!=y[k] for k in ("tokens","k","outputs","inputs")) or
                (x["logits"],y["logits"])!=("1","0") or int(x["k"])!=p[2]):
                raise ValueError((p[4],p[2],x,y))
            line=dict(label=p[4],repeat=p[1],first=p[3],k=p[2],inputs=x["inputs"],outputs=x["outputs"],
                      plain_logits=x["logits"],dual_logits=y["logits"],tokens=x["tokens"])
            for m,item in both.items():
                for k in ("first_us","decode_us","first_wall_us","decode_wall_us","request_wall_us"):
                    line[m+"_"+k]=item[k]
            results.append(line)
        if a.save:
            with a.save.open("w",encoding="utf8",newline="") as f:
                w=csv.DictWriter(f,results[0])
                w.writeheader()
                w.writerows(results)
        if a.prompt:
            for k in a.k:
                stream=subprocess.run([binary,a.model,"dual",str(k),str(a.steps),str(a.temperature),str(a.seed),a.prompt],
                               env=env,check=True,capture_output=True)
                decoded=stream.stdout.decode("utf8",errors="replace").rstrip().rsplit("\n",1)
                if decoded[-1].strip()!=next(r["tokens"] for r in results if r["k"]==k):
                    raise ValueError("single request differs from resident mode")
                print(f"K={k}  {decoded[0]}")
        print("matched request pairs",len(results),"output tokens per method",sum(int(r["outputs"]) for r in results))
        print(run.stderr.strip())

def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("model",type=Path)
    p.add_argument("index",type=Path)
    p.add_argument("--build",type=Path,default=Path("out"))
    p.add_argument("--prompt")
    p.add_argument("--texts",type=Path,default=here/"openelm-texts.csv")
    p.add_argument("--save",type=Path)
    p.add_argument("--k",nargs="+",type=int,default=[1,5,20])
    p.add_argument("--repeat",type=int,default=1)
    p.add_argument("--steps",type=int,default=16)
    p.add_argument("--seed",type=int,default=49152)
    p.add_argument("--temperature",type=float,default=0.8)
    evaluate(p.parse_args())
if __name__=="__main__":
    main()

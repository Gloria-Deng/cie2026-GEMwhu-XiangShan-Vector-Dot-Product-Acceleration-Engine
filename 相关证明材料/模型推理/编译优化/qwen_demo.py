"""Run the CPU classifier on a real GGUF or compare full and screened generation in one process."""
from pathlib import Path
import argparse,csv,os,subprocess as sp,sys,tempfile
here=Path(__file__).resolve().parent

def compare(a,env):
    prompts=a.questions.read_text(encoding="utf-8-sig").splitlines() if a.questions else [a.prompt]
    plan=[]
    for r in range(a.repeat):
        for i,prompt in enumerate(prompts):
            if not prompt.strip():continue
            for j,k in enumerate(a.k):
                order=("plain","dual") if (r+i+j)%2==0 else ("dual","plain")
                for method in order:
                    plan.append((method,k,prompt))
    with tempfile.TemporaryDirectory(dir=a.build) as d:
        path=Path(d)/"requests.txt"
        path.write_text("".join(f"{mode} {k} {a.steps} 0.8 49152 {text}\n" for mode,k,text in plan),encoding="utf8")
        result=sp.run([a.build/"qwen-top",a.model,"stream",path],env=env,check=True,capture_output=True,text=True)
        rows=list(csv.DictReader(result.stdout.splitlines()))
        if len(rows)!=len(plan):raise ValueError("incomplete responses")
        if a.save:a.save.write_text(result.stdout,encoding="utf8")
        totals=dict(plain=0.,dual=0.)
        for i in range(0,len(rows),2):
            pair={r["method"]:r for r in rows[i:i+2]}
            old,new=pair["plain"],pair["dual"]
            if old["tokens"]!=new["tokens"] or (old["logits"],new["logits"])!=("1","0"):
                raise ValueError(("generation mismatch",plan[i],pair))
            for method,rec in pair.items():totals[method]+=float(rec["request_wall_us"])
            print("matched",new["outputs"],"tokens at k",new["k"],"|",plan[i][2])
        if rows:print("requests per method",len(rows)//2,"full ms",round(totals["plain"]/1000,2),
                      "screened ms",round(totals["dual"]/1000,2))
        print(result.stderr.strip())
def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("task",choices=["center","features","fit","chat","compare","bench"])
    p.add_argument("model",type=Path)
    p.add_argument("--build",type=Path,default=Path("out"))
    p.add_argument("--index",type=Path)
    p.add_argument("--input",type=Path,help="length-prefixed .bin for features, .x for fit/bench")
    p.add_argument("--save",type=Path,help="output .x for features, or measurements for compare/bench")
    p.add_argument("--positions",type=int,default=64)
    p.add_argument("--prompt",default="把 7、3、9、2 从小到大排序，只输出数字。")
    p.add_argument("--questions",type=Path,help="one user prompt per line for compare")
    p.add_argument("--k",type=int,nargs="+",default=[1])
    p.add_argument("--steps",type=int,default=32)
    p.add_argument("--repeat",type=int,default=1)
    a=p.parse_args()
    if a.task in ("bench","fit","features") and not a.input:p.error("--input is required for "+a.task)
    if a.task=="features" and not a.save:p.error("use --save file.x")
    if not a.index:a.index=a.build/("rotated.idx" if a.task=="fit" else "center4.idx")
    env=dict(os.environ,GEMWHU_BLOCK_INDEX=str(a.index),OPENBLAS_NUM_THREADS="1")
    top=[a.build/"qwen-top",a.model]
    if a.task=="center":sp.run([*top,"pack","center4"],check=True,env=env)
    if a.task=="features":
        with a.save.with_suffix(".csv").open("w") as f:
            sp.run([a.build/"qwen-features",a.model,a.input,a.save,str(a.positions)],stdout=f,check=True,env=env)
    if a.task=="fit":
        sp.run([sys.executable,"-B",here/"qwen_export.py",a.build,a.model,a.input,a.index],env=env,check=True)
    if a.task=="chat":
        sp.run([*top,"dual",str(a.k[0]),str(a.steps),"0.8","49152",a.prompt],env=env,check=True)
    if a.task=="compare":compare(a,env)
    if a.task=="bench":
        path=a.save or a.build/"scores.csv"
        with path.open("w") as stream:sp.run([*top,"bench",a.input],env=env,stdout=stream,check=True)
        with path.open() as f:
            data=list(csv.DictReader(f))
        for k in (1,5,20):
            rows=[r for r in data if int(r["k"])==k]
            original=sum(float(r["full_us"])+(float(r["order_us"]) if k>1 else 0.) for r in rows)
            actual=sum(float(r["index_us"]) for r in rows)
            print("k",k,"positions",len(rows),"mean Q8 rows",round(sum(int(r["exact"]) for r in rows)/len(rows),2),
                  "CPU time vs full",round(100*actual/original,2),"%")
if __name__=="__main__":main()

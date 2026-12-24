"""Compare independent sampled continuations from the original graph and the indexed head."""
import argparse,subprocess,time,resource,csv
from pathlib import Path
prompts=[
    ("story","The cat looked at the open window, then"),
    ("code","def fibonacci(n):"),
    ("question","Why do leaves change color in autumn?"),
    ("zh","夜幕降临，江面上"),
]
def compare(exe,model,output,count):
    rows=[]
    for index,(name,text) in enumerate(prompts):
        for k in (5,20):
            seed=4175+index*20+k
            def query(mode):
                t=time.monotonic()
                result=subprocess.check_output([exe,model,mode,str(k),str(count),".8",str(seed),text])
                return result,time.monotonic()-t
            reference,s=query("plain")
            result,r=query("dual")
            if reference!=result:raise ValueError((name,k,reference,result))
            raw,tokens=result.rstrip(b"\n").rsplit(b"\n",1)
            words=tokens.decode("ascii")
            response=raw.decode("utf8","backslashreplace")
            rows.append(dict(prompt=name,k=k,temperature=.8,seed=seed,generated=len(words.split()),
               ids=words.strip(),response=response,escaped_bytes=int(raw!=response.encode("utf8")),plain_s=round(s,3),dual_s=round(r,3),
               peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss))
            print(name,k,rows[-1]["generated"],words[:38],flush=True)
    with output.open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader();w.writerows(rows)
if __name__=="__main__":
    parser=argparse.ArgumentParser()
    parser.add_argument("executable",type=Path)
    parser.add_argument("model",type=Path)
    parser.add_argument("result",type=Path)
    parser.add_argument("--tokens",default=24,type=int)
    args=parser.parse_args()
    compare(args.executable.resolve(),args.model,args.result,args.tokens)

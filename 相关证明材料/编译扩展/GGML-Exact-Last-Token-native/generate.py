"""Run an ordinary prompt on a supported Q8_0 model with an optional full-logit comparison."""
import argparse,os,subprocess,sys
from pathlib import Path

def generate(args,mode):
    env=dict(os.environ,GEMWHU_BLOCK_INDEX=str(args.index.resolve()))
    program=args.build.resolve()/(args.family+"-top")
    if mode=="dual" and not args.index.exists():
        print("Building a centered four-bit index",file=sys.stderr)
        subprocess.run([program,args.model,"pack","center4"],env=env,check=True)
    process=subprocess.run([program,args.model,mode,str(args.k),str(args.steps),str(args.temperature),
        str(args.seed),args.prompt],env=env,check=True,capture_output=True)
    text,ids=process.stdout.rstrip(b"\n").rsplit(b"\n",1)
    answer=text.decode("utf8",errors="replace")
    if args.family=="qwen":answer=answer.removeprefix(args.prompt)
    return answer,[int(t) for t in ids.split()]

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("family",choices=["openelm","qwen"])
    parser.add_argument("model",type=Path)
    parser.add_argument("prompt")
    parser.add_argument("--build",type=Path,default=Path("out"))
    parser.add_argument("--index",type=Path)
    parser.add_argument("--k",type=int,default=1)
    parser.add_argument("--steps",type=int,default=16)
    parser.add_argument("--temperature",type=float,default=.8)
    parser.add_argument("--seed",type=int,default=49152)
    parser.add_argument("--check",action="store_true",help="also generate with the original full logits and compare every token")
    parser.add_argument("--tokens",action="store_true")
    parser.add_argument("--plain",action="store_true",help="only use the original output head")
    args=parser.parse_args()
    if not args.index:args.index=args.build/(args.family+"-center4.idx")
    try:
        answer,ids=generate(args,"plain" if args.plain else "dual")
        if args.check and not args.plain:
            reference,original=generate(args,"plain")
            if original!=ids or answer!=reference:raise ValueError((original,ids))
            print(f"Matched {len(ids)} output tokens",file=sys.stderr)
    except subprocess.CalledProcessError as e:
        if e.stderr:sys.stderr.buffer.write(e.stderr)
        raise SystemExit(e.returncode)
    print(answer)
    if args.tokens:print(" ".join(str(t) for t in ids))
if __name__=="__main__":main()

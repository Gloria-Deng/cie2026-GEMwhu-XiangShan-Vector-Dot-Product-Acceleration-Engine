"""Collect calibration inputs, build the three-stage head and generate user-facing text."""
import argparse,csv,os,subprocess,sys,tempfile
from pathlib import Path
from dual_check import requests,check

here=Path(__file__).resolve().parent
examples=[
    ("narrative","Before the bus arrived, a small brown dog wandered out of the park and"),
    ("code","def count_nonzero(values):\n    return sum("),
    ("question","How does a processor know which data to keep in its cache?"),
    ("chinese","早晨的第一班火车驶进了山谷，车窗外"),
]
seeds=[
    "The carpenter put down the hammer and looked up at the sky.",
    "She had never seen a snowflake so large. It landed gently on her",
    "A sorting algorithm compares two entries and places them",
    "The new teacher wrote three questions on the board and asked",
    "When a program reads a value from memory for the first time,",
    "The simplest way to express this number as a fraction is",
    "The path around the lake was closed, so the two friends",
    "在一座靠近大海的城市里，一群孩子正在准备科学展览。",
    "To use this function, pass a list of pairs and specify the",
    "if size > 0 and count < size: return data[count]",
    "A clock that runs five minutes fast each day will",
    "Leonie opened the jar and noticed a faint smell of",
]

def main():
    p=argparse.ArgumentParser()
    p.add_argument("build",type=Path)
    p.add_argument("gguf",type=Path)
    p.add_argument("output",type=Path)
    p.add_argument("--calibration",type=Path,help="one prompt per line, UTF-8")
    p.add_argument("--regularization",type=float,help="ridge for both second moments (default 0.2 for fewer than 576 positions, 0.01 otherwise)")
    p.add_argument("--verify",type=int,default=8,help="tokens per verification prompt")
    p.add_argument("--prompt",default="Once upon a time, a small boat")
    p.add_argument("--tokens",type=int,default=24)
    args=p.parse_args()
    build=args.build.resolve()
    exe=build/"smol-dual"
    dest=args.output.resolve()
    dest.mkdir(parents=True,exist_ok=True)
    model=dest/"model.gguf"
    if not model.exists():model.symlink_to(args.gguf.resolve())
    elif not os.path.samefile(model,args.gguf):p.error("choose an output directory for this model")
    os.environ.setdefault("OPENBLAS_NUM_THREADS","1")
    sys.path.insert(0,str(build/"source/gguf-py"))
    from train import export
    prompts=seeds
    if args.calibration:prompts=[v.strip() for v in args.calibration.read_text(encoding="utf8").splitlines() if v.strip()]
    with tempfile.TemporaryDirectory(dir=dest) as scratch:
        raw=Path(scratch)/"calibration.bin"
        requests(exe,model,[(f"fit{i}","collect",8,text) for i,text in enumerate(prompts)],scratch)
        positions=raw.stat().st_size//612
        ridge=args.regularization if args.regularization is not None else (.2 if positions<576 else .01)
        print("calibration positions",positions,"regularization",ridge,flush=True)
        export(model,raw,ridge)
    holdout=[dict(name=n,text=x.replace("\n"," "),category=n) for n,x in examples]
    check(exe,model,holdout,dest,args.verify)
    def complete(mode):
        req=f"example\t{mode}\t{args.tokens}\t{args.prompt}\n"
        return subprocess.check_output([exe,model,"--text"],input=req.encode("utf8"),cwd=dest)
    answer=complete("dual")
    if answer!=complete("plain"):raise ValueError("text mismatch")
    answer=answer.decode("utf8","backslashreplace")
    (dest/"answer.txt").write_text(answer,encoding="utf8")
    print(answer,end="")
if __name__=="__main__":main()

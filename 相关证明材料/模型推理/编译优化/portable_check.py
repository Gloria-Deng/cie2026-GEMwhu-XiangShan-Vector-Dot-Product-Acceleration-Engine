"""Compare the GGML CPU logits with the ranked outputs from the same pinned llama.cpp."""
from pathlib import Path
import csv,struct,subprocess,sys,tempfile
exe=Path(sys.argv[1]).resolve()
model=Path(sys.argv[2]).resolve()
prompt=sys.argv[3] if len(sys.argv)>3 else "Once upon a time"
steps=int(sys.argv[4]) if len(sys.argv)>4 else 8
def compare(work):
    def run(mode):
        raw=subprocess.check_output([exe,model,mode,prompt,str(steps)],text=True,cwd=work)
        if mode!="full" and "screen=1" not in raw:raise ValueError("expected a Stories15M Q8_0 head")
        return list(csv.DictReader(r for r in raw.splitlines() if not r.startswith("#")))
    def results(rows):return [(int(r["token"]),r["score"]) for r in rows]
    ref=run("full")
    scores=(work/"scores.bin").read_bytes()
    expected=[]
    for j in range(len(ref)):
        v=struct.unpack_from("<32000f",scores,j*128000)
        high=sorted(range(32000),key=v.__getitem__,reverse=True)[:20]
        expected.append([(i,struct.unpack_from("<I",scores,j*128000+4*i)[0]) for i in high])
    print("prompt",prompt,"tokens",*[r["token"] for r in ref])
    for mode in ("unique","bounded","bound-audit","packed","top5","top20","expanded"):
        got=run(mode)
        if results(got)!=results(ref) or sum(int(r["violations"]) for r in got):raise ValueError(mode)
        if mode.startswith("top"):
            k=int(mode[3:])
            ranked=list(struct.iter_unpack("<II",(work/"ranked.bin").read_bytes()))
            if ranked!=[item for row in expected for item in row[:k]]:raise ValueError(mode)
        if mode=="expanded" and (work/"scores.bin").read_bytes()!=scores:raise ValueError("expanded logits")
        print(mode,"matched",len(got),"mean rows",sum(int(r["rows"]) for r in got)/len(got))
    print("all scores matched",len(scores)//4)
with tempfile.TemporaryDirectory() as d:compare(Path(d))

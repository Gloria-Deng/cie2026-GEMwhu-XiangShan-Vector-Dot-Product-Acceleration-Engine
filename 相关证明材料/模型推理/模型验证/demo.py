"""Export recorded waveform transactions and complete vocabularies for offline selection."""
from pathlib import Path
import json,sys,csv,base64
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from audit import v,project,np
app=here.parent/"决赛演示"
app.mkdir(exist_ok=True)
def pack(x): return base64.b64encode(x.astype("<f4").tobytes()).decode()
seq=v.RUN/"adaptive/story65"
ids=list(map(int,(seq/"prompt.txt").read_text().split(",")))
engine=v.ref.Reference(v.model,"f32")
for x in ids[:-1]: engine.advance(x)
token=ids[-1]
cases={}
for length in range(len(ids),125):
    _,h=engine.advance(token)
    token,score,groups,full,upper,mid=project(engine.classifier_input(h))
    token=int(token)
    if length not in (64,110,124): continue
    if (upper<full).any() or token!=int(full.argmax()): raise ValueError(length)
    approx=int(mid.argmax())
    cases[length]=dict(full=pack(full),upper=pack(upper),answer=token,word=v.model.decode([token]).strip(),
                 approx=approx,approxWord=v.model.decode([approx]).strip(),mid=float(mid[approx]),
                 other=float(mid[token]),four=len(groups))
    print(length,token,cases[length]["word"],approx,cases[length]["approxWord"])
wave=here.parents[1]/"赛题工程/results/vdot_full_core_20261102/checked_wave/vdot_executions.csv"
rows=list(csv.DictReader(wave.open(encoding="utf-8-sig")))
trace=[[int(x[k]) for k in ("issue_cycle","result_cycle","writeback_cycle","commit_cycle")] for x in rows if x["name"].startswith(("VDOT_CHAIN_","VDOT_INDEPENDENT_"))]
template=(here/"demo.in").read_text(encoding="utf-8-sig")
(app/"现场演示.html").write_text(template.replace("__TRACE__",json.dumps(trace)).replace("__VOCAB__",json.dumps(cases)),encoding="utf8")

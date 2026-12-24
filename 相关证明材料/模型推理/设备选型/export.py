"""Export a self-contained HTML file with the same input records as the command line."""
from planner import generate,legal,legal_source,profiles,clients,continuations,first_word
from inventory import here,read,write
from headplan import options
from projection import table,costs
import json
out=here.parent/"决赛演示"
out.mkdir(exist_ok=True)
if not (here/"legal293.csv").is_file():
    write("legal293.csv",list(legal_source()))
models=[dict(model=r["model"],worst_delta_ppl=float(r["worst_delta_ppl"]),
             **{k:int(r[k]) for k in ("ram_span_bytes","memory_context","gguf_bytes","measured_bos_cycles")})
        for r in read(here/"candidates.csv") if r["layout"]=="compact"]
projection={f"{m}-{calls}-{layout}":costs(rows,calls,layout,"all")
    for (w,m),rows in table.items() if w=="qkv"
    for calls in (1,2,3) for layout in ("pack","ready")}
html=(here/"view.html.in").read_text(encoding="utf-8-sig")
html=html.replace("__HEAD_CHOICES__",json.dumps(list(options())))
forecast=read(here/"forecast-new.csv")
for variant,filename in [("tile","tail-measured.csv"),("soft","soft-tail-measured.csv"),("dict17","dict17-tail-measured.csv"),("radius17","radius17-tail-measured.csv"),("ellipsoid","ellipsoid-tail-measured.csv")]:
    for row in read(here/filename):
        n=row["prompt"]
        if any(r["tokens"]!=row["tokens"] for r in forecast if r["prompt"]==n):raise ValueError(n)
        for model in ("triangle","tail"):
            sample=dict(prompt=n,kind=variant+"-"+model,method=model,ram=row["ram"],tokens=row["tokens"])
            for key in ("first","total"):
                sample[key]=row[model+"_"+key]
                sample["measured_"+key]=row[key]
                sample["error_pct_"+key]=row[model+"_"+key+"_pct"]
            forecast.append(sample)
html=html.replace("__FORECAST__",json.dumps(forecast))
html=html.replace("__SLOTS__",json.dumps(read(here/"slots.csv")))
docs=read(here.parent/"18/copy-stories.csv")
continuation_rows=[r for doc in docs for r in continuations(doc["document"],True)]
html=html.replace("__DOCUMENTS__", "".join(f'<option value="doc{d["document"]}">故事 {d["document"]} · 64 → 64</option>' for d in docs))
html=html.replace("__PROGRAMS__",json.dumps([*generate(True),*legal(),*first_word(),*first_word("once"),*clients(),*continuation_rows])).replace("__ISA__",json.dumps({k:sorted(v) for k,v in profiles.items()}))
(out/"部署选择.html").write_text(html.replace("__MODELS__",json.dumps(models)).replace("__QKV__",json.dumps(projection)),encoding="utf8",newline="\n")

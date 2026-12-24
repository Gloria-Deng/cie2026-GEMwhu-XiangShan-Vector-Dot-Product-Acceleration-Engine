"""Package original Q8 rows, both index mappings and real queries for a self-contained browser exercise."""
from pathlib import Path
from base64 import b64encode
import csv,json,os,sys,time
import numpy as np
import sentencepiece as sp
here=Path(__file__).resolve().parent
assets=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
model=assets/"gemwhu-final17"
def table(name):
    with (here.parent/"17"/name).open(encoding="utf8") as f:return list(csv.DictReader(f))
def package():
    pieces=sp.SentencePieceProcessor(model_file=str(assets/"gemwhu-selection-202612/heldout-outer4/tokenizer.model"))
    core=table("story-core.csv")
    refs=table("ellipsoid-radius-inputs.csv")
    ids=[]
    for i,r in enumerate(table("radius-inputs.csv")):
        pos=int(r["context"])
        item=refs[i]
        label={"generate":"续写","text":"文章","embedding":"嵌入向量"}[r["sample"]]
        counts={x["method"]:int(x["cycles"]) for x in core if x["verified"]=="1" and x["position"]==r["context"]
              and x["token"]==r["token"] and x["bits"]==r["bits"] and x["method"] in ("dense","metric","dict17","radius17")}
        ids.append(dict(n=i,source=label,name=r["case"],pos=pos,token=int(r["token"]),bits=int(r["bits"]),
                  rows=int(item["rows"]),cycles=counts,ties=int(r["ties"])))
    raw=np.fromfile(model/"original.bin","u1").reshape(32000,306)
    with np.load(model/"ellipsoid.npz") as layout:
        order=layout["row_to_token17"]
        inv=layout["token_to_row17"]
        for lo in range(0,len(inv),2048):
            if not np.array_equal(raw[order[inv[lo:lo+2048]]],raw[lo:lo+2048]):raise ValueError(lo)
        words=[pieces.id_to_piece(i).replace("\u2581"," ") for i in range(len(raw))]
        data=dict(samples=ids,anchor=int(layout["anchor17"][0]),terms=words,scale=float(layout["normpad17"][0]),
                  betas=layout["beta17"].tolist(),cuts=layout["ends17"].tolist())
        for name,payload in {"ids":order,"map":inv,"q":raw[order],"basis":layout["basis17"],
                             "radii":layout["radii17"],"inputs":np.fromfile(model/"ellipsoid-inputs.bin","u1")}.items():
            data[name]=b64encode(payload.tobytes()).decode("ascii")
    return json.dumps(data,ensure_ascii=False,separators=(",",":")).replace("<","\\u003c")
if __name__=="__main__":
    start=time.monotonic()
    html=(here/"ellipsoid.html.in").read_text(encoding="utf8")
    body=html.replace("/*SCRIPT*/",(here/"ellipsoid.js").read_text(encoding="utf8")).replace("/*DATA*/",package())
    dest=here.parent/"决赛演示/词表复算.html"
    dest.write_text(body,encoding="utf8",newline="\n")
    print(dest.name,dest.stat().st_size,round(time.monotonic()-start,2))

"""Prepare the official PIQA validation set for per-choice likelihood scoring."""
from pathlib import Path
import os,csv
import pyarrow.parquet as parquet
from tokenizers import Tokenizer
here=Path(__file__).resolve().parent
base=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
folder=base/"gemwhu-final22/piqa"
source="https://huggingface.co/datasets/baber/piqa/resolve/142f6d7367fd9877f0fb3b5734ea6a545f54cdd1/piqa_validation.parquet"
def prepare():
    folder.mkdir(parents=True,exist_ok=True)
    file=folder/"validation.parquet"
    if not file.exists():
        import requests
        r=requests.get(source,timeout=60)
        r.raise_for_status()
        file.write_bytes(r.content)
    tok=Tokenizer.from_file(str(base/"gemwhu-final21/tokenizer.json"))
    def tokens(s):return tok.encode(s,add_special_tokens=False).ids
    rows=parquet.read_table(file,use_threads=False).to_pylist()
    if len(rows)!=1838:raise ValueError(len(rows))
    meta=[]
    with (folder/"validation.ids").open("w",newline="") as file:
        for i,e in enumerate(rows):
            question="Question: "+e["goal"]+"\nAnswer:"
            context=tokens(question)
            choices=[e["sol1"],e["sol2"]]
            answers=[]
            for c in choices:
                seq=tokens(question+" "+c)
                if seq[:len(context)]!=context:raise ValueError((i,"token boundary"))
                answers.append(seq[len(context):])
            x,y=answers
            print(i,len(context),len(x),len(y),*context,*x,*y,file=file)
            meta.append(dict(doc=i,label=e["label"],prompt=len(context),first=len(x),second=len(y),
                chars1=len(choices[0]),chars2=len(choices[1]),same=int(x==y)))
    with (here/"piqa-lengths.csv").open("w",newline="") as out:
        w=csv.DictWriter(out,fieldnames=list(meta[0]))
        w.writeheader();w.writerows(meta)
    n=[x["prompt"]+x["first"]+x["second"]-2 for x in meta]
    print(len(meta),sum(n),max(n),sum(x["same"] for x in meta),min(min(x["chars1"],x["chars2"]) for x in meta))
if __name__=="__main__":prepare()

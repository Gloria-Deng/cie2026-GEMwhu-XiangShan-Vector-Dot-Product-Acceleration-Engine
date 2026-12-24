"""Get a fixed public duplicate-question collection. Keep the source texts outside the project."""
from pathlib import Path
import time,requests
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final27/cqa")
base.mkdir(parents=True,exist_ok=True)
rev="339629ee116f204b54b1cfd50b9084199a6d415c"
def fetch():
    for name,local in (("qrels/test.tsv","test.tsv"),("queries.jsonl","queries.txt"),("corpus.jsonl","corpus.txt")):
        path=base/local
        if path.exists():continue
        start=time.monotonic()
        url=f"https://huggingface.co/datasets/mteb/cqadupstack-programmers/resolve/{rev}/{name}"
        with requests.get(url,stream=True,timeout=90) as src:
            src.raise_for_status()
            temp=path.with_suffix(".part")
            with temp.open("wb") as f:
                for block in src.iter_content(1<<20):f.write(block)
            temp.replace(path)
        print(name,path.stat().st_size,round(time.monotonic()-start,1),flush=True)
if __name__=="__main__":fetch()

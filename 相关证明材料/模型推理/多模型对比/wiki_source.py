"""Make one length-prefixed opening excerpt from each document of WikiText-2 test."""
from pathlib import Path
import os,struct,re
import pyarrow.parquet as pq
import requests
base=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
dest=base/"gemwhu-final27/wiki"
url="https://huggingface.co/datasets/EleutherAI/wikitext_document_level/resolve/647234772b9554e208af6c826f23b99e3cac88c8/wikitext-2-raw-v1/wikitext-2-raw-v1-test.parquet"
def excerpt(doc):
    text=re.sub(r" @([-.,])@ ",r"\1",doc["page"])
    text=re.sub(r" +([.!?;:,])(?=\s)",r"\1",text)
    text=re.sub(r" *\n *","\n",text.strip())
    return text[:1200].encode()
def prepare():
    dest.mkdir(exist_ok=True,parents=True)
    path=dest/"test.parquet"
    if not path.exists():
        r=requests.get(url,timeout=60)
        r.raise_for_status()
        path.write_bytes(r.content)
    docs=pq.read_table(path,use_threads=False).to_pylist()
    texts=[excerpt(doc) for doc in docs]
    for name,pieces in [("pilot",texts[:2]),("test",texts)]:
        with (dest/(name+".bin")).open("wb") as f:
            for s in pieces:
                f.write(struct.pack("<I",len(s)))
                f.write(s)
    print(len(texts),min(map(len,texts)),max(map(len,texts)),path.stat().st_size)
if __name__=="__main__":prepare()

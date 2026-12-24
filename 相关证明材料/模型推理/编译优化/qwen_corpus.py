"""Prepare calibration or evaluation data from the cited public files, without shipping their contents."""
from pathlib import Path
import sys,struct,csv,re
def wiki(path):
    import pyarrow.parquet as pq
    pages=pq.read_table(path,use_threads=False).to_pylist()
    n=0
    for doc in pages:
        text=re.sub(r" @([-.,])@ ",r"\1",doc["page"])
        text=re.sub(r" +([.!?;:,])(?=\s)",r"\1",text)
        text=re.sub(r" *\n *","\n",text.strip())
        chunk=text[:1200].encode()
        if len(chunk)<600:continue
        yield chunk
        n+=1
        if n==16:break

def cmrc(path):
    import json
    pages=json.loads(path.read_text(encoding="utf8"))
    source=Path(__file__).resolve().with_name("qwen25-held.csv")
    with source.open(encoding="utf8") as f:
        for row in csv.DictReader(f):
            doc=pages[int(row["source_position"])]
            if doc["context_id"]!=row["context_id"]:raise ValueError(row["context_id"])
            yield doc["context_text"].strip()[:500].encode()

def local(path):
    for text in path.read_text(encoding="utf-8-sig").splitlines():
        if text.strip():yield text.strip().encode()
if __name__=="__main__":
    kind,input_path,output_path=sys.argv[1:]
    count=0
    with Path(output_path).open("wb") as f:
        for text in {"wiki":wiki,"cmrc":cmrc,"text":local}[kind](Path(input_path)):
            f.write(struct.pack("<I",len(text)))
            f.write(text)
            count+=1
    print(count,"documents")

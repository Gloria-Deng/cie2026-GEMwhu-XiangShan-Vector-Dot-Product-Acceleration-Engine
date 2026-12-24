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

def questions(path):
    import pyarrow.parquet as pq
    for item in pq.read_table(path,use_threads=False).slice(0,128).to_pylist():
        choices=zip(item["choices"]["label"],item["choices"]["text"],strict=True)
        yield ("Read this science question. Consider the meaning of each answer option, compare them with "
               "the question, and choose the one option that best explains the observation.\n"
               +item["question"]+"\n"+"\n".join(a+". "+b for a,b in choices)).encode("utf8")

if __name__=="__main__":
    source={"wiki":wiki,"arc":questions}[sys.argv[1]]
    with Path(sys.argv[3]).open("wb") as f:
        for raw in source(Path(sys.argv[2])):
            f.write(struct.pack("<I",len(raw)))
            f.write(raw)

"""Reserve another set of titles from CMRC 2018 without reading any predictions."""
from qwen25 import folder,save,read,here
import struct,json
def prepare():
    dev=json.loads((folder/"dev.txt").read_text(encoding="utf8"))
    taken={dev[int(r["source_position"])]["title"] for r in read(here/"qwen25-sources.csv")}
    options=[]
    for i,r in enumerate(dev):
        if len(r["context_text"].strip())<160 or r["title"] in taken:continue
        taken.add(r["title"])
        options.append((i,r))
    rows=[]
    with (folder/"holdout.bin").open("wb") as f:
        for j in range(128):
            index,r=options[((2*j+1)*len(options))//256]
            payload=r["context_text"].strip()[:500].encode()
            f.write(struct.pack("<I",len(payload)))
            f.write(payload)
            rows.append(dict(document=j,source_position=index,context_id=r["context_id"]))
    save("held",rows)
    print(len(options),len(rows))
if __name__=="__main__":prepare()
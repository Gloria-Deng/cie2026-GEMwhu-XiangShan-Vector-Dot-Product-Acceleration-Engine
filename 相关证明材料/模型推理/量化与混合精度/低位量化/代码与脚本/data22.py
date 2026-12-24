from pathlib import Path
import numpy as np,sys,csv
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final22")
sys.path.insert(0,str(root.parent/"gemwhu-selection-202612/python"))
import gguf
source=next(p for parent in Path(__file__).resolve().parents[2:4] for p in parent.glob("本机依赖/共用工具/cie-lowbit-02/stories15M.gguf"))
def save(name,rows):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
def original():
    reader=gguf.GGUFReader(source)
    return {x.name:x.data for x in reader.tensors}
def matrices():
    return {k:v for k,v in original().items() if v.ndim==2 and k!="output.weight"}
if __name__=="__main__":
    w=original()
    if not np.array_equal(w["token_embd.weight"],w["output.weight"]): raise ValueError("untied")
    with (root/"matrices.f32").open("wb") as f:
        for v in matrices().values(): v.tofile(f)
    reader=gguf.GGUFReader(source)
    print([(k,v.contents()) for k,v in reader.fields.items() if k.startswith("llama.")])

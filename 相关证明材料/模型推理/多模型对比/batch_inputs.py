"""Extract 64 successive down-projection inputs and exact outputs from the six-layer model."""
from pathlib import Path
import os,csv,time,sys
os.environ["OPENBLAS_NUM_THREADS"]="1"
import numpy as np
here=Path(__file__).resolve().parent
sys.path[:0]=[str(here.parent/"17"),str(here.parent/"20")]
from audit import v
from stripe import stripe
root=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
out=root/"gemwhu-final27/batch"
def export():
    start=time.perf_counter()
    out.mkdir(exist_ok=True,parents=True)
    tokens=list(map(int,(root/"gemwhu-final20/forecast-64-ellipsoid/prompt.txt").read_text().split(",")))
    engine=v.ref.Reference(v.model,"f32")
    layer=engine.layers[0]["ffn_down"]
    evaluate=engine.matvec
    x=[];y=[]
    def sample(w,act):
        scores=evaluate(w,act)
        if w is layer:
            x.append(act.copy());y.append(scores.copy())
        return scores
    engine.matvec=sample
    for token in tokens:engine.advance(token)
    inputs=np.stack(x).reshape(len(tokens),24,34)
    outputs=np.stack(y).reshape(len(tokens),288).astype("<f4")
    layer.view("u1").tofile(out/"original")
    stripe(layer).tofile(out/"stripe")
    inputs.tofile(out/"input")
    outputs.tofile(out/"output")
    import psutil
    peak=psutil.Process().memory_info().peak_wset//1024 if os.name=="nt" else ""
    info=dict(layer=0,tensor="ffn_down",rows=288,columns=768,tokens=len(tokens),ids=" ".join(map(str,tokens)),
              weights=layer.nbytes,inputs=inputs.nbytes,outputs=outputs.nbytes,
              seconds=round(time.perf_counter()-start,3),peak_kib=peak)
    print(info,flush=True)
    with (here/"batch-input.csv").open("w",newline="") as f:
        tab=csv.DictWriter(f,fieldnames=info)
        tab.writeheader();tab.writerow(info)
if __name__=="__main__":export()

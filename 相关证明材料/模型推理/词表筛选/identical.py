"""Offline exact row dictionary, sorted by first original ID. No score approximation."""
import numpy as np

def row_dictionary(w, lanes=4):
    width = w.shape[1]
    keys = np.ascontiguousarray(w).view(np.dtype(f"V{width}")).ravel()
    _, first, inverse = np.unique(keys, return_index=True, return_inverse=True)
    rank = first.argsort()
    back = np.empty(first.size, dtype="<u2")
    back[rank] = np.arange(first.size, dtype="<u2")
    to_row = back[inverse.ravel()]
    representative = first[rank].astype("<u2")
    pad = (-len(representative)) % lanes
    if pad:
        representative = np.pad(representative, (0, pad), mode="edge")
    return to_row, representative

def project(raw, inputs):
    w = raw.reshape(len(raw),-1,34)
    x = inputs.reshape(len(inputs),-1,34)
    def unpack(a):
        return a[:,:,:2].copy().view("<f2").astype("<f4")[:,:,0], a[:,:,2:].view("i1").astype("<i4")
    dw, qw = unpack(w)
    dx, qx = unpack(x)
    scores = np.zeros((len(x), len(w)),dtype="<f4")
    for b in range(w.shape[1]):
        dot = qx[:,b,:] @ qw[:,b,:].T
        scores += dot.astype("<f4") * (dx[:,b,None] * dw[None,:,b])
    return scores

if __name__ == "__main__":
    from pathlib import Path
    import csv, sys, time
    src=Path(__file__).resolve().parent
    base=(Path(__file__).resolve().parents[2]/"模型推理/输入")
    work=base/"候选队列"
    sys.path.insert(0,str(base/"词表模型/python"))
    import gguf
    def embedding(p):
        reader=gguf.GGUFReader(p)
        return next(t.data for t in reader.tensors if t.name=="token_embd.weight").copy()
    raw=embedding(base/"词表模型/shared-q8.gguf").reshape(32000,306)
    if raw.tobytes()!=(work/"original.bin").read_bytes():
        raise ValueError("export disagrees with source")
    fp=embedding(next(p for parent in Path(__file__).resolve().parents[2:4] for p in parent.glob("模型推理/输入/共用工具/cie-lowbit-02/stories15M.gguf"))).view("u1").reshape(32000,-1)
    smol=np.fromfile(work/"smol-q8.bin","u1").reshape(49152,612)
    with (src/"identical.csv").open("w",newline="") as f:
        out=csv.writer(f)
        out.writerow("model rows unique padded largest_group raw_bytes payload_with_maps saved_bytes seconds".split())
        for name, w in [("Stories15M-F32",fp),("Stories15M-Q8",raw),("SmolLM2-135M-Q8",smol)]:
            start=time.perf_counter()
            index,ids=row_dictionary(w)
            elapsed=time.perf_counter()-start
            unique=len(np.unique(index))
            if not np.array_equal(w[ids][index],w): raise ValueError(name)
            packed=w[ids].nbytes+ids.nbytes+index.nbytes
            row=[name,len(w),unique,len(ids),np.bincount(index).max(),w.nbytes,packed,w.nbytes-packed,round(elapsed,6)]
            out.writerow(row)
            print(*row,flush=True)
    index,ids=row_dictionary(raw)
    activations=np.fromfile(work/"inputs.bin","u1").reshape(-1,306)
    reference=np.memmap(work/"expected.bin",dtype="<f4",mode="r",shape=(len(activations),32000))
    positions=list(csv.DictReader((src/"positions.csv").open()))
    with (src/"identical-scores.csv").open("w",newline="") as f:
        out=csv.writer(f)
        out.writerow("sample case context token bits scores ties mismatches".split())
        for j in range(0,len(activations),12):
            y=project(raw[ids],activations[j:j+12])
            for k,score in enumerate(y,j):
                expected=reference[k]
                winner=ids[score.argmax()]
                full=score[index]
                changed=np.count_nonzero(full.view("<u4")!=expected.view("<u4"))
                if winner!=expected.argmax() or changed: raise ValueError(k,changed,winner)
                r=positions[k]
                out.writerow([r["sample"],r["case"],r["context"],winner,full[winner].view("<u4"),
                              len(full),np.count_nonzero(full==full[winner]),changed])
    print("positions",len(activations),"score words",reference.size,"all match")

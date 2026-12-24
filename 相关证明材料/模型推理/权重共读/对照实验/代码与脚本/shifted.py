"""Move signed Q4_0 values into the high nibble and compensate exactly in the existing FP32 scale table."""
import csv,struct,time,os
from pathlib import Path
flip=bytes(i^0x88 for i in range(256))
def rescale(path):
    d=path.read_bytes()
    n=len(d)//4
    return struct.pack(f"<{n}f",*(x/16 for x, in struct.iter_unpack("<f",d)))
def repack(folder):
    with (folder/"code.bin").open("rb") as src,(folder/"signed.bin").open("wb") as out:
        while data:=src.read(1048576):out.write(data.translate(flip))
    (folder/"scale16.bin").write_bytes(rescale(folder/"scale.bin"))
def offsets_to_half(indices,scales):
    import array
    floats=rescale(scales)
    packed=struct.pack(f"<{len(floats)//4}e",*(v for v, in struct.iter_unpack("<f",floats)))
    restored=struct.pack(f"<{len(floats)//4}f",*(v for v, in struct.iter_unpack("<e",packed)))
    if restored!=floats:raise ValueError("inexact half scale")
    codes=array.array("H",packed)
    return array.array("H",(codes[i//4] for i in array.array("H",indices))).tobytes()
def main():
    import sys
    math="--math" in sys.argv
    pairs="--pairs" in sys.argv or math
    from prefix_layer import model,here,work,folder
    os.chdir(work)
    report="math-layer.csv" if math else "fp16pair-layer.csv" if pairs else "shifted-layer.csv"
    with (here/report).open("w",newline="") as f:
        for batch in [1,4,2]:
            r=model(14,False,batch,True,pairs,math)
            w=csv.DictWriter(f,fieldnames=list(r))
            if not f.tell():w.writeheader()
            w.writerow(r);f.flush()
            print(r["name"],r["instructions"],r["seconds"],flush=True)
    if math:return
    start=time.monotonic()
    if pairs:
        if not (folder/"signed.bin").exists():repack(folder)
        (folder/"paired.bin").write_bytes(offsets_to_half((folder/"index.bin").read_bytes(),folder/"scale.bin"))
        (folder/"unused.bin").write_bytes(bytes(4))
    else:repack(folder)
    print("packed",round(time.monotonic()-start,3),flush=True)
if __name__=="__main__":main()

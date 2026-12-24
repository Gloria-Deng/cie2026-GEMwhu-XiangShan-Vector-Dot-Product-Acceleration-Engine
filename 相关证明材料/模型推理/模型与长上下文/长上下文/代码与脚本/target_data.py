from pathlib import Path
import csv,struct
import sys
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final21")
partial="--partial" in sys.argv
root=base/"partial" if partial else base
root.mkdir(exist_ok=True)
cache=(root/"attention.bin").read_bytes()
results=(root/"host.bin").read_bytes()
dst=root/"target"
dst.mkdir(exist_ok=True)
for z in range(5):
    n=(128<<z)-(7 if partial else 0)
    head=15*3+1
    sample=bytearray(cache[head*282628:(head+1)*282628])
    k=4+5*3*64*4
    v=k+2048*66
    rows=[]
    for i in range((n-1)//32*32,n-1):
        scale,*q=struct.unpack_from("<e64b",sample,k+66*i)
        rows.append([x*scale for x in q])
    prev=struct.pack("<128f",*[max(c) for c in zip(*rows)],*[min(c) for c in zip(*rows)])
    incoming=b""
    for offset in (k,v):
        i=offset+66*(n-1)
        incoming+=sample[i:i+66]
        sample[i:i+66]=bytes(66)
    if partial:
        for offset in (k,v):
            sample[offset+n*66:offset+2048*66]=bytes((2048-n)*66)
        start=v+2048*66+(n//32)*132
        sample[start:]=bytes(len(sample)-start)
    for method in [0,1]:
        i=((3*z+method)*90+head)*832
        (dst/f"case-{z}-{method}").write_bytes(sample+prev+incoming+results[i:i+832]+struct.pack("<I",z))

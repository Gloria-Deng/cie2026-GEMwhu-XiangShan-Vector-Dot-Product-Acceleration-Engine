"""Lossless four-row Q8_0 packing for the Linux source release and the six-layer evaluator."""
from pathlib import Path
import re

shapes = {"qkv":(864,288),"attn_output":(288,288),"ffn_gate":(768,288),
          "ffn_up":(768,288),"ffn_down":(288,768)}


def pack(raw, rows, blocks):
    data=bytearray()
    scales=bytearray()
    for row in range(0,rows,4):
        for k in range(blocks):
            for r in range(row,row+4):
                pos=34*(r*blocks+k)
                data.extend(raw[pos+2:pos+34])
                scales.extend(raw[pos:pos+2])
    return data+scales


if __name__=="__main__":
    symbols = Path("weights.S").read_text()
    offsets = dict(re.findall(r"^\.set (layer\d+_\w+), weight_image \+ (\d+)",symbols,re.M))
    data = bytearray(Path("weights.bin").read_bytes())
    for layer in range(6):
        for key,(rows,columns) in shapes.items():
            start = int(offsets[f"layer{layer}_{key}"])
            end = start + 34*rows*(columns//32)
            data[start:end] = pack(data[start:end],rows,columns//32)
    Path("weights-packed.bin").write_bytes(data)

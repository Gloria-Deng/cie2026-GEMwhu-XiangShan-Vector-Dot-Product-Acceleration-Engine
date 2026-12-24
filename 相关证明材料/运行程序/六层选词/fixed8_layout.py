"""Lossless four-row Q8_0 packing for the Linux source release and the six-layer evaluator."""
from pathlib import Path
import re
import struct
import sys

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


def normal_pack(raw,rows,blocks):
    data=pack(raw,rows,blocks)
    check_scales(data,rows,blocks)
    return data


def check_scales(data,rows,blocks):
    """Only fixed positive normal weight scales can use the integer conversion."""
    for (bits,) in struct.iter_unpack("<H",memoryview(data)[32*rows*blocks:]):
        if not 0x0400<=bits<0x7c00:
            raise ValueError(f"权重缩放 0x{bits:04x} 不是正规正数，请使用 portable 或带 Zvfhmin 的程序")


if __name__=="__main__":
    symbols = Path("weights.S").read_text()
    offsets = dict(re.findall(r"^\.set (layer\d+_\w+), weight_image \+ (\d+)",symbols,re.M))
    check = "--check" in sys.argv
    data = bytearray(Path("weights-packed.bin" if check else "weights.bin").read_bytes())
    normal = True
    for layer in range(6):
        for key,(rows,columns) in shapes.items():
            start = int(offsets[f"layer{layer}_{key}"])
            end = start + 34*rows*(columns//32)
            if check:
                try:
                    check_scales(data[start:end],rows,columns//32)
                except ValueError:
                    normal = False
            else:
                data[start:end] = pack(data[start:end],rows,columns//32)
    if check:
        Path("weights-mode.inc").write_text(f"#define FIXED8_NORMAL {int(normal)}\n")
    else:
        Path("weights-packed.bin").write_bytes(data)

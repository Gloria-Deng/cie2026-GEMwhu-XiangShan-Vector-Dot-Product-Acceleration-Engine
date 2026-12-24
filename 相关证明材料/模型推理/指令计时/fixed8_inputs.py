"""Compare a running six-layer RV64 program with the source Stories15M GGUF."""
import argparse
from pathlib import Path
import struct
import sys
import tempfile

parser=argparse.ArgumentParser()
parser.add_argument("kit",type=Path,help="解压后的六层按输入选词目录")
parser.add_argument("model",type=Path,help="Stories15M Q8_0 GGUF")
args=parser.parse_args()
sys.path[:0]=[str(args.kit.resolve()),str(Path(__file__).resolve().parents[2]/"赛题工程/applications/q8_gemv")]
from fixed8_qkv import capture
from measure import load_llama_projection

with tempfile.TemporaryDirectory() as folder:
    raw,_,_,x,expected=capture(Path(folder))
shape,inputs,source=load_llama_projection(args.model,True)
print(source.strip())
for key,actual,blocks in zip(("QKV 权重","起始词归一化输入"),(raw,x),inputs):
    ref=b"".join(struct.pack("<H32b",scale,*values) for scale,values in blocks)
    if ref!=actual:raise ValueError(key)
    print(key,len(actual),"B，与 GGUF 读取或计算的结果逐字节相同")

import sys,csv
from pathlib import Path
n=int(sys.argv[1])
src=Path(__file__).resolve().parents[1]/"17"
i=next(i for i,r in enumerate(csv.DictReader((src/"positions.csv").open())) if (r["case"],r["context"])==("bos16","1"))
v=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
Path("sample.S").write_text(f"""
.section .weights,"a",@progbits
.balign 64
.global weights, qkv_scale, input17, expected
weights: .incbin "{v}/original.bin",0,{306*n}
qkv_scale: .incbin "{v}/scales.bin"
input17: .incbin "{v}/inputs.bin",{306*i},306
.balign 4
expected: .incbin "{v}/expected.bin",{128000*i},{4*n}
""")

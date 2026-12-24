"""Compare loads, reductions and four-row activation reuse on the same real Q8_0 rows."""
import argparse
import csv
from pathlib import Path
import sys
import tempfile

here=Path(__file__).resolve().parent
variants=("original","slide-vector","slide-scalar","segment-vector","segment-scalar")
shared=("reuse4-vdot8","reuse4-rvv","group2-vdot8","group4-vdot8")
parser=argparse.ArgumentParser(description="在第 0 层投影比较固定八项载入、求和和四行共用输入")
parser.add_argument("kit",type=Path,help="六层按输入选词包的解压目录")
parser.add_argument("--rows",type=int,choices=(32,864),default=32)
parser.add_argument("--prefix",default="riscv-none-elf-")
parser.add_argument("--out",type=Path,required=True)
parser.add_argument("--measure",action="store_true")
parser.add_argument("--save-images",action="store_true",help="保留通过核对的完整投影程序，供端口活动回放")
parser.add_argument("--methods",nargs="+",choices=variants+shared,default=variants)
args=parser.parse_args()
sys.path.insert(0,str(args.kit.resolve()))
import fixed8_qkv as qkv

dest=args.out.resolve()
dest.mkdir(exist_ok=True,parents=True)
with tempfile.TemporaryDirectory() as scratch:
    tmp=Path(scratch)
    matrix,_,table,x,expected=qkv.capture(tmp)
    data=matrix+table+expected+x
    flags=qkv.build.common
    qkv.here=here
    for name in args.methods:
        local=tmp/name
        local.mkdir()
        extra=[f"-DPROJECT_ROWS={args.rows}"]
        if name in shared:
            extra.append("-DSHARE_ROWS")
            if name.startswith("group"):extra.append("-DFIXED8_GROUP="+name[5])
        elif name!="original":
            (local/"vdot_q8.h").write_bytes((here/"fixed8_schedule.h").read_bytes())
            extra.extend(["-I",local,"-DLOAD_GROUPS="+("1" if name.startswith("segment") else "2")])
            if name.endswith("scalar"):extra.append("-DSUM_SCALAR")
        qkv.build.common=[*extra,*flags]
        r,code=qkv.compile_one(local,"rvv" if name=="reuse4-rvv" else "vdot8",data,args.prefix)
        if name=="original" and args.rows==864 and code!=(qkv.kit/"vdot8.bin").read_bytes():
            raise ValueError("原八项程序与整层计时用的机器码不同")
        r["method"]=name
        binary=local/"qkv.bin"
        count,output=qkv.core.reference(binary,r["QKV_CHECKED"],r["BAD_TRAP"],r["projection"],8*args.rows)
        if output!=expected[:4*args.rows]*2:raise ValueError(name)
        result=dict(method=name,rows=args.rows,checked=args.rows*2,nemu=count,pc=r["OK_TRAP"])
        print(name,args.rows,"行，两次投影与独立 FP32 计算相同",count,"条",flush=True)
        qkv.save(dest/(name+"-nemu.csv"),result)
        if args.save_images:(dest/(name+".bin")).write_bytes(binary.read_bytes())
        if args.measure:
            result.update(qkv.simulate(binary,r,dest))
            qkv.save(dest/(name+"-core.csv"),result)
            print(name,"首次",result["first"],"再次",result["repeat"],flush=True)

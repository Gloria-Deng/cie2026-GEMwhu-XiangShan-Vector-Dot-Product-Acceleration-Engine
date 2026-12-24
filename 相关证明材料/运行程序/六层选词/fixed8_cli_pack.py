"""Package the standalone RV64 binary and independently buildable C sources."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED,ZipInfo
import argparse
import time
import resource


def release(built,kit,compiler,output):
    here=Path(__file__).resolve().parent
    source=built/"src"
    licenses=compiler.resolve().parents[1]/"distro-info/licenses"
    files={"gemwhu-rvv":built/"gemwhu-rvv","README.md":here/"标准RVV续写.md",
           "licenses/llama.cpp-LICENSE":kit/"licenses/llama-77026f6e-LICENSE",
           "licenses/sentencepiece-LICENSE":kit/"licenses/sentencepiece-LICENSE",
           "licenses/COPYING.NEWLIB":next(licenses.glob("newlib-*/COPYING.NEWLIB")),
           "licenses/COPYING.RUNTIME":next(licenses.glob("gcc-*/COPYING.RUNTIME")),
           "licenses/COPYING3":next(licenses.glob("gcc-*/COPYING3"))}
    for item in sorted(source.rglob("*")):
        if item.is_file() and item.name!="weights-packed.bin" and (item.suffix in (".h",".c",".S",".bin") or item.name in ("Makefile","fixed8_layout.py")):
            files[item.relative_to(built).as_posix()]=item
    with ZipFile(output,"w",compression=ZIP_DEFLATED,compresslevel=5) as z:
        for name,item in files.items():
            info=ZipInfo.from_file(item,name)
            info.create_system=3
            info.external_attr=(0o100755 if name=="gemwhu-rvv" else 0o100644)<<16
            info.compress_type=ZIP_DEFLATED
            with item.open("rb") as src,z.open(info,"w") as dst:
                while chunk:=src.read(1<<20):dst.write(chunk)
    return len(files)


if __name__=="__main__":
    import shutil
    ap=argparse.ArgumentParser(description="打包单文件推理程序和可独立编译的源码")
    ap.add_argument("--built",type=Path,required=True,help="包含 gemwhu-rvv 与 src 的目录")
    ap.add_argument("--kit",type=Path,default=Path(__file__).resolve().parent)
    ap.add_argument("--gcc",default="riscv-none-elf-gcc")
    ap.add_argument("--out",type=Path,default=Path("GEMwhu_RV64GCV_Linux.zip"))
    a=ap.parse_args()
    t=time.monotonic()
    count=release(a.built,a.kit,Path(shutil.which(a.gcc)),a.out)
    print(a.out.name,count,"文件",a.out.stat().st_size,"B",round(time.monotonic()-t,3),"秒",
          resource.getrusage(resource.RUSAGE_SELF).ru_maxrss,"KiB")

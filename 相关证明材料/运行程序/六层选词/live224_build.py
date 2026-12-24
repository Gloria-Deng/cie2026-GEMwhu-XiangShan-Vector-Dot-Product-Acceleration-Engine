"""Build the six-layer RV64 programs from C, assembly and the packaged weight sections."""
import argparse
import csv
from pathlib import Path
import shutil
import subprocess
import tempfile

here = Path(__file__).resolve().parent
src = here/"source"
ggml = src/"ggml"
q8 = src/"q8"
batch = q8/"qkv_batch"
base = "-march=rv64gcv -mabi=lp64d -nostdlib -ffreestanding -O2 -fno-tree-vectorize -fno-unroll-loops -mcmodel=medany -Wl,--build-id=none".split()
sections = "-ffunction-sections -fdata-sections -ffp-contract=off".split()
quant_flags = ["-fbuiltin", *sections, "-DNDEBUG", "-I", ggml/"include", "-I", ggml/"src",
               "-I", ggml/"src/ggml-cpu", "-I", q8]
common = [*base, *sections, "-fbuiltin", "-fno-math-errno", "-DNDEBUG", "-msmall-data-limit=0",
          "-I", ggml/"include", "-I", ggml/"src", "-I", q8, "-I", batch, "-I", batch/"measured_128868695"]


def tools(prefix):
    return tuple(prefix+t for t in ("gcc","objcopy","nm"))


def objects(tmp, gcc, objcopy):
    def compile_one(file, flags, name):
        subprocess.run([gcc, *flags, "-c", file, "-o", name], cwd=tmp, check=True)
    quant = ggml/"src/ggml-cpu/arch/riscv/quants.c"
    compile_one(quant, [*base, *quant_flags, "-Dggml_vec_dot_q8_0_q8_0=ggml_reference_q8"], "reference.o")
    subprocess.run([objcopy, "--keep-global-symbol=ggml_reference_q8", "reference.o"], cwd=tmp, check=True)
    compile_one(quant, [*base, *quant_flags, "-DGGML_GEMWHU_VDOT=16"], "vdot.o")
    for file in (ggml/"src/ggml-quants.c", batch/"qkv.c", batch/"qkv_dispatch.c"):
        compile_one(file, common, file.stem+".o")


def build(tmp, toolchain, name, macros, output):
    gcc, objcopy, nm = toolchain
    config = src/"model"/name
    runtime = here/"runtime"/name
    parts = [here/"runtime/parts"/s for s in (runtime/"parts.txt").read_text().splitlines()]
    with (tmp/"weights.bin").open("wb") as fp:
        for file in parts[1:]:
            with file.open("rb") as data:shutil.copyfileobj(data,fp)
    args = [gcc, *common, *("-D"+d for d in macros.split()), "-I", src/"shared_weights", "-fno-strict-aliasing",
            *quant_flags, "vdot.o", "reference.o", "-I", config, "-Wa,-I,.",
            "-Wl,--gc-sections,--no-relax", "-T", src/"link.ld", "-Wl,--defsym,qkv_scale=ggml_table_f32_f16",
            "-o", "model.elf", src/"start.S", q8/"transformer_layer/sequence/infer.c", config/"weights.S",
            "ggml-quants.o", "qkv.o", "qkv_dispatch.o", config/"outer.S",
            "-Wl,--start-group", "-lm", "-lc", "-lgcc", "-Wl,--end-group"]
    subprocess.run(args, cwd=tmp, check=True)
    subprocess.run([objcopy,"-O","binary","model.elf","model.bin"],cwd=tmp,check=True)
    binary=tmp/"model.bin"
    with binary.open("rb") as fresh:
        for part in parts:
            old=part.read_bytes()
            if fresh.read(len(old))!=old:raise ValueError(name,"重新编译的机器码或权重不同",part.name)
        if fresh.read(1):raise ValueError(name,"程序长度不同")
    symbols = subprocess.check_output([nm,"-n","model.elf"],cwd=tmp,text=True)
    addresses={v[2]:int(v[0],16) for line in symbols.splitlines() if len(v:=line.split())==3}
    with (runtime/"programs.csv").open() as fp:record=next(csv.DictReader(fp))
    for key,symbol in (("ok_pc","OK_TRAP"),("bad_pc","BAD_TRAP"),("stack_top","_compact_stack_top"),
                       ("dump_address","compact_result")):
        if int(record[key],16)!=addresses[symbol]:raise ValueError(name,symbol)
    for line in (runtime/"offsets.txt").read_text().splitlines():
        address,_,symbol=line.split()
        if int(address,16)!=addresses[symbol]:raise ValueError(name,symbol)
    for line in (here/"live224-head-symbols.txt").read_text().splitlines():
        method,address,_,symbol=line.split()
        if method==name and int(address,16)!=addresses[symbol]:raise ValueError(name,symbol)
    if output:
        shutil.copyfile(binary,output/(name+".bin"))
    print(f"{name}  {binary.stat().st_size:,} B，机器码、权重与运行地址一致",flush=True)


def main():
    parser=argparse.ArgumentParser(description="使用 xPack RISC-V GCC 14.2.0-3 重新编译，默认核对全部六层程序")
    parser.add_argument("names",nargs="*",help="可指定 first、full、route-pairs 等程序名")
    parser.add_argument("--prefix",default="riscv-none-elf-",help="交叉编译器路径前缀，含末尾的连字符")
    parser.add_argument("--out",type=Path,help="保留重建的裸机程序，省略时只比较")
    args=parser.parse_args()
    with (src/"live224-flags.csv").open(encoding="utf8") as f:
        profiles={r["method"]:r["macros"] for r in csv.DictReader(f)}
    if set(args.names)-set(profiles):parser.error("可用程序为 "+" ".join(profiles))
    if args.out:args.out.mkdir(exist_ok=True,parents=True)
    toolchain=tools(args.prefix)
    print(subprocess.check_output([toolchain[0],"--version"],text=True).splitlines()[0],flush=True)
    with tempfile.TemporaryDirectory() as scratch:
        tmp=Path(scratch)
        objects(tmp,*toolchain[:2])
        for name in args.names or profiles:
            build(tmp,toolchain,name,profiles[name],args.out)


if __name__=="__main__":main()

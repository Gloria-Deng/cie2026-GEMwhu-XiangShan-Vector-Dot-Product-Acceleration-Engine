set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
cd /mnt/e/codexproject/gemwhu-selection-202612
archive="$2"
objdump="$archive/cie-mixed-14/long-decode/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-objdump"
python3 - "$archive" <<'PY'
import csv, pathlib, subprocess, sys
archive = pathlib.Path(sys.argv[1])
rag = next(csv.DictReader(open("rag-pond/execution.csv")))
spec = next(csv.DictReader(open("spec-bos/programs.csv")))
for folder, image, lib, ok, bad in (
    ("rag-pond", "inference.bin", "delivery-09/runtime/riscv64-nemu.so", rag["done"], rag["bad"]),
    ("rag-pond", "inference.bin", "delivery-09/runtime/riscv64-nemu.so", rag["ok"], rag["bad"]),
    ("spec-bos", spec["image"], archive / "codex-gemwhu-07/kunshan-portable/nemu.so", spec["ok_pc"], spec["bad_pc"]),
):
    print(folder, ok, bad, flush=True)
    subprocess.run(["./diagnostic-runner", lib, folder+"/"+image, ok, bad, "0", "500000000"])
PY

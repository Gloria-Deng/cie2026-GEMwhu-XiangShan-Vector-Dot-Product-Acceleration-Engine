#!/bin/bash
# Build GGML once, then replace only the RISC-V quantization file in the separate build directory.
set -euo pipefail
here=$(realpath "$(dirname "$0")")
source "$here/cross.sh"
vendor=upstream-26c4f74c
src="$vendor/clean"
out="$vendor/rv"
patch="$here/rvv-odd-blocks.patch"
git -C "$src" apply --check "$patch"
if [[ ! -e "$out/build.ninja" ]]; then
    configure_rvv "$src" "$out" >"$vendor/configure.txt" 2>&1
fi
python3 -B "$here/clang18.py" "$src" "$out"
cp "$out/quants-explicit.c" "$vendor/old.c"
export CC=clang CFLAGS="--target=riscv64-linux-gnu --sysroot=$rv $flags" LDFLAGS="-fuse-ld=lld"
export QEMU_RISCV64="$rv/usr/bin/qemu-riscv64-static" RISCV_SYSROOT="$rv/usr/riscv64-linux-gnu"
for version in old fixed; do
    if [[ $version == fixed ]]; then
        patch -s -o "$vendor/fixed.c" "$vendor/old.c" <"$patch"
        cp "$vendor/fixed.c" "$out/quants-explicit.c"
    fi
    cmake --build "$out" --target ggml-cpu -j1 >"$vendor/$version-build.txt" 2>&1
    mkdir -p "$vendor/$version-lib"
    cp -a "$out/bin"/libggml-{base,cpu}.so* "$vendor/$version-lib/"
    for bits in 128 256 512; do
        rc=0
        VLEN=$bits bash "$here/odd_check.sh" "$src" "$out/bin" "$vendor/odd-blocks" >"$vendor/$version-$bits.csv" || rc=$?
        if [[ $version == fixed ]];then test "$rc" = 0;else test "$rc" = 1;fi
    done
    echo "$version done"
done
python3 -B - "$vendor" "$here" <<'PY'
import csv,sys
from pathlib import Path
src,dest=map(Path,sys.argv[1:])
results=[]
for version in ("old","fixed"):
    for bits in (128,256,512):
        with (src/f"{version}-{bits}.csv").open() as f:
            for row in csv.DictReader(f):
                if int(row["failed"])!=int(row["rows"])*(version=="old" and int(row["blocks"])%2==1):raise ValueError(row)
                results.append(dict(library=version,vlen=bits,**row))
for version in ("old","fixed"):
    for fmt in ("IQ4_NL","MXFP4"):
        sub=[r for r in results if r["library"]==version and r["format"]==fmt]
        print(version,fmt,sum(int(r["failed"]) for r in sub),sum(int(r["rows"]) for r in sub))
with (dest/"odd-upstream-26c4f74c.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=results[0])
    w.writeheader()
    w.writerows(results)
PY

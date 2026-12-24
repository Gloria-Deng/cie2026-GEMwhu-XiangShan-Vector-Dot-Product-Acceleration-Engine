#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")"
root=$PWD
mkdir -p iree qemu-source cross run-tools
tar xzf iree-v3.11.0.tar.gz -C iree --strip-components=1
for dep in flatcc musl printf benchmark; do
  tar xzf "$dep.tar.gz" -C "iree/third_party/$dep" --strip-components=1
done
tar xJf qemu-7.2-source.tar.xz -C qemu-source --strip-components=1
patch -d qemu-source -p1 < qemu-7.2-vdotacc.patch
for package in debs/*.deb; do
  entry=$(ar t "$package" | grep '^data.tar')
  case "$entry" in
    data.tar.xz) ar p "$package" "$entry" | tar xJf - -C cross ;;
    data.tar.gz) ar p "$package" "$entry" | tar xzf - -C cross ;;
    data.tar.zst) ar p "$package" "$entry" | tar --zstd -xf - -C cross ;;
  esac
done
loader="$root/portability/lib/ld-linux-x86-64.so.2"
patchelf="$root/host-debian/usr/bin/patchelf"
for folder in cross/usr/bin cross/usr/riscv64-linux-gnu/bin cross/usr/lib/gcc-cross/riscv64-linux-gnu/12; do
  find "$folder" -maxdepth 1 -type f -perm -u=x -print0
done | while IFS= read -r -d '' binary; do
  if file "$binary" | grep -q 'x86-64.*dynamically linked'; then
    "$loader" --library-path "$root/portability/lib" "$patchelf" \
      --set-interpreter "$loader" --force-rpath \
      --set-rpath "$root/cross/usr/lib/x86_64-linux-gnu:$root/host-debian/usr/lib/x86_64-linux-gnu:$root/portability/lib" "$binary"
  fi
done
printf '#!/bin/sh\nexec python3.11 -m mesonbuild.mesonmain "$@"\n' > run-tools/meson
chmod +x run-tools/meson
cross/usr/bin/riscv64-linux-gnu-gcc-12 --version | head -1
cat > verify.sbatch <<'EOF'
#SBATCH --job-name=gemwhu-iree-rv64
#SBATCH --time=00:40:00
#SBATCH --mem=24G
#SBATCH --cpus-per-task=32
#SBATCH --output=verify-%j.txt
set -euo pipefail
root=$PWD
export PYTHONPATH="$root/host-tools"
export PATH="$root/portability/cmake/bin:$root/run-tools:$root/host-tools/bin:$PATH"
export IREE_RISCV_CC="$root/cross/usr/bin/riscv64-linux-gnu-gcc-12"
export IREE_RISCV_CXX="$root/cross/usr/bin/riscv64-linux-gnu-g++-12"
export IREE_BUILD_JOBS="$((SLURM_CPUS_PER_TASK / 2))"
bash build-runtime-riscv.sh "$root/iree" "$root/runtime-build" > runtime-build.txt 2>&1 &
iree_pid=$!
(
    mkdir -p qemu-build
    cd qemu-build
    "$root/qemu-source/configure" --python=/usr/bin/python3.11 --target-list=riscv64-linux-user \
        --disable-install-blobs --disable-werror --disable-docs --disable-tools \
        --disable-plugins --disable-slirp --disable-capstone --disable-linux-io-uring \
        --disable-gtk --disable-vnc --disable-curses --disable-gnutls \
        --enable-trace-backends=log
    ninja -j "$IREE_BUILD_JOBS" qemu-riscv64
) > qemu-build.txt 2>&1 &
qemu_pid=$!
status=0
wait "$iree_pid" || status=1
wait "$qemu_pid" || status=1
if (( status )); then
    tail -30 runtime-build.txt
    tail -30 qemu-build.txt
    exit 1
fi
runtime="$root/runtime-build/rv64/tools/iree-run-module"
file "$runtime"
readelf -h "$runtime" | grep -E 'Class|Machine|Flags'
portability/bin/qemu-riscv64-stock --version | head -1
qemu-build/qemu-riscv64 --version | head -1
bash check-riscv.sh "$runtime" "$root/portability/bin/qemu-riscv64-stock" \
    "$root/qemu-build/qemu-riscv64" "$root/modules" "$root/results"
EOF
sbatch --parsable -p dg97 verify.sbatch
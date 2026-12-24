#!/bin/bash
set -euo pipefail
root=$(cd "$(dirname "$BASH_SOURCE")" && pwd)
site="$root/kunshan-tools"
gcc_root=/public/software/compiler/gcc-13.3.0
export VDOT_TOOLS="$site" VDOT_MILL_CACHE="$site"
export JAVA_HOME="$site/java"
export PATH="$site/python/bin:$JAVA_HOME/bin:$gcc_root/bin:$site/bin:$site/verilator/bin:$site/mamba-yosys/bin:/public/software/compiler/cmake-3.25.0/bin:$PATH"
export LD_LIBRARY_PATH="$gcc_root/lib64"
export VERILATOR_BIN="$site/verilator/bin/verilator_bin"
export COURSIER_CACHE="$site/coursier/v1"
export CHISEL_FIRTOOL_PATH="$site/firtool/bin"

if [[ $1 == stage ]]; then
    cd "$root"
    mkdir -p "$site" "$site/java"
    tar xzf ks-core.tar.gz --exclude=XiangShan --exclude=rtl --exclude=cluster -C "$site"
    tar xzf ks-core.tar.gz XiangShan rtl cluster
    tar xzf temurin17-linux-x64.tar.gz -C "$JAVA_HOME" --strip-components=1
    tar xzf portable-python.tar.gz -C "$site"
    ln -sfn "$HOME/gemwhu-qkv-batch-20261125/runtime" "$site/runtime"

    cat >"$site/bin/clang++" <<'EOF'
exec /public/software/compiler/rocm/dtk-22.10.1/llvm/bin/clang++ --gcc-toolchain=/public/software/compiler/gcc-13.3.0 "$@"
EOF
    chmod u+x "$site/bin/clang++"
    for rel in firtool/bin/firtool verilator/bin/verilator_bin; do
        if [[ ! -e "$site/$rel.bin" ]]; then mv "$site/$rel" "$site/$rel.bin"; fi
        cat >"$site/$rel" <<'EOF'
tool=$(realpath "$0")
site=$(cd "$(dirname "$tool")/../.." && pwd)
exec "$site/runtime/ld-linux-x86-64.so.2" --library-path "$site/runtime" "$tool.bin" "$@"
EOF
        chmod u+x "$site/$rel"
    done
fi

if [[ $1 == synth-stage ]]; then
    cd "$root"
    tar xzf ks-synth.tar.gz -C "$site"
    tar xzf ks-synth.tar.gz -C "$root" cluster/synth_vdotq4.sbatch synth/synthesize.py synth/analyze_timing.py tb/vdotacc_unit_tb.sv
    mkdir -p "$site/sta/glibc"
    ar p "$site/libc-bookworm.deb" data.tar.xz | tar xJ -C "$site/sta/glibc"
    cat >"$site/bin/sta" <<'EOF'
site=$(cd "$(dirname "$0")/.." && pwd)
lib="$site/sta/glibc/lib/x86_64-linux-gnu"
export TCL_LIBRARY="$site/sta/tcl8.6"
exec "$lib/ld-linux-x86-64.so.2" --library-path "$lib:$site/sta" "$site/sta/sta.bin" "$@"
EOF
    ln -sfn libtinfo.so.6.2 "$site/sta/libtinfo.so.6"
    chmod u+x "$site/bin/sta"
    for rel in mamba-yosys/bin/yosys mamba-yosys/bin/yosys-abc; do
        cat >"$site/$rel" <<'EOF'
tool=$(realpath "$0")
site=$(cd "$(dirname "$tool")/../.." && pwd)
exec "$site/runtime/ld-linux-x86-64.so.2" --library-path "$site/mamba-yosys/lib:$site/runtime" "$tool.bin" "$@"
EOF
        chmod u+x "$site/$rel"
    done
    cat >"$site/bin/sv2v" <<'EOF'
site=$(cd "$(dirname "$0")/.." && pwd)
exec "$site/runtime/ld-linux-x86-64.so.2" --library-path "$site:$site/runtime" "$site/sv2v.bin" "$@"
EOF
    chmod u+x "$site/bin/sv2v"
fi

#!/usr/bin/env bash
set -euo pipefail

src=$(cd "$(dirname "$0")" && pwd)
mode=${1:-rvv}
out=$(realpath -m "${2:-build-q8-$mode}")
data=${3:-}
shift "$(( $# < 3 ? $# : 3 ))"

case "$mode" in
    rvv) ;;
    competition8|competition16|general8|general16) ;;
    *) printf 'Expected rvv, competition8, competition16, general8 or general16\n' >&2; exit 2 ;;
esac

bin=${LLVM_BIN:-/usr/lib/llvm-23/bin}
cxx=${CXX:-c++}
mkdir -p "$out"
flags=(--target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -O2
       -ffreestanding -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize
       -fno-unroll-loops -mcmodel=medany -ffunction-sections -fdata-sections)
if [[ -n ${PROJECTION_NAME:-} ]]; then
    flags+=("-DPROJECTION_NAME=$PROJECTION_NAME")
fi

if [[ $mode != rvv ]]; then
    read -r -a cxxflags <<< "$("$bin/llvm-config" --cxxflags)"
    "$cxx" "${cxxflags[@]}" -fPIC -shared -O2 "$src/GemwhuDot.cpp" -o "$out/GemwhuDot.so"
    flags+=(-mrvv-vector-bits=128)
fi

encode() {
    local input=$1 stem=$2
    "$bin/clang" "${flags[@]}" -S -emit-llvm "$input" -o "$out/$stem.generic.ll"
    local ir="$out/$stem.generic.ll"
    if [[ $mode != rvv ]]; then
        "$bin/opt" -load-pass-plugin "$out/GemwhuDot.so" \
            -passes="gemwhu-$mode,verify" -S "$ir" -o "$out/$stem.selected.ll"
        ir="$out/$stem.selected.ll"
    fi
    "$bin/llc" -O2 -filetype=obj -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium \
        -relocation-model="${RELOCATION_MODEL:-static}" \
        "$ir" -o "$out/$stem.o"
}

encode "$src/projection.c" projection
if [[ ${OBJECT_ONLY:-0} == 1 ]]; then
    exit 0
fi
bare="$src/../../applications/gemm/baremetal"
link=(--gc-sections --build-id=none -T "$bare/link_landing.ld" "$out/start.o")
"$bin/clang" "${flags[@]}" -E -P -DENABLE_FP "$bare/start.S" -o "$out/start.s"
"$bin/llvm-mc" --triple=riscv64-unknown-elf --mattr=+m,+a,+f,+d,+c,+v,+zicsr \
    --target-abi=lp64d --filetype=obj "$out/start.s" -o "$out/start.o"

decode() {
    "$bin/llvm-objdump" -d --mattr=-experimental-zvdot4a8i "$1" |
        python3 "$src/disassemble.py" "$mode" > "${1%.elf}.dis"
}

case_flags=()
if [[ $mode == *16 ]]; then
    encode "$src/wrap.c" wrap
    case_flags=(-DCHECK_WRAP)
    case_objects=("$out/wrap.o")
else
    case_objects=()
fi
"$bin/clang" "${flags[@]}" "${case_flags[@]}" -c "$src/cases.c" -o "$out/cases.o"
"$bin/ld.lld" "${link[@]}" "$out/cases.o" "${case_objects[@]}" "$out/projection.o" \
    -o "$out/cases.elf"
"$bin/llvm-objcopy" -O binary "$out/cases.elf" "$out/cases.bin"
decode "$out/cases.elf"

if [[ $mode == rvv ]]; then
    "$bin/clang" "${flags[@]}" --target=riscv64-unknown-linux-gnu -DQ8_LINUX_USER \
        -c "$src/cases.c" -o "$out/rvv-linux.o"
    "$bin/ld.lld" -static --gc-sections --build-id=none -e _start \
        "$out/rvv-linux.o" "$out/projection.o" -o "$out/rvv-linux.elf"
fi

if [[ -n $data ]]; then
    batchdir="$src/../../applications/q8_gemv/qkv_batch"
    "$bin/clang" "${flags[@]}" -c "$src/qkv_adapter.c" -o "$out/qkv_adapter.o"
    measure_flags=()
    if [[ ${FUNCTIONAL_ONLY:-0} == 1 ]]; then
        measure_flags=(-DFUNCTIONAL_ONLY)
    fi
    for batch in "${@:-1}"; do
        "$bin/clang" "${flags[@]}" "${measure_flags[@]}" -DMETHOD=2 -DBATCH="$batch" \
            -I "$data" -c "$batchdir/measure.c" -o "$out/measure-$batch.o"
        "$bin/ld.lld" "${link[@]}" "$out/measure-$batch.o" "$out/qkv_adapter.o" \
            "$out/projection.o" -o "$out/qkv-$batch.elf"
        "$bin/llvm-objcopy" -O binary "$out/qkv-$batch.elf" "$out/qkv-$batch.bin"
        decode "$out/qkv-$batch.elf"
    done
fi

#!/usr/bin/env bash
# Build a fresh CPU-only llama.cpp from the specified archive, or add models to its result.
set -eu
src=$(realpath "$(dirname "$0")")
archive=$1
mkdir -p "$2"
out=$(realpath "$2")
shift 2
if [ "$archive" != --add ];then
    mkdir -p "$out/source"
    tar -xzf "$archive" --strip-components=1 -C "$out/source"
    (cd "$out/source" && git apply "$src/hidden.patch" "$src/hidden-other.patch")
    cmake -S "$out/source" -B "$out/build" -G Ninja -DCMAKE_BUILD_TYPE=Release -DGGML_NATIVE=ON \
        -DBUILD_SHARED_LIBS=ON -DLLAMA_BUILD_COMMON=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF \
        -DLLAMA_BUILD_EXAMPLES=OFF -DLLAMA_BUILD_SERVER=OFF -DGGML_OPENMP=OFF
    cmake --build "$out/build" --target llama -j "${JOBS:-1}"
fi
if [ "$#" = 0 ];then set -- smol pythia-mean gpt2-mean;fi
for arch in "$@";do
    options=()
    case "$arch" in
        pythia*) options+=(-DGEMWHU_PYTHIA);;
        gpt2*) options+=(-DGEMWHU_GPT2);;
        smol*) ;;
        *) echo "Unknown architecture $arch" >&2; exit 2;;
    esac
    if [[ "$arch" = *-mean || "$arch" = *-u[4568] ]];then
        read -r a b c lead < <(PYTHONPATH="$src" python3 -B -c 'from multi_select import cuts,leading;import sys;print(*cuts(sys.argv[1]),leading(sys.argv[1]))' "$arch")
        if [[ "$arch" = *-u[4568] ]];then options+=("-DGEMWHU_LEAD=$lead" "-DGEMWHU_STORAGE=${arch: -1}");fi
        options+=("-DGEMWHU_PREFIX_1=$a" "-DGEMWHU_PREFIX_2=$b" "-DGEMWHU_PREFIX_3=$c")
    fi
    if [[ "$arch" = *-tail-u4 ]]; then options+=(-DGEMWHU_TAIL=1); fi
    if [[ "${CHECK_BOUNDS:-0}" = 1 ]]; then options+=(-DGEMWHU_CHECK_BOUNDS); fi
    for mode in dual ${LEVELS:-0 1 2 3};do
        args=()
        input=dual.cpp
        name=dual
        if test "$mode" != dual;then
            args+=("-DGEMWHU_PER_ROW=$mode")
            input=dual_top.cpp
            name=row$mode
        fi
        g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
            "${options[@]}" "${args[@]}" -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" \
            "$src/$input" -L"$out/build/bin" -Wl,-rpath,"$out/build/bin" \
            -lllama -lggml-cpu -lggml -lggml-base -lz -o "$out/$arch-$name"
        echo "$arch-$name"
    done
done

#!/usr/bin/env bash
set -euo pipefail
set +u
source /etc/profile.d/modules.sh
module use /home-ssd/apps/modulefiles
module load gcc/14.3.0
set -u
work="$1"
src="$work/opensta-src"
prefix="$work/opensta-install"
mkdir -p "$src" "$prefix"
for name in opensta-src cudd eigen swig tcl; do
    folder="$src/$name"
    mkdir -p "$folder"
    if [[ -z "$(find "$folder" -mindepth 1 -maxdepth 1 -print -quit)" ]]; then
        tar -xzf "$work/inputs/$name.tar.gz" --strip-components=1 -C "$folder"
    fi
done
if [[ ! -x "$prefix/bin/swig" ]]; then
    (
        cd "$src/swig"
        ./autogen.sh
        ./configure --prefix="$prefix"
        make -j 16
        make install
    ) > "$work/opensta-swig-build.txt" 2>&1 &
    swig=$!
else
    swig=
fi
if [[ ! -s "$prefix/lib/libcudd.a" ]]; then
    (
        cd "$src/cudd"
        autoreconf -fi
        ./configure --prefix="$prefix" --disable-shared --enable-static
        make -j 8
        make install
    ) > "$work/opensta-cudd-build.txt" 2>&1 &
    cudd=$!
else
    cudd=
fi
if [[ ! -e "$prefix/share/eigen3/cmake/Eigen3Config.cmake" ]]; then
    cmake -S "$src/eigen" -B "$work/eigen-build" -DCMAKE_INSTALL_PREFIX="$prefix" \
        -DBUILD_TESTING=OFF -DEIGEN_BUILD_DOC=OFF > "$work/opensta-eigen-build.txt" 2>&1
    cmake --install "$work/eigen-build" >> "$work/opensta-eigen-build.txt" 2>&1
fi
if [[ -n "$swig" ]]; then wait "$swig"; fi
if [[ -n "$cudd" ]]; then wait "$cudd"; fi
export PATH="$prefix/bin:$PATH"
cmake -S "$src/opensta-src" -B "$work/opensta-build" -DCMAKE_BUILD_TYPE=Release \
    -DBUILD_TESTING=OFF -DUSE_TCL_READLINE=OFF -DCUDD_DIR="$prefix" -DCMAKE_PREFIX_PATH="$prefix" \
    -DEigen3_DIR="$prefix/share/eigen3/cmake" -DTCL_INCLUDE_PATH="$src/tcl/generic" \
    -DTCL_LIBRARY=/usr/lib64/libtcl8.6.so -DSWIG_EXECUTABLE="$prefix/bin/swig" \
    '-DCMAKE_EXE_LINKER_FLAGS=-static-libstdc++ -static-libgcc'
cmake --build "$work/opensta-build" --parallel "$SLURM_CPUS_PER_TASK" --target sta
cp "$work/opensta-build/sta" "$prefix/bin/sta"
"$prefix/bin/sta" -version
ldd "$prefix/bin/sta"
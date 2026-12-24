#!/bin/bash
set -euo pipefail
p=/project/$USER/vdot
cd "$p/q4-stories15m-20261125"
mkdir -p sta-glibc sta-bin
ar p libc-bookworm.deb data.tar.xz | tar xJ -C sta-glibc
cat >sta-bin/sta <<'EOF'
set -euo pipefail
base=$(cd "$(dirname "$0")/.." && pwd)
lib="$base/sta-glibc/lib/x86_64-linux-gnu"
export TCL_LIBRARY="$base/opensta/lib/tcl8.6"
exec "$lib/ld-linux-x86-64.so.2" --library-path "$lib:$base/opensta/lib" "$base/opensta/bin/sta" "$@"
EOF
chmod u+x sta-bin/sta
export PATH="$PWD/sta-bin:$PATH"
sta -version
s="$p/semi_202611/c_n16"
sbatch --parsable cluster/synth_vdotq4.sbatch "$s/lib/NangateOpenCellLibrary_typical.lib" "$s/tools/sv2v-Linux/sv2v"

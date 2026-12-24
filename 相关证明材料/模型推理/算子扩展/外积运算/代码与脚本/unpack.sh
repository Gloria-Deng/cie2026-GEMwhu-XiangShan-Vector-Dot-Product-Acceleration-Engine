set -euo pipefail
cd "$HOME/gemwhu-outer4-07-20261201"
mkdir -p runtime platform
tar -xzf runtime.tar.gz -C runtime
tar -xzf nangate45.tar.gz -C platform
tar -xzf remote-control.tar.gz
for script in split.sbatch control/run_full_core.sbatch annotate.sbatch power.sbatch; do bash -n "$script"; done
./runtime/openroad -version
TCL_LIBRARY="$PWD/runtime/share/tcl8.6" ./runtime/lib/ld-linux-x86-64.so.2 \
  --inhibit-cache --library-path "$PWD/runtime/lib" ./sta-activity -version
stat -c '%s %n' platform/nangate45/lib/NangateOpenCellLibrary_typical.lib \
  platform/nangate45/rcx_patterns.rules control/physical_split.tcl

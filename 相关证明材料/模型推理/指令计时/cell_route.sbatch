#!/bin/bash
#SBATCH --job-name=vdot-route
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=2
#SBATCH --mem=2304M
#SBATCH --time=04:00:00
#SBATCH --output=batch-%j.txt
set -eu
umask 077
if [ "${1:-}" != route ];then
    python3 -B - <<'PY'
import os,tempfile,subprocess
with tempfile.TemporaryDirectory(prefix='gemwhu-vdot-',dir=os.environ.get("SLURM_TMPDIR") or "/tmp") as cwd:
    subprocess.run(["bash","cell_route.sbatch","route",cwd],check=True)
PY
    exit 0
fi
stage=$PWD
base=$2
cd "$base"
tar xzf "$stage/../flow.tar.gz"
chmod u+x eda/openroad eda/openroad.bin eda/sta.bin eda/lib/ld-linux-x86-64.so.2
mkdir -p cell
cd cell
cp "$stage"/{mapped.v,unit.sdc,paths.tcl} .
trap 'if [ -e route.txt ];then tail -10 route.txt;fi' ERR
export NANGATE45="$base/platform" MODULE=DotControl ANALYSIS=routed
export TCL_LIBRARY="$base/eda/share/tcl8.6"
sta=("$base/eda/lib/ld-linux-x86-64.so.2" --inhibit-cache --library-path "$base/eda/lib" "$base/eda/sta.bin")
"$base/eda/openroad" -version
"${sta[@]}" -version
/usr/bin/time -f "%e %M" -o route.cost "$base/eda/openroad" -exit -threads 2 "$base/synth/route_vector_unit.tcl" >route.txt 2>&1
/usr/bin/time -f "%e %M" -o sta.cost "${sta[@]}" -exit "$base/synth/sta_vector_unit.tcl" >timing.txt 2>&1
/usr/bin/time -f "%e %M" -o sweep.cost "${sta[@]}" -exit "$base/sweep.tcl" >sweep.txt 2>&1
/usr/bin/time -f "%e %M" -o paths.cost "${sta[@]}" -exit paths.tcl >paths.txt 2>&1
grep -E 'Design area|peak =|Number of violations|violations = 0|Total violations' route.txt|tail -5
grep -E 'worst slack|tns ' timing.txt|tail -4
tar czf "$stage/finished.tar.gz" route.txt route.cost routed.v routed.spef timing.txt sta.cost sweep.txt sweep.cost paths.txt paths.cost drc.rpt

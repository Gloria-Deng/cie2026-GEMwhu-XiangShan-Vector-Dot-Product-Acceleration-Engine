set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
python3 - <<'PY'
from pathlib import Path
source=Path("inputs/carrier-annotation-net.tcl").read_text()
assert source.count("\nexit\n")==1
Path("inputs/carrier-power-layout-sample.tcl").write_text(source.replace("\nexit\n","\nreport_power -digits 8\nexit\n",1))
PY
if [[ ! -s carrier-power-layout-real.job ]]; then
    sbatch --parsable -p batch -J gemwhu07-power-layout -c 2 --mem=84000M -t 02:00:00 \
        -o "$w/carrier-power-layout-sample-%j.txt" inputs/carrier-power-layout-sample.sbatch "$w" ordinary > carrier-power-layout-real.job
fi
cat carrier-power-layout-real.job

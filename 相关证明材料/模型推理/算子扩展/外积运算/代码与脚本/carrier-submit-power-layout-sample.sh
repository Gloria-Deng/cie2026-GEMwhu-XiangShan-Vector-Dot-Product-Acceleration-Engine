set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
sed '/^exit$/i report_power -digits 8' inputs/carrier-annotation-net.tcl > inputs/carrier-power-layout-sample.tcl
sed -e 's|^"$w/opensta-install/bin/sta"|/usr/bin/time -v "$w/opensta-install/bin/sta"|' \
    -e 's/carrier-annotation-net.tcl/carrier-power-layout-sample.tcl/' \
    inputs/carrier-annotation-net.sbatch > inputs/carrier-power-layout-sample.sbatch
bash -n inputs/carrier-power-layout-sample.sbatch
if [[ ! -s carrier-power-layout-sample.job ]]; then
    sbatch --parsable -p batch -J gemwhu07-power-layout -c 2 --mem=84000M -t 02:00:00 \
        -o "$w/carrier-power-layout-sample-%j.txt" inputs/carrier-power-layout-sample.sbatch "$w" ordinary > carrier-power-layout-sample.job
fi
cat carrier-power-layout-sample.job

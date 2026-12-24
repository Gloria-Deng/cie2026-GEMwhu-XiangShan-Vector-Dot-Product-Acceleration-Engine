#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)}
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
source 相关证明材料/决赛研究/archive.sh
export GEMWHU_ARCHIVE PREFIX_CHAINS=4 PREFIX_SCAN=packet PREFIX_LAYOUT=prefix160-merge2
dir=$gemwhu_assets/gemwhu-final17/prefix160-merge2-chain4-packet
for part in fresh stratified; do
  /usr/bin/time -f "%e %M" -o "$dir/$part-resume.usage" python3 -B 相关证明材料/决赛研究/17/prefix_held_rv.py --resume "--$part" >> "$dir/$part.out.txt" 2>&1
  cat "$dir/$part-resume.usage"
  python3 -B 相关证明材料/决赛研究/17/prefix_route_compare.py --merge2 "$part-rv"
done
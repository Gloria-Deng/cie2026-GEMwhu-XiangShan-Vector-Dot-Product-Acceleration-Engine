#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)}
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
work=$gemwhu_assets/gemwhu-final25
/usr/bin/time -f "%e %M" -o "$work/resume-sections.usage" python3 -B 相关证明材料/决赛研究/25/actual_power.py --variant foldtable prefix160_sections_four_packet
python3 -B 相关证明材料/决赛研究/25/actual_energy.py --prefix160 --variant foldtable
python3 -B 相关证明材料/决赛研究/25/prefix_energy.py
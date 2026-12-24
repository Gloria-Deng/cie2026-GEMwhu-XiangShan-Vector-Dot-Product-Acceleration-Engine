#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)}
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
base=$gemwhu_assets/gemwhu-final17
export PYTHONPATH=$gemwhu_assets/gemwhu-selection-202612/python
/usr/bin/time -f "%e %M" -o "$base/merge2-stories.usage" bash 相关证明材料/决赛研究/18/sections_stories.sh --merge2
python3 -B 相关证明材料/决赛研究/18/joint_summary.py merge2
cat "$base/merge2-stories.usage"
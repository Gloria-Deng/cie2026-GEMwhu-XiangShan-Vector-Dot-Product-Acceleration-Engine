#!/usr/bin/env bash
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
export PREFIX_VARIANT=merge2
bash 相关证明材料/决赛研究/17/prefix_joint_model.sh xs-first
python3 -B 相关证明材料/决赛研究/17/prefix_results.py variant prefix160_merge2_four_packet first
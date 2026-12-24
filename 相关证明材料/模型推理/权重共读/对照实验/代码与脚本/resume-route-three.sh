#!/usr/bin/env bash
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
work=/mnt/e/codexproject/gemwhu-final20
tag=prefix160_route_four_packet
export PREFIX_VARIANT=route
for item in paired reject-serial reject-paired; do
  (
    printf 'start %s %s\n' "$item" "$(date -Is)"
    bash 相关证明材料/决赛研究/17/prefix_joint_model.sh "xs-$item"
    flock /tmp/gemwhu-route-results.lock python3 -B 相关证明材料/决赛研究/17/prefix_results.py variant "$tag" "$item"
    printf 'complete %s %s\n' "$item" "$(date -Is)"
  ) > "$work/$tag/$item.progress" 2>&1 &
done
wait
python3 -B 相关证明材料/决赛研究/17/prefix_results.py variant "$tag" paired reject-serial reject-paired
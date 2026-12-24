#!/usr/bin/env bash
set -euo pipefail
w=/tmp02/$USER/gemwhu-task06-20261127
p=/project/$USER/vdot
cd "$w"
export PATH="$w/sail/bin:$p/tools/bin:$p/tools/verilator/bin:$PATH"
bash task06/build_sail.sh "$w/upstream-sail" "$w/custom-sail" \
    -DFETCHCONTENT_SOURCE_DIR_CLI11_HPP="$w/dep-cache/cli" \
    -DFETCHCONTENT_SOURCE_DIR_JSONCONS="$w/dep-cache/jsoncons"
bash "$w/commands.sh" first >"$w/first.txt" 2>&1
bash "$w/commands.sh" mutation-build >"$w/mutation-build.txt" 2>&1
bash "$w/commands.sh" mutations >"$w/full.txt" 2>&1

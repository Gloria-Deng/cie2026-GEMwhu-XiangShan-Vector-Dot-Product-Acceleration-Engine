#!/usr/bin/env bash
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
export PATH="$PWD/sv2v-Linux:$PWD/eda:$PATH"
sta -version
bash synth/route_vector_units.sh rtl route nangate

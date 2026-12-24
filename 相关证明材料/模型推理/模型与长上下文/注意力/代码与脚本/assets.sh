set -eu
base=/project/chensiyuan/vdot
opt="$base/gemwhu_optimization_20261124"
low="$base/gemwhu-lowbit-02-20261126/assets"
src="$opt/llama-cpp/llama.cpp-0ce7f213b0749fa4dee4e87d8ae7bf63e621c1ad"
tar -czf - -C "$opt" models/stories15M-q8_0.gguf -C "$src" ggml -C "$low" TinyStories-valid.txt
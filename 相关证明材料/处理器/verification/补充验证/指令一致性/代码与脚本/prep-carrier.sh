set -eu
mkdir -p "$HOME/gemwhu-task16-20261128"
command -v zstd
module load compiler/llvm/20.1.0
clang++ --version | head -2
ls -lh "$HOME/gemwhu-task16-20261128"

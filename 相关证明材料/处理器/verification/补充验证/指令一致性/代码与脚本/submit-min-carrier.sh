set -euo pipefail
cd "$HOME/gemwhu-task16-20261128"
tar -xzf memory-tools.tar.gz -C minimal-original/source
minimal-original/java/bin/java -version
minimal-original/firtool/firtool --version | head -3
test -s minimal-original/images/qkv.bin
build=$(sbatch --parsable -p batch --nodes=1 --cpus-per-task=64 --mem=160G -t 01:05:00 minimal-carrier.sbatch "$PWD")
measure=$(sbatch --parsable -p batch --nodes=1 --cpus-per-task=25 --mem=54G -t 00:35:00 --dependency="afterok:$build" minimal-measure.sbatch "$PWD/minimal-original")
printf '%s %s\n' "$build" "$measure"

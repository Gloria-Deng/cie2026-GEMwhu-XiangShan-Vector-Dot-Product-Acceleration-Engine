set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
mkdir -p measure-input
tar -xzf inputs/carrier-missing.tar.gz -C measure-input
tar -xzf inputs/carrier-measure-core.tar.gz -C measure-input
chmod u+x measure-input/emu
bash -n inputs/carrier-measure.sbatch measure-input/measure_original.sbatch
if ldd measure-input/emu measure-input/nemu.so | grep -F 'not found'; then
    exit 1
fi
last=$(($(wc -l < measure-input/index.csv) - 1))
if [[ ! -s carrier-measure.job ]]; then
    sbatch --parsable -p batch -J gemwhu07-measure -c 1 --mem=5000M -t 15:00:00 \
        --array="0-$last" -o "$w/carrier-measure-%A_%a.txt" inputs/carrier-measure.sbatch "$w" > carrier-measure.job
fi
job=$(cut -d';' -f1 carrier-measure.job)
echo "$job"
squeue -j "$job" -h -o '%i|%t|%M|%C|%r'

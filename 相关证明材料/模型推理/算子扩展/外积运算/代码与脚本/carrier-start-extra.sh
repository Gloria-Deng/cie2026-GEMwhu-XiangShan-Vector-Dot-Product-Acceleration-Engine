set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
mkdir -p measure-input-extra
tar -xzf inputs/carrier-extra.tar.gz -C measure-input-extra
ln -sfn ../measure-input/emu measure-input-extra/emu
ln -sfn ../measure-input/nemu.so measure-input-extra/nemu.so
bash -n inputs/carrier-extra.sbatch
if [[ ! -s carrier-extra.job ]]; then
    sbatch --parsable -p batch -J gemwhu07-measure-extra -c 1 --mem=5000M -t 12:00:00 \
        --array=0-4 -o "$w/carrier-measure-%A_%a.txt" inputs/carrier-extra.sbatch "$w" > carrier-extra.job
fi
job=$(cut -d';' -f1 carrier-extra.job)
echo "$job"
squeue -j "$job" -h -o '%i|%t|%M|%C|%r'

set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
mkdir -p opensta-src/opensta-src/doc
if [[ ! -s carrier-build-opensta-doc.job ]]; then
    sbatch --parsable -p batch -J gemwhu07-opensta-build -c 24 --mem=64000M -t 02:00:00 \
        -o "$w/carrier-build-opensta-%j.txt" inputs/carrier-build-opensta-retry.sbatch "$w" > carrier-build-opensta-doc.job
fi
build=$(cut -d';' -f1 carrier-build-opensta-doc.job)
printf 'Build %s\n' "$build"
for id in 1784492 1784493; do
    if [[ "$(squeue -j "$id" -h -o %t)" == PD ]]; then
        scontrol update JobId="$id" Dependency="afterok:$build"
    fi
    squeue -j "$id" -h -o '%i|%t|%r'
done

set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
command -v zstd
mkdir -p whu-migration
for part in runtime ordinary outer4; do
    record="whu-migration/$part.job"
    if [[ ! -s "$record" ]]; then
        sbatch --parsable -p fat1 -J "gemwhu07-pack-for-wuhan-$part" -c 8 --mem=24000M -t 02:00:00 \
            -o "$work/whu-migration/$part-%j.txt" inputs/carrier-pack-for-wuhan.sbatch "$work" "$part" > "$record"
    fi
    printf '%s %s\n' "$part" "$(cut -d';' -f1 "$record")"
done

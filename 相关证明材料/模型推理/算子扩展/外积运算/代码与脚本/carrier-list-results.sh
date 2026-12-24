set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127/measured"
for folder in qkv first ffn tail; do
    for path in "$w/$folder/"*.csv; do
        [[ -s "$path" && $(wc -l < "$path") -eq 2 ]] || continue
        printf '%s\t%s\n' "$folder" "$path"
    done
done

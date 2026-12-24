set -euo pipefail
cd "/project/$USER/gemwhu_decode_20261211"
job=$(cat recover-check-job.txt)
mkdir -p first-continuation
while read -r variant checkpoint; do
    case "$checkpoint" in
        decode/"$variant"/ckpt_*.dmtcp.temp) ;;
        *) exit 1 ;;
    esac
    target=$(printf '%s' "$checkpoint" | sed 's/\.temp$//')
    test -f "$target"
    mkdir -p "first-continuation/$variant"
    mv -- "$checkpoint" "first-continuation/$variant/"
done < "recover-check-$job.txt"
squeue --start -r -j 5066162 -o '%.14i %.10T %.19S %R'

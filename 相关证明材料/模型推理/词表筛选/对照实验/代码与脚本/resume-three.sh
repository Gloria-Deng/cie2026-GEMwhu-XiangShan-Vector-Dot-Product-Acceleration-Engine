set -euo pipefail
cd "/project/$USER/gemwhu_decode_20261211"
job=$(cat recover-check-job.txt)
sacct -nX -j "$job" -o State | grep -qw COMPLETED
test "$(wc -l < "recover-check-$job.txt")" = 3
while read -r variant checkpoint; do
    case "$checkpoint" in
        decode/"$variant"/ckpt_*.dmtcp.temp) ;;
        *) exit 1 ;;
    esac
    target=$(printf '%s' "$checkpoint" | sed 's/\.temp$//')
    ln -- "$checkpoint" "$target"
    printf 'ready %s\n' "$target"
done < "recover-check-$job.txt"
scontrol requeue 5066162_0,5066162_1,5066162_2
squeue -r -j 5066162 -o '%.14i %.14P %.10T %.12M %.16R'

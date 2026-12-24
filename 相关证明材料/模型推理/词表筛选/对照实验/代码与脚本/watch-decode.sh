set -eu
cd "/project/$USER/gemwhu_decode_20261211"
job=$(cat decode-job.txt)
date '+%F %T %z'
squeue -j "$job" -r -o '%.14i %.12P %.10T %.12M %.18R'
sacct -nX -j "$job" --format=JobID,State,Elapsed,ExitCode,NodeList
for variant in greedy full-draft fixed-shortlist adaptive-shortlist; do
    printf '\n%s\n' "$variant"
    if [[ -s "decode/$variant/progress.csv" ]]; then
        tail -n 2 "decode/$variant/progress.csv"
    fi
    if [[ -s "decode/$variant/result.csv" ]]; then
        cat "decode/$variant/result.csv"
    fi
done

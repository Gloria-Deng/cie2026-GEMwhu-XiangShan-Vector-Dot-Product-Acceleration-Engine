set -eu
cd "/project/$USER/gemwhu_decode_20261211"
sacct -nXD -j 5066162 --format=JobID,State,Elapsed,Start,End,ExitCode,NodeList
for variant in greedy full-draft fixed-shortlist adaptive-shortlist; do
    printf '\n%s\n' "$variant"
    find "decode/$variant" -maxdepth 1 -printf '%TY-%Tm-%Td %TT %10s %f -> %l\n' | sort
    awk -F, 'NR > 2 && $1 < last {print NR, last, $1} {last=$1} END {print "lines",NR}' "decode/$variant/progress.csv"
done
for f in decode-5066162_?.txt; do
    printf '\n%s\n' "$f"
    tail -n 55 "$f"
done

set -eu
cd "/project/$USER/gemwhu_decode_20261211"
date '+%F %T %z'
squeue -j 5066162 -r -o '%.14i %.10T %.12M %.19S %.19e %.16R'
cat cases.csv
for variant in greedy full-draft fixed-shortlist adaptive-shortlist; do
    printf '\n%s\n' "$variant"
    awk -F, '
        NR > 1 {
            lines[NR]=$0
            if ($3!=last_count) {
                printf "output_count_change=%d %s\n",NR,$0
                last_count=$3
            }
            if ($1 < last_cycle) printf "cycle_reset=%d %s\n",NR,$0
            last_cycle=$1
        }
        END {
            for (minutes=300; minutes>=0; minutes-=60) {
                i=NR-minutes
                if (i>1) printf "rows_back_%d=%d %s\n",minutes,i,lines[i]
            }
        }
    ' "decode/$variant/progress.csv"
    if [ -f "decode/$variant/result.csv" ]; then cat "decode/$variant/result.csv"; fi
done

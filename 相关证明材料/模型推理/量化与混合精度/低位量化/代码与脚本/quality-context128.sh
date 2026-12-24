#!/bin/bash
set -euo pipefail
printf 'format,context,bytes,perplexity_report\n' > quality/quality-contexts.csv
for format in Q4_0 IQ4_NL; do
    name=${format,,}
    bytes=$(wc -c < "quality/$name.gguf")
    for context in 128 256; do
        result="quality/perplexity-$name-$context.txt"
        if [[ $context == 256 ]]; then
            cp "quality/perplexity-$name.txt" "$result"
        else
            quality/build/bin/llama-perplexity -m "quality/$name.gguf" -f quality/validation.txt \
                -c "$context" -b "$context" -ub "$context" -t "$SLURM_CPUS_PER_TASK" -ngl 0 > "$result" 2>&1
        fi
        report=$(grep 'Final estimate:' "$result" | tail -1)
        printf '%s,%s,%s,"%s"\n' "$format" "$context" "$bytes" "$report" >> quality/quality-contexts.csv
    done
done
cat quality/quality-contexts.csv

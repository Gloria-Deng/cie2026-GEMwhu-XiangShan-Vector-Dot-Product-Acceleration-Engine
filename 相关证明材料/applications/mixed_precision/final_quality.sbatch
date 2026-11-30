#!/usr/bin/env bash
#SBATCH --job-name=stories15m-final-quality
#SBATCH --cpus-per-task=1
#SBATCH --mem=3G
#SBATCH --time=08:00:00
#SBATCH --output=stories15m-final-quality-%j.txt
set -euo pipefail
app=$1
bin=$2
original=$3
corpus=$4
study=$5
reference=$6
choices=$7
out=$8
export PYTHONPATH="$app${PYTHONPATH:+:$PYTHONPATH}" OPENBLAS_NUM_THREADS=1
python3 -B - "$app" "$bin" "$original" "$corpus" "$study" "$reference" "$choices" "$out" <<'PY'
from concurrent.futures import ThreadPoolExecutor
import os
from pathlib import Path
import subprocess
import sys
from types import SimpleNamespace

from select_formats import CONFIRMATION, Study, read_csv, run, write_csv

app, bin_dir, original, corpus, frozen_models, reference, choices, out = map(Path, sys.argv[1:])
experiment = Study(SimpleNamespace(model=original, bin=bin_dir, corpus=corpus,
                                   out=out, context=128, threads=1))
start = CONFIRMATION[1]
experiment.prepare({"final": (start, start + 1024)})
work = out / "work"
tokens = work / "final.i32"
with tokens.open("wb") as stream:
    subprocess.run([reference, original, "--tokenize", work / "final.txt"], stdout=stream, check=True)

frozen = read_csv(choices)
write_csv(out / "frozen-budgets.csv", ("epsilon", "model"),
          ((row["epsilon"], row["model"]) for row in frozen))
names = tuple(dict.fromkeys([*(row["model"] for row in frozen), "llama_iq4_nl"]))


def score_native(name):
    result = work / f"{name}.csv"
    run([sys.executable, app / "deploy.py", "score",
         "--model", frozen_models / "models" / f"{name}.gguf",
         "--manifest", frozen_models / f"{name}.csv", "--tokens", tokens,
         "--context", "128", "--out", result], work / f"{name}-score.txt")
    return read_csv(result)[0]


with ThreadPoolExecutor(max_workers=int(os.environ["SLURM_CPUS_PER_TASK"])) as pool:
    ref = pool.submit(experiment.measure, "f32", "final")
    scores = dict(zip(names, pool.map(score_native, names)))
    _, _, ppl, _, token_count, size, _ = ref.result()

rows = [("f32", ppl, "0.000000", token_count, size)]
for name, score in scores.items():
    if int(score["scored_tokens"]) != token_count:
        raise ValueError(f"{name}: scored token count differs from FP32")
    rows.append((name, score["ppl"], f"{float(score['ppl']) - ppl:.6f}", token_count, score["gguf_bytes"]))
write_csv(out / "quality.csv", ("model", "ppl", "delta_ppl", "scored_tokens", "gguf_bytes"), rows)
rows_by_model = {row[0]: row for row in rows}
write_csv(out / "budgets.csv",
          ("epsilon", "model", "ppl", "delta_ppl", "scored_tokens", "gguf_bytes", "within_budget"),
          ((item["epsilon"], *rows_by_model[item["model"]],
            float(rows_by_model[item["model"]][2]) <= float(item["epsilon"])) for item in frozen))
PY

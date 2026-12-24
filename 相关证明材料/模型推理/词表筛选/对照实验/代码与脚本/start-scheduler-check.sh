set -euo pipefail
cd "/project/$USER/gemwhu_decode_20261211"
mkdir scheduling
for file in emu nemu.so adaptive-shortlist.bin cases.csv; do
    ln "$file" "scheduling/$file"
done
python3 - <<'PY'
from pathlib import Path

source = Path("simulate.py").read_text()
source = source.replace("        save = True", '        save = os.environ.get("SLURM_RESTART_COUNT", "0") == "0"')
source = source.replace("            if limit is None:\n", "            if limit is None or limit == 20000:\n")
Path("scheduling/simulate.py").write_text(source)
PY
test "$(rg -c 'SLURM_RESTART_COUNT|limit == 20000' scheduling/simulate.py 2>/dev/null || grep -Ec 'SLURM_RESTART_COUNT|limit == 20000' scheduling/simulate.py)" = 2
check=$(sbatch --parsable scheduler-check.sbatch)
printf '%s\n' "$check" > slurm-continuation-job.txt
squeue -j "$check" -o '%.14i %.14P %.34j %.10T %.12M %.16R'

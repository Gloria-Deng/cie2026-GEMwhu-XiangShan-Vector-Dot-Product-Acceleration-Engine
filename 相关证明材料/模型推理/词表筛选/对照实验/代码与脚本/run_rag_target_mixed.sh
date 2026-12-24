set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
runtime="$2/codex-gemwhu-07/kunshan-portable"
sequence="$1/相关证明材料/applications/q8_gemv/transformer_layer/sequence"
mixed="$1/相关证明材料/applications/mixed_precision"
export PYTHONPATH="$PWD/python:$sequence:$mixed"
export OPENBLAS_NUM_THREADS=1
python3 -B - <<'PY'
from pathlib import Path
import csv
from reference import Model
from story_grammar import compile_rag

root = Path("rag-runtime-input")
image = root / "image"
with (image / "execution.csv").open() as f:
    config = next(csv.DictReader(f))
query = compile_rag(Model(Path("shared-q8.gguf")), "read a book by the pond")["query"].tobytes()
base = (image / "inference.bin").read_bytes()
start = int(config["rag_query_address"], 16) - 0x80000000
end = start + len(query)
assert len(query) == 8 and 0 <= start < end <= len(base)
out = root / "target-mixed.bin"
with out.open("xb") as file:
    file.write(base[:start] + query + base[end:])
print("Mixed query bytes:", list(query), flush=True)
PY
exec 3< rag-runtime-input/image/execution.csv
read -r _ <&3
IFS=, read -r ok bad _ <&3
exec 3<&-
runner="$PWD/delivery-09/runtime/run_image"
nemu="$PWD/delivery-09/runtime/riscv64-nemu.so"
"$runner" "$nemu" "$PWD/rag-runtime-input/target-mixed.bin" 0x8000128a "$bad" 0 10000000 0x80009e58 496 "$PWD/rag-runtime-input/target-mixed-nemu.bin"
python3 -B - <<'PY'
from pathlib import Path
root = Path("rag-runtime-input")
expected = (root / "mixed/rag-result.bin").read_bytes()
candidate = (root / "target-mixed-nemu.bin").read_bytes()
assert candidate[8:] == expected[8:]
print("Target image confirmed in NEMU: score order, full candidate list, and selected token identical", flush=True)
PY
stdbuf -oL -eL "$runtime/emu" --ram-size=128MB --diff="$runtime/nemu.so" -C 12000000 \
    -i "$PWD/rag-runtime-input/target-mixed.bin" > "$PWD/rag-runtime-input/target-mixed.txt" 2>&1 &
pid=$!
printf 'RAG emulator pid=%s\n' "$pid"
wait "$pid" || status=$?
tail -n 18 "$PWD/rag-runtime-input/target-mixed.txt"
printf 'RAG emulator exit=%s\n' "${status:-0}"
test "${status:-0}" -eq 0

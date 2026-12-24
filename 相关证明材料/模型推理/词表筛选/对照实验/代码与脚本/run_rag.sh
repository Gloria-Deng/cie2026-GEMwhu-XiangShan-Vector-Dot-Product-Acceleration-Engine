set -euo pipefail
cd /mnt/e/codexproject/gemwhu-selection-202612
for topic in pond classroom; do
  folder="rag-$topic"
  IFS=, read -r ok bad context new prompt positions stack done < <(tail -n 1 "$folder/execution.csv")
  stack=$(python3 -c 'import csv,sys; print(next(csv.DictReader(open(sys.argv[1])))["stack_top"])' "$folder/execution.csv")
  VDOT_IMAGE_STACK_TOP="$stack" delivery-09/runtime/run_image delivery-09/runtime/riscv64-nemu.so "$folder/inference.bin" "$(printf %s "$done" | tr -d "\r")" "$bad" 0 500000000 > "$folder/nemu.txt" 2>&1
  head -n 14 "$folder/nemu.txt"
  tail -n 4 "$folder/nemu.txt"
done

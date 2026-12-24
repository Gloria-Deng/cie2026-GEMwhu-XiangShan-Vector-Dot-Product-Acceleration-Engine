set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
export PYTHONPATH="$PWD/python:$1/相关证明材料/applications/q8_gemv/transformer_layer/sequence"
export OPENBLAS_NUM_THREADS=1
python3 - "$1" <<'PY'
from pathlib import Path
from reference import Model, Reference

model = Model(Path("shared-q8.gguf"))
cases = {
    "bos": ([1], [9038, 2501, 263, 931, 29892, 727, 471, 263, 2217, 7826, 4257, 365, 2354, 29889, 2296, 18012]),
    "prefix": ([1, 9038, 2501, 263, 931, 29892, 727, 471], [263, 2217, 7826, 4257, 365, 2354, 29889, 2296]),
}
print("case,exit_layer,drafted,accepted,verification_batches")
for label, (prompt, generated) in cases.items():
    for exit_layer in range(1, model.count):
        reference = Reference(model, "f32", layers=exit_layer)
        for token in prompt:
            reference.advance(token)
        draft = [int(reference.step(token, classify=True)[1].argmax()) for token in generated[:-1]]
        total = accepted = batches = i = 0
        while len(generated) - i > 2:
            batch = min(4, len(generated) - i - 1)
            total += batch - 1
            batches += 1
            for lane in range(batch - 1):
                if draft[i + lane] != generated[i + lane + 1]:
                    break
                accepted += 1
            else:
                lane = batch - 1
            i += lane + 1
        print(label, exit_layer, total, accepted, batches, sep=",", flush=True)
PY

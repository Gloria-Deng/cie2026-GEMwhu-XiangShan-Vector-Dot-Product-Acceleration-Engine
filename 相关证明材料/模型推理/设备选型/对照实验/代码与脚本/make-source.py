import io, os, tarfile
from pathlib import Path
root=next(p for p in Path(".").iterdir() if (p/"llvm"/"projection"/"projection.c").is_file())
patterns = ("llvm/projection/*.h","llvm/projection/*.c","llvm/projection/*.cpp","llvm/projection/*.sh","llvm/projection/*.py",
"applications/q8_gemv/*.py","applications/q8_gemv/*.h",
"applications/q8_gemv/qkv_batch/*.c","applications/q8_gemv/qkv_batch/*.h","applications/q8_gemv/qkv_batch/bench.py",
"applications/q8_gemv/qkv_batch/measured_128868695/qkv_profile.h",
"applications/q8_gemv/qkv_batch/outer4/*.py","applications/q8_gemv/qkv_batch/outer4/*.c","applications/q8_gemv/qkv_batch/outer4/*.h",
"applications/q8_gemv/qkv_batch/outer4/*.sbatch","applications/q8_gemv/qkv_batch/phase13/*.*",
"applications/q8_gemv/transformer_layer/*.py","applications/q8_gemv/transformer_layer/*.ld",
"applications/q8_gemv/transformer_layer/sequence/*.c","applications/q8_gemv/transformer_layer/sequence/*.py",
"applications/q8_gemv/transformer_layer/sequence/*.sbatch",
"applications/gemm/*.py","applications/gemm/baremetal/*.*","applications/gemm/src/*.c","applications/gemm/include/*.h")
with tarfile.open(Path(os.environ["PHASE_TRANSFER"])/"sources.tar.gz","w:gz") as out:
    for p in sorted({p for pattern in patterns for p in root.glob(pattern) if p.is_file()}):
        data=p.read_bytes().replace(b"\r\n",b"\n")
        info=tarfile.TarInfo(p.relative_to(root).as_posix())
        info.size=len(data)
        out.addfile(info,io.BytesIO(data))


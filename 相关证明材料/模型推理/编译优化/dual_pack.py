"""Export the selected three-stage Q8 projection beside a matching SmolLM2 GGUF."""
from pathlib import Path
import argparse, struct, time, zlib
import numpy as np
import gguf


def rows(data, count):
    a = np.asarray(data).reshape(count // 4, -1, 8, 4, 4)
    return a.transpose(0, 3, 1, 2, 4).reshape(count, -1)


def package(model, params, basis, stages, weights):
    reader = gguf.GGUFReader(model)
    names = {t.name: t for t in reader.tensors}
    w = names.get("output.weight", names["token_embd.weight"])
    if w.tensor_type != gguf.GGMLQuantizationType.Q8_0 or tuple(w.shape) != (576, 49152):
        raise ValueError("expected a 49152 by 576 Q8_0 output")
    raw = w.data.reshape(-1)
    if not np.array_equal(weights.reshape(-1), raw):
        raise ValueError("model and projection use different Q8_0 weights")
    path = Path(str(model) + ".dual")
    with path.open("wb") as out:
        out.write(struct.pack("<8sII", b"GEMwhu3", zlib.crc32(raw), 576))
        np.asarray(params, "<f8").reshape(8).tofile(out)
        np.asarray(basis, "u1").reshape(576, 18, 34).tofile(out)
        for k, (s, r, codes) in zip((256, 128, 128), stages):
            q = np.ascontiguousarray(codes, "i1").reshape(49152, k)
            corr = -128 * q.sum(axis=1, dtype=np.int32)
            meta = np.empty((12288, 3, 4), "<f4")
            meta[:, 0] = s.reshape(-1, 4)
            meta[:, 1] = r.reshape(-1, 4)
            meta.view("<i4")[:, 2] = corr.reshape(-1, 4)
            meta.tofile(out)
            q.tofile(out)
    print(path, path.stat().st_size)


def from_rv(model, root):
    late, first = root / "late", root / "balanced"
    params = np.fromfile(late / "parameters", "<f8")
    basis = np.empty((576, 18, 34), "u1")
    d = np.fromfile(first / "basis.d", "<f4").reshape(-1, 18, 4).transpose(0, 2, 1)
    basis[:, :, :2].view("<f2")[:, :, 0] = d.reshape(576, 18)
    basis[:, :, 2:].view("i1")[:] = rows(np.fromfile(first / "basis.q", "i1"), 576).reshape(576, 18, 32)

    def stages():
        for tag in ("head", "part", "end"):
            meta = np.fromfile(late / (tag + ".meta"), "<f4").reshape(-1, 2, 4)
            yield meta[:, 0], meta[:, 1], rows(np.fromfile(late / (tag + ".q"), "i1"), 49152)

    package(model, params, basis, stages(), np.memmap(root / "smol-q8.bin", "u1", mode="r"))


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("model", type=Path)
    parser.add_argument("layout", type=Path)
    args = parser.parse_args()
    start = time.perf_counter()
    from_rv(args.model, args.layout)
    print(f"seconds={time.perf_counter() - start:.4f}")

"""Offline Stories15M tied Q8 export. Only vocab.bin belongs in the target."""

from pathlib import Path
from time import perf_counter
import numpy as np
from audit import inputs, v, here


def export(out):
    out.mkdir(parents=True, exist_ok=True)
    if v.model.classifier is not v.model.embedding or v.model.embedding.shape != (32000, 306):
        raise ValueError("Expected tied Stories15M Q8_0")
    start = perf_counter()
    raw = v.model.embedding.reshape(32000, 9, 34)
    q = raw[..., 2:]
    with (out/"vocab.bin").open("wb") as dst:
        dst.write(raw[..., :2].tobytes())
        dst.write(v.pack((q >> 4) ^ 8).tobytes())
        dst.write(v.pack(q & 15).tobytes())
    print("packed", (out/"vocab.bin").stat().st_size,
          "seconds", round(perf_counter()-start, 4))
    raw.tofile(out/"original.bin")
    np.arange(65536, dtype="<u2").view("<f2").astype("<f4").tofile(out/"scales.bin")
    stream = inputs()
    k, a = next(stream)
    with (out/"inputs.bin").open("wb") as activations, (out/"expected.bin").open("wb") as expected:
        for row in v.rows(here/"positions.csv"):
            if k != tuple(row[c] for c in ("sample","case","context")):
                raise ValueError(k)
            a.tofile(activations)
            v.ref.projection(v.model.classifier, a).tofile(expected)
            try:
                k, a = stream.send(int(row["four_id"]))
            except StopIteration:
                break
    print("positions", (out/"inputs.bin").stat().st_size // 306)


if __name__ == "__main__":
    export(v.LOCAL.parent/"gemwhu-final17")


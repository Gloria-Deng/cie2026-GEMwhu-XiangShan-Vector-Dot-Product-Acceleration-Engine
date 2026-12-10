"""Write a Stories15M GGUF with one matrix for token input and output."""

import argparse
from pathlib import Path

import numpy as np
from gguf import GGUFReader, GGUFWriter


EMBEDDING = "token_embd.weight"
CLASSIFIER = "output.weight"


def share_weights(source, original, output):
    original_tensors = {tensor.name: tensor for tensor in GGUFReader(original).tensors}
    if CLASSIFIER in original_tensors:
        input_weight, output_weight = (original_tensors[name] for name in (EMBEDDING, CLASSIFIER))
        if not np.array_equal(input_weight.data, output_weight.data):
            raise ValueError("The original model has different embedding and output weights")

    model = GGUFReader(source)
    tensors = {tensor.name: tensor for tensor in model.tensors}
    weight = tensors.get(CLASSIFIER, tensors[EMBEDDING])
    writer = GGUFWriter(output, model.get_field("general.architecture").contents(),
                        endianess=model.endianess)
    for key, field in model.fields.items():
        if not field.types or key.startswith("GGUF.") or key == "general.architecture":
            continue
        if key == "general.alignment":
            writer.add_custom_alignment(field.contents())
        else:
            writer.add_key_value(key, field.contents(), field.types[0],
                                 field.types[1] if len(field.types) > 1 else None)
    for name, tensor in tensors.items():
        if name == CLASSIFIER:
            continue
        if name == EMBEDDING:
            tensor = weight
        writer.add_tensor(name, tensor.data, raw_dtype=tensor.tensor_type,
                          tensor_endianess=model.endianess)
    writer.write_header_to_file()
    writer.write_kv_data_to_file()
    writer.write_tensors_to_file()
    writer.close()


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("source", "original", "out"):
        parser.add_argument(f"--{name}", type=Path, required=True)
    args = parser.parse_args()
    share_weights(args.source, args.original, args.out)

"""Vocabulary used to reproduce the archived December 3 controlled story measurement."""

from reference import STORY


WORDS = set(STORY.split()) - {",", "."} | set("""
    Alice Tom Lily Sam Lucy Ben Mia Jack little young kind brave happy quiet big small
    boy girl child friend cat dog rabbit fox bird frog mouse horse tree pond park
    school home river forest farm village room house garden hill sky sun moon
    walked ran looked found played jumped wanted helped saw made became met
    good sad glad scared tired hungry excited very slowly quickly
    it he she they we you my his her their our this that the a an to for and or
    but in on at by with from over under near into around again today then
""".split())
PREFIXES = {word[:i] for word in WORDS for i in range(1, len(word) + 1)}


def advance(state, piece):
    for char in piece:
        if state is None or state in {",", "."}:
            if char != " ":
                return None
            state = ""
        elif char in " ,.":
            if state not in WORDS:
                return None
            state = char.strip()
        else:
            state += char
            if state not in PREFIXES:
                return None
    return state


def legal_rows(model, prompt):
    pieces = {}
    for index, (piece, kind) in enumerate(zip(model.pieces, model.field("tokenizer.ggml.token_type"))):
        if kind == 1 and piece and index not in (model.bos, model.eos):
            pieces[index] = piece.replace("▁", " ")
        elif kind == 6:
            byte = int(piece[3:5], 16)
            if byte < 128:
                pieces[index] = chr(byte)

    state = None
    rows = []
    for pos, token in enumerate(prompt):
        if pos:
            state = advance(state, pieces[token])
            if state is None:
                raise ValueError(f"Story prefix violates the vocabulary rule at token {pos}: {token}")
        ids = [index for index, piece in pieces.items() if advance(state, piece) is not None]
        if state == ".":
            ids.append(model.eos)
        rows.append(sorted(ids))
    return rows

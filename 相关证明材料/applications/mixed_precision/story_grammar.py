"""Encode a query and reusable setting cards for the Stories15M guest."""

import re

import numpy as np


FEATURES = (
    "pet pets animal dog cat rabbit puppy kitten feed",
    "outside tree forest garden hike woods park",
    "water pond river fish fishing swim duck lake",
    "school classroom teacher class lesson homework read book library",
    "house home family room kitchen breakfast dinner",
    "play game ball run race soccer jump team",
    "kind help friend share visit care rescue",
    "trip travel road ride train ticket station",
)

CARDS = (
    ("pets", "The child feeds a puppy and helps a kitten find a home.",
     (100, 0, 0, 0, 19, 0, 25, 0)),
    ("woods", "Children hike through woods past a deer, leaves, flowers and a tall tree.",
     (14, 100, 11, 0, 0, 0, 4, 16)),
    ("pond", "A frog jumps in the pond. Fish swim under reeds and ducks float on the water.",
     (18, 20, 100, 0, 0, 0, 0, 0)),
    ("classroom", "Pupils read books and write a lesson while their teacher draws letters on the board.",
     (0, 0, 0, 100, 0, 10, 18, 0)),
    ("kitchen", "A family makes bread and soup in the kitchen and shares dinner at the table.",
     (0, 0, 0, 0, 100, 0, 25, 0)),
    ("playground", "Friends kick a ball and run a race on the playground. They take turns and cheer.",
     (0, 21, 0, 9, 0, 100, 20, 0)),
    ("helping", "A kind neighbor helps a friend carry a heavy bag and shares a warm coat.",
     (5, 0, 0, 0, 12, 0, 100, 0)),
    ("station", "People buy a ticket and wait at the station for a train across the town.",
     (0, 0, 0, 0, 10, 0, 0, 100)),
)
COMMON = "a an and are at but by can for from he her his i in is it my of on or said she that the their them then they this to was we were with you"
TOP_K = 2


def words(text):
    return re.findall(r"[a-z]+", text.lower())


def compile_rag(model, query):
    query_words = set(words(query))
    query_vector = [min(127, 32 * len(query_words.intersection(feature.split()))) for feature in FEATURES]
    if not any(query_vector):
        raise ValueError("Query needs a supported topic such as pond, classroom, or pets")

    lookup = {piece: index for index, piece in enumerate(model.pieces)}

    def token_ids(text):
        vocabulary = {form for word in words(text) for form in ("▁" + word, "▁" + word.title())}
        return sorted(lookup[piece] for piece in vocabulary if piece in lookup)

    common = token_ids(COMMON)
    scores = [sum(a * b for a, b in zip(query_vector, vector)) for _, _, vector in CARDS]
    top = sorted(range(len(CARDS)), key=lambda card: (-scores[card], card))[:TOP_K]
    rows = [token_ids(text) for _, text, _ in CARDS]
    offsets = np.cumsum([0] + [len(ids) for ids in rows], dtype="<u2")

    return {
        "query": np.asarray(query_vector, dtype=np.int8),
        "keys": np.asarray([vector for _, _, vector in CARDS], dtype=np.int8),
        "common": np.asarray(common, dtype="<u2"),
        "tokens": np.asarray([token for ids in rows for token in ids], dtype="<u2"),
        "offsets": offsets,
        "punctuation": np.asarray([lookup[","], lookup["."]], dtype="<u2"),
        "capacity": len(common) + sum(sorted(map(len, rows))[-TOP_K:]) + 2,
        "top": top,
        "scores": scores,
        "allowed": sorted(set(common).union(*(rows[card] for card in top))),
    }


def rag_rows(rag, model, prompt):
    comma, period = map(int, rag["punctuation"])
    return [sorted(rag["allowed"] + ([model.eos] if token == period else
                    [comma, period] if token not in (model.bos, comma) else []))
            for token in prompt]

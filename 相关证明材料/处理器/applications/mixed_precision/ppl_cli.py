#!/usr/bin/env python3
"""Run the pinned llama.cpp perplexity tool and drain its result output."""

import ctypes as C
import os
from pathlib import Path
import sys


def main():
    binary = Path(sys.argv[1]).resolve()
    library = C.CDLL(str(binary.parent / "libllama-perplexity-impl.so"))
    perplexity = library._Z16llama_perplexityiPPc
    perplexity.argtypes = (C.c_int, C.POINTER(C.c_char_p))
    perplexity.restype = C.c_int
    logger = library._Z15common_log_mainv
    logger.restype = C.c_void_p
    pause = library._Z16common_log_pauseP10common_log
    pause.argtypes = (C.c_void_p,)
    pause.restype = None
    args = [os.fsencode(binary), *(os.fsencode(arg) for arg in sys.argv[2:])]
    argv = (C.c_char_p * (len(args) + 1))(*args, None)
    status = perplexity(len(args), argv)
    pause(logger())
    return status


if __name__ == "__main__":
    raise SystemExit(main())

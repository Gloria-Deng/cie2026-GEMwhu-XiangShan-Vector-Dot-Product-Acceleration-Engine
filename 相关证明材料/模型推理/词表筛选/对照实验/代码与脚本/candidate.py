import os
from pathlib import Path
import experiment

source = Path(__file__).with_name("infer.c").resolve()
original = experiment.ROOT / "infer.c"
execute = experiment.command

def use_candidate(arguments):
    if original in arguments:
        arguments = [source if value == original else value for value in arguments]
        arguments[1:1] = ["-iquote", experiment.ROOT, "-DDRAFT_MIN_MARGIN=" + os.environ["SPEC_MARGIN"]]
    return execute(arguments)

experiment.command = use_candidate
experiment.main()
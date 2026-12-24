"""Launch the 16-row programs using the weights from the original offline demonstration."""
from contextlib import contextmanager
from pathlib import Path
from tempfile import TemporaryDirectory
import csv,subprocess as sp,sys,shutil
here=Path(__file__).resolve().parent
@contextmanager
def combined():
    with TemporaryDirectory(prefix="gemwhu21-") as td:
        out=Path(td)
        for src in here.glob("*.py"):
            if src.name=="use21.py":continue
            text=src.read_text(encoding="utf8")
            if src.name=="runtime30.py":
                text=text.replace('"-v19f384cache")','"-v19f384cache","-v21f384cache")')
            (out/src.name).write_text(text,encoding="utf8")
        shutil.copyfile(here/"row21/live.csv",out/"live.csv")
        for name in ("src","python","tokenizer.json"):
            (out/name).symlink_to(here/name)
        data=out/"runtime"
        data.mkdir()
        for directory in ("runtime","row21"):
            for src in (here/directory).iterdir():
                if src.suffix in (".bin",".so",".code"):
                    (data/src.name).symlink_to(src)
        yield out
if __name__=="__main__":
    tools={"choose":"plan30.py","chat":"session30.py","once":"live30.py"}
    if len(sys.argv)<2 or sys.argv[1] not in tools:
        raise SystemExit("python3 -B use21.py {choose,chat,once} [options]")
    with combined() as out:
        raise SystemExit(sp.call([sys.executable,"-B",out/tools[sys.argv[1]],*sys.argv[2:]]))

from pathlib import Path
import re
import tarfile

with tarfile.open("/tmp/gemwhu-selection-202612-rtl.tar.gz", "w:gz") as output:
    for variant in ("VDotU", "VIMacU"):
        pending, seen = [variant], set()
        while pending:
            name = pending.pop()
            if name in seen:
                continue
            path = Path(name + ".sv")
            source = path.read_text()
            pending.extend(re.findall(r"^  ([A-Z][A-Za-z0-9_]*)\s+\w+\s*\($", source, re.M))
            seen.add(name)
            output.add(path, arcname=f"{variant}/{path.name}")
        print(variant, len(seen))

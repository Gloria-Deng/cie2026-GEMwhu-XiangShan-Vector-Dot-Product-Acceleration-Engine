from pathlib import Path
import tarfile
import sys
base = Path.cwd() / "\u76f8\u5173\u8bc1\u660e\u6750\u6599"
with tarfile.open(sys.argv[1], "w:gz") as archive:
    for name in sys.argv[2:]:
        archive.add(base / name, name, filter=lambda m: None if "/__pycache__/" in m.name or m.name.endswith(".pyc") else m)

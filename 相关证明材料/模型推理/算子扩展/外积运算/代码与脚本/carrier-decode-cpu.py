import collections
from pathlib import Path
import subprocess
import sys

pid, sampler = sys.argv[1:]
addresses = subprocess.check_output([sampler, pid], text=True)
counts = collections.Counter(int(line, 16) for line in addresses.splitlines())
if not counts:
    raise SystemExit("No CPU samples collected.")
modules = collections.defaultdict(collections.Counter)
for entry in Path(f"/proc/{pid}/maps").read_text().splitlines():
    fields = entry.split(maxsplit=5)
    if len(fields) != 6 or "x" not in fields[1] or not fields[5].startswith("/"):
        continue
    path = Path(fields[5])
    if not path.is_file():
        continue
    begin, end = (int(part, 16) for part in fields[0].split("-"))
    offset = int(fields[2], 16)
    with path.open("rb") as elf:
        header = elf.read(18)
    elf_type = int.from_bytes(header[16:18], "little")
    for address, count in counts.items():
        if begin <= address < end:
            ip = address if elf_type == 2 else address - begin + offset
            modules[path][ip] += count

symbols = collections.Counter()
for path, ips in modules.items():
    command = ["addr2line", "-f", "-C", "-e", str(path), *(hex(ip) for ip in ips)]
    output = subprocess.check_output(command, text=True).splitlines()
    for index, (ip, count) in enumerate(ips.items()):
        function = output[index * 2]
        symbols[path.name, function] += count

print(f"{sum(counts.values())} CPU samples")
for (module, function), count in symbols.most_common(12):
    print(f"{count:3d} {module} {function}")
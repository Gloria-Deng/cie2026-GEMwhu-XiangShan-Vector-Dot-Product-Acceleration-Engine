from pathlib import Path
import struct,subprocess
pos=next(int(x.split()[0],16)-0x80000000 for x in subprocess.check_output(
    ["riscv64-unknown-elf-nm","select23.elf"],text=True).splitlines() if x.endswith(" device_capability"))
for k in (1,2,3):
    data=bytearray(Path("select23.bin").read_bytes())
    struct.pack_into("<I",data,pos,k)
    Path(f"select23-{k}.bin").write_bytes(data)

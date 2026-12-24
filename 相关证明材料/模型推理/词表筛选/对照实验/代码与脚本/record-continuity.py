from csv import writer
from pathlib import Path
import re
import sys

from whu import ROOT, open_connection


run = Path(sys.argv[1])
with open_connection() as client:
    _, out, _ = client.exec_command(f'printf "/project/%s/{ROOT}" "$USER"')
    remote = out.read().decode()
with open_connection(transfer=True) as client, client.open_sftp() as sftp:
    with sftp.open(f"{remote}/check-emulator.txt") as control, sftp.open(
        f"{remote}/rehearsal-5066155.txt"
    ) as continued:
        control_text = control.read().decode()
        continued_text = continued.read().decode()
ref = re.search(r"instrCnt = ([\d,]+), cycleCnt = ([\d,]+)", control_text)
test = re.search(r"observed (\d+) instructions (\d+) diff True simulator exit 0", continued_text)
observed = (int(ref[2].replace(",", "")), int(ref[1].replace(",", "")))
restored = tuple(map(int, test.groups()))
if observed != restored:
    raise ValueError("Restored cycle and instruction counts differ")
with (run / "续跑核对.csv").open("w", newline="", encoding="utf-8-sig") as out:
    rows = writer(out)
    rows.writerow(("作业", "运行方式", "仿真周期", "提交指令"))
    rows.writerow(("5066147", "连续运行", *observed))
    rows.writerow(("5066154 → 5066155", "保存后重新排队继续", *restored))
print(f"Matched: {observed[0]:,} cycles, {observed[1]:,} instructions")

"""Summarize each completed bank after detailed routing and parasitic extraction."""
from bank_summary import base,table
import re
def read(folder):
    report=(folder/"route.txt").read_text()
    def last(exp):return re.findall(exp,report)[-1]
    violations=re.findall(r"Number of violations = (\d+)",report)
    elapsed,kib=(folder/"cost.txt").read_text().split()
    return dict(layout=folder.name,routed=last(r"BANK_ROUTED (\d+)"),initial_violations=violations[0],
        final_violations=violations[-1],last_iteration=last(r"Start (\d+)\w+ [^\n]*tiles iteration"),
        area_um2=last(r"Design area (\d+) um"),wire_um=last(r"Total wire length = (\d+) um"),
        vias=last(r"Total number of vias = (\d+)"),setup_ns=last(r"worst slack max ([-.\d]+)"),
        hold_ns=last(r"worst slack min ([-.\d]+)"),drc_bytes=(folder/"drc.rpt").stat().st_size,
        timing_issues_bytes=(folder/"timing-coverage.txt").stat().st_size,seconds=elapsed,peak_kib=kib)
if __name__=="__main__":
    rows=[read(d) for d in sorted(base.iterdir()) if (d/"routed.spef").exists() and
          (d/"cost.txt").exists() and "worst slack min" in (d/"route.txt").read_text()]
    table("bank-details",rows)
    for r in rows:print(*r.values())

"""Build a small Spike from the same upstream archive as task 05. Keep the original program bytes."""
from pathlib import Path
import re,subprocess as sp
here=Path(__file__).resolve().parent
base=(Path(__file__).resolve().parents[2]/"本机依赖")
work=base/"gemwhu-final24/spike48"
folder=base/"gemwhu-final20/smol/block32"
programs={"dot48":"dot48-b1","dot48x2":"dot48-b2","dot48x4":"dot48-b4",
          "tile32":"tile32-b1","direct32":"direct32-b1"}
paired_programs={"pair48x2":"pair48-b2","pair48x4":"pair48-b4"}
def paths():
    for stem in paired_programs.values():
        file=folder/"keys32"/(stem+"-rtl.elf")
        if file.is_file():yield file
    for stem in ("pair48-pre32-indexed","dot48-pre32-indexed"):
        file=folder/stem/(stem+".elf")
        if file.is_file():yield file
    yield from (folder/"keys32"/(stem+"-rtl.elf") for stem in programs.values())
    for mode in ("dot48","tile32","direct32","dot48-four","dot48-tail64"):
        name=mode+"-story-indexed"
        image=folder/name/(name+".elf")
        if mode in ("dot48-four","dot48-tail64") and not image.is_file():continue
        yield image
def prepare():
    src=work/"src/riscv"
    def update(file,s):
        if not file.exists() or file.read_text()!=s:file.write_text(s)
    extension=["gemwhu4","gemwhuend"]
    for name in extension:
        update(src/"insns"/(name+".h"),(here/(name+".h")).read_text())
    update(src/"gemwhu_spike.h",(here/"gemwhu_spike.h").read_text())
    template=src/"insn_template.cc"
    if "gemwhu_spike" not in template.read_text():
        update(template,'#include "gemwhu_spike.h"\n'+template.read_text())
    header=src/"encoding.h"
    code=header.read_text()
    if "MATCH_GEMWHU4" not in code:
        before="#define MATCH_VDOT4A_VV "
        lines="""#define MATCH_GEMWHU4 0x200200b
#define MASK_GEMWHU4 0x200707f
#define MATCH_GEMWHUEND 0x6b
#define MASK_GEMWHUEND 0xffffffff
"""
        rows="".join(f"DECLARE_INSN({v}, MATCH_{v.upper()}, MASK_{v.upper()})\n" for v in extension)
        update(header,code.replace(before,lines+before).replace("DECLARE_INSN(vdot4a_vv,",rows+"DECLARE_INSN(vdot4a_vv,"))
    needed=set(extension+["ld","jalr","auipc","csrrs","addi","mret"])
    files=list(paths())
    for file in files:
        asm=sp.check_output(["riscv64-unknown-elf-objdump","-d","-M","no-aliases","--no-show-raw-insn",file],text=True)
        ops=re.findall(r"^\s*[a-f0-9]+:\s+([a-z][\w.]*)",asm,re.M)
        needed.update(x.replace(".","_") for x in ops)
    for alias,op in (("c_addi16sp","c_lui"),("c_addiw","c_jal")):
        if alias in needed:
            needed.remove(alias)
            needed.add(op)
    overlaps=(src/"overlap_list.h").read_text()
    needed.update(re.findall(r"^DECLARE_OVERLAP_INSN[^(]*\(([^,]+),",overlaps,re.M))
    missing=[op for op in needed if not (src/"insns"/(op+".h")).exists()]
    if missing:raise ValueError(missing)
    update(work/"instructions.txt"," ".join(sorted(needed))+"\n")
    print(len(files),"ELFs",len(needed),"instructions")
if __name__=="__main__":prepare()

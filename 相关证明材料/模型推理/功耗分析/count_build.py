"""Use Verilator 5.020 change callbacks with a private counter backend. Reuse the compiled circuit."""
from pathlib import Path
import re,sys,subprocess as sp,tempfile,time
here=Path(__file__).resolve().parent
base=(Path(__file__).resolve().parents[2]/"本机依赖")
root=base/"gemwhu-final25"
inc=Path("/usr/share/verilator/include")
def backend():
    text=(inc/"verilated_vcd_c.cpp").read_text()
    anchor='#include "verilated_vcd_c.h"'
    if anchor not in text:raise ValueError("include")
    text=text.replace(anchor,anchor+'\n#include "counts.h"',1)
    anchor="const std::string hierarchicalName = m_prefixStack.back().first + name;"
    if anchor not in text:raise ValueError("declare")
    text=text.replace(anchor,anchor+"\n    dot_stats::totals.add(code,hierarchicalName,bussed,msb,lsb);",1)
    for func,statement in [
        ("VerilatedVcd::emitTimeChange","tick=timeui"),
        ("VerilatedVcdBuffer::emitBit","address(code)->set(newval,dot_stats::totals.tick)"),
        ("VerilatedVcdBuffer::emitWData","wide(code,newvalp,bits)"),
        *(("VerilatedVcdBuffer::emit"+kind+"Data","word(code,newval,bits)") for kind in "CSIQ")]:
        body=text.index("{",text.index("void "+func+"("))
        end=text.index("\n}",body)
        text=text[:body]+"{ dot_stats::totals."+statement+";"+text[end:]
    return text
def build(name):
    folder={"old-routed":"old-gate","direct-routed":"direct-gate"}.get(name,name+"-build")
    build=base/"gemwhu-final24"/folder
    flags=["g++","-std=c++17","-O2","-I.",f"-I{inc}",f"-I{inc}/vltstd",f"-I{here}",
           "-DVM_TRACE=1","-DVM_TRACE_VCD=1","-DVM_TRACE_FST=0"]
    runtime=root/"count-backend.o"
    if not runtime.exists() or any(x.stat().st_mtime>runtime.stat().st_mtime for x in
            (Path(__file__),here/"counts.h",inc/"verilated_vcd_c.cpp")):
        with tempfile.TemporaryDirectory() as tmp:
            src=Path(tmp)/"count.cpp"
            src.write_text(backend())
            sp.run(flags+["-c",src,"-o",runtime],cwd=build,check=True)
    target=root/(name+"-count")
    sp.run(flags+["-DCOUNT_CHANGES",here/"actual_activity.cpp","verilated.o","verilated_threads.o",runtime,"VDotControl__ALL.a",
                  "-pthread","-latomic","-o",target],cwd=build,check=True)
    print(target,flush=True)
if __name__=="__main__":
    for label in sys.argv[1:]:build(label)

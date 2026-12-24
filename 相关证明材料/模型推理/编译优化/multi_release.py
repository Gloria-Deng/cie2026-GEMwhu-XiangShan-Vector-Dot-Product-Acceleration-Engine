"""Bundle the selection code that is independent of all project model files."""
from pathlib import Path
import zipfile,sys
from smol_release import compact_module
here=Path(__file__).resolve().parent
tail="--suffix" in sys.argv
mixed=tail or "--mixed" in sys.argv
signed=mixed or "--signed" in sys.argv
memo=signed or "--memo" in sys.argv
changed=memo or "--changed" in sys.argv
bundle=here/("GGML-Exact-Select-v8.zip" if tail else "GGML-Exact-Select-v7.zip" if mixed else "GGML-Exact-Select-v6.zip" if signed else "GGML-Exact-Select-v5.zip" if memo else "GGML-Exact-Select-v4.zip" if changed else "GGML-Exact-Select-v3.zip")
with zipfile.ZipFile(bundle,"w",compression=zipfile.ZIP_DEFLATED) as z:
    z.writestr("train.py",compact_module())
    z.writestr("dual_check.py",(here/"dual_check.py").read_text(encoding="utf8").split("def check(")[0])
    z.writestr("route_top.py",(here/"route_top.py").read_text(encoding="utf8").split("def command(")[0])
    for name in ("multi_build.sh","multi_select.py","multi_family.py","hidden.patch","hidden-other.patch","dual_q8.hpp","packed_projection.hpp",
                 "dual.cpp","dual_top.cpp","multi_calibration.txt","route_examples.txt"):
        z.write(here/name,name)
    if changed:
        for name in ("changed_tokens.hpp","grammar_dispatch.hpp","changed_example.cpp","changed_build.sh",
                     "changed_bench.py","grammar_bench.py","dual-fresh.csv","answer.gbnf","line.gbnf",
                     "number.gbnf","record.gbnf","惩罚与语法.md","多模型选词.md"):
            z.write(here/name,name)
        if memo:
            for name in ("memo_grammar.hpp","reprofile.py","按文本选型.md","article_examples.txt"):
                z.write(here/name,name)
            z.write(here.parent/"27/wiki_features.cpp","wiki_features.cpp")
        lead="# GGML Exact Select 5\n\n[复用已有索引、按文章重新选择和低内存语法生成](按文本选型.md)" if memo else "# GGML Exact Select 4"
        if signed:
            z.write(here/"四位缩放.md","四位缩放.md")
            z.write(here.parent/"27/smol-u4-signed-general.csv","smol-u4-signed-general.csv")
            lead="# GGML Exact Select 6\n\n[无需改动执行程序的四位索引](四位缩放.md)"+lead[lead.index("\n"):]
        if mixed:
            z.write(here/"混合校准.md","混合校准.md")
            lead="# GGML Exact Select 7\n\n[混合正文与续写校准](混合校准.md)"+lead[lead.index("\n"):]
        if tail:
            z.write(here/"tail_projection.hpp","tail_projection.hpp")
            z.write(here/"末段精确筛选.md","末段精确筛选.md")
            lead="# GGML Exact Select 8\n\n[末段精确筛选与分段拟合](末段精确筛选.md)"+lead[lead.index("\n"):]
        z.writestr("README.md",lead+"\n\n[三种模型的编译、索引和部署](多模型选词.md)\n\n[使用 llama.cpp 原生惩罚和语法生成](惩罚与语法.md)\n")
    else:z.write(here/"多模型选词.md","README.md")
print(bundle.name,bundle.stat().st_size)

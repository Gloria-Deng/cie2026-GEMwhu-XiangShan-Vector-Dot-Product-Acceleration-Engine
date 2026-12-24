"""Assemble the standalone CPU source distribution. It includes no model or evaluation corpus."""
from pathlib import Path
import ast,zipfile,sys
from smol_release import compact_module
here=Path(__file__).resolve().parent
research=here.parent
def basis():
    source=compact_module()
    names="MatrixReader decode norms half_up pack rotate decode_blocks parts common_row coordinates".split()
    nodes={r.name:r for r in ast.parse(source).body if isinstance(r,(ast.FunctionDef,ast.ClassDef))}
    body='"""Q8_0 coordinates and block-local rotations for the Qwen output matrix."""\nimport struct\nimport numpy as np\nimport gguf\n\n'
    body+="\n\n".join(ast.get_source_segment(source,nodes[k]) for k in names)+"\n"
    compile(body,"qwen_basis.py","exec")
    return body
def files():
    for name in ("hidden.patch","hidden-qwen25.patch","dual_q8.hpp","dual_top.cpp","block_head.hpp","resident25.hpp",
                 "qwen_build.sh","qwen_export.py","qwen_demo.py","qwen_corpus.py","Qwen-GGML.md","Qwen-GGML-en.md"):
        out={"Qwen-GGML.md":"README.md","Qwen-GGML-en.md":"README-en.md"}.get(name,name)
        content=(here/name).read_bytes()
        if name.endswith(".md"):
            content=content.replace(b"(Qwen-GGML.md)",b"(README.md)").replace(b"(Qwen-GGML-en.md)",b"(README-en.md)")
        yield out,content
    for name in ("wiki_features.cpp","head25_score.cpp","qwen25-held.csv"):
        yield name,(research/"27"/name).read_bytes()
    yield "qwen_basis.py",basis().encode()
def release():
    archive=here/"GGML-Qwen-Exact-Select.zip"
    with zipfile.ZipFile(archive,"w",compression=zipfile.ZIP_DEFLATED,compresslevel=9) as z:
        for name,data in files():z.writestr(name,data)
    print(archive.name,archive.stat().st_size)
if __name__=="__main__":
    if len(sys.argv)==2:Path(sys.argv[1]).write_text(basis(),encoding="utf8")
    else:release()

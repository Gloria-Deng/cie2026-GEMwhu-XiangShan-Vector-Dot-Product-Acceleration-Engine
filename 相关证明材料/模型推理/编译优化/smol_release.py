"""Bundle only the actual training path, with no in-tree model or private files."""
import ast,zipfile,sys
from pathlib import Path
here=Path(__file__).resolve().parent
def select(file,keys):
    text=file.read_text(encoding="utf8")
    tree=ast.parse(text)
    functions={f.name:ast.get_source_segment(text,f) for f in tree.body if isinstance(f,ast.FunctionDef)}
    return "\n\n".join(functions[k] for k in keys.split())+"\n\n"
def module():
    index=here.parent/"17"
    code='"""Build a three-stage Q8_0 index from GGUF weights and final-layer inputs."""\n'
    code+='from pathlib import Path\nimport argparse,struct,time,zlib\nimport numpy as np\nimport gguf\nwidths=(256,384,512)\n\n'
    for mod,names in [("residual_screen","decode norms half_up"),("dual_basis","matrices pack blocks"),
                      ("progressive","fit encode data_for"),("late_score","build")]:
        code+=select(index/(mod+".py"),names)
    code=code.replace('training=None,','training,').replace('    if training is None: training=read("residual-training")\n','')
    code+=select(here/"dual_pack.py","package")
    code+=select(here/"dual_train.py","decode_blocks export")
    code+='if __name__=="__main__":'+(here/"dual_train.py").read_text().split('if __name__=="__main__":')[1]
    compile(code,"train.py","exec")
    return code
def compact_module():
    index=here.parent/"17"
    source=(here/"compact_train.py").read_text(encoding="utf8")
    code=source.split("from dual_train import")[0]
    for mod,names in [("residual_screen","decode norms half_up"),("dual_basis","pack blocks"),("rotate_basis","rotate")]:
        code+=select(index/(mod+".py"),names)
    code+=select(here/"dual_train.py","decode_blocks")
    code+=select(here/"signed_scale.py","signed_scale")
    code+=source[source.index("class MatrixReader"): ]
    compile(code,"train.py","exec")
    return code
if __name__=="__main__":
    compact="--compact" in sys.argv
    archive=here/("GGML-Smol-Compact.zip" if compact else "GGML-Smol-Dual.zip")
    with zipfile.ZipFile(archive,"w",compression=zipfile.ZIP_DEFLATED) as z:
        z.writestr("train.py",compact_module() if compact else module())
        if compact:
            for extra in ("route_top.py","route_examples.txt"):z.write(here/extra,extra)
        for name in ("dual.cpp","dual_q8.hpp","dual_top.cpp","top_example.py","smol_build.sh","build_dual.sh","smol_example.py","dual_check.py","hidden.patch","Smol-GGML.md"):
            text=(here/name).read_text(encoding="utf8")
            if compact and name=="Smol-GGML.md":
                text=text.replace("train.py 独立训练时正则项默认 0.01。示例脚本按样本数选择。","正则项根据样本数选择。")
                text+="\n"+(here/"按需选词.md").read_text(encoding="utf8")
            if name=="dual_check.py":text=text.split('if __name__=="__main__":')[0]
            z.writestr("README.md" if name=="Smol-GGML.md" else name,text)
    print(archive.name,archive.stat().st_size)

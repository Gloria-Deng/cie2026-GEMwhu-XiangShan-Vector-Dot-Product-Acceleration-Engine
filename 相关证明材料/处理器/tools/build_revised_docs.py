#!/usr/bin/env python3
"""Rebuild revised PDFs while retaining original page artwork and editable text."""
from __future__ import annotations

import argparse
from collections import Counter
import csv
import html
import io
import os
import re
import sys
import subprocess
from pathlib import Path
from urllib.parse import urlsplit, urlunsplit

import fitz
from reportlab.lib import colors
from reportlab.lib.enums import TA_LEFT
from reportlab.lib.pagesizes import A4, landscape
from reportlab.lib.styles import ParagraphStyle
from reportlab.pdfbase import pdfmetrics
from reportlab.pdfbase.cidfonts import UnicodeCIDFont
from reportlab.pdfbase.ttfonts import TTFont
from reportlab.platypus import (
    SimpleDocTemplate, Paragraph, Spacer, PageBreak, Table, TableStyle, Image,
)

ROOT = Path(__file__).resolve().parents[3]
DOCS = ROOT / "技术文档"
ORIGINAL_REVISION = "2e6a052"
SRC = DOCS / "src"
OUTPUT = DOCS / "修订版_20261104"
CORRECTIONS = {
    "固定版本本解压": "固定版本解压",
    "固定版本本号": "固定版本号",
    "完全相）。": "完全相同。",
}
SUPPLEMENTS = {
    "1.1": ["T2_环境输出补充.md"],
    "2.1": ["T7_编码选型与兼容性.md", "T8_扩展方案设计.md"],
    "3.3": ["T3_优化RVV对照.md", "T4_GEMM端到端对照.md"],
}
FONT = "DocCJK"
FONTFILE: Path | None = None


def setup_font() -> None:
    global FONTFILE
    for path in (Path("C:/Windows/Fonts/simhei.ttf"),
                 Path("/usr/share/fonts/truetype/arphic/ukai.ttc")):
        if path.exists():
            pdfmetrics.registerFont(TTFont(FONT, str(path)))
            FONTFILE = path
            return
    pdfmetrics.registerFont(UnicodeCIDFont("STSong-Light"))
    globals()["FONT"] = "STSong-Light"


def rich(text: str) -> str:
    text = re.sub(r"\[([^\]]+)\]\(([^)]+)\)", r"\1", text)
    text = html.escape(text).replace("`", "").replace("**", "")
    for character, number in zip("⁰¹²³⁴⁵⁶⁷⁸⁹", "0123456789"):
        text = text.replace(character, f"<super>{number}</super>")
    for character, number in zip("₀₁₂₃₄₅₆₇₈₉", "0123456789"):
        text = text.replace(character, f"<sub>{number}</sub>")
    return text


def style(size=10, leading=15, **kwargs):
    return ParagraphStyle("body", fontName=FONT, fontSize=size, leading=leading,
                          wordWrap="CJK", splitLongWords=True,
                          spaceAfter=6, alignment=TA_LEFT, **kwargs)


def para(text, size=10, leading=15, **kwargs):
    return Paragraph(rich(text) or " ", style(size, leading, **kwargs))


def footer(canvas, doc):
    canvas.setFont(FONT, 8)
    canvas.setFillColor(colors.HexColor("#667085"))
    canvas.drawString(doc.leftMargin, 20, "2026-11-04 修订补充｜420次性能测量与19条整核波形已复算")
    canvas.drawRightString(doc.pagesize[0] - doc.rightMargin, 20, str(doc.page))


def markdown_story(text: str, width: float):
    lines = text.splitlines()
    story = []
    i, fenced = 0, False
    while i < len(lines):
        line = lines[i]
        image_match=re.fullmatch(r'!\[[^]]*\]\(([^)]+)\)',line.strip())
        if image_match:
            target=(SRC/image_match.group(1)).resolve()
            if not target.is_file():raise ValueError('缺少附图：'+str(target))
            picture=Image(str(target))
            factor=min(width/picture.imageWidth,330/picture.imageHeight)
            picture.drawWidth=picture.imageWidth*factor
            picture.drawHeight=picture.imageHeight*factor
            story.extend([PageBreak(),picture,Spacer(1,8)])
            i+=1
            continue
        if line.startswith("```"):
            fenced = not fenced
            story.append(Spacer(1, 5))
            i += 1
            continue
        if fenced:
            story.append(para(line, 8.7, 12, leftIndent=8, backColor=colors.HexColor("#F3F5F7")))
            i += 1
            continue
        if line.startswith("|"):
            rows = []
            while i < len(lines) and lines[i].startswith("|"):
                cells = lines[i].strip().strip("|").split("|")
                if not all(re.fullmatch(r"[\s:\-]+", c) for c in cells):
                    rows.append([c.strip() for c in cells])
                i += 1
            if not rows:
                continue
            count = len(rows[0])
            if any(len(row) != count for row in rows):
                raise ValueError("表格各行列数不同，需先修正文档：" + str(rows[0]))
            weights = []
            for c in range(count):
                length = max(len(rich(row[c])) for row in rows)
                weights.append(max(5, min(25, length ** 0.6)))
            minimum = min(72, width / count * 0.65)
            remaining = width - count * minimum
            colwidths = [minimum + remaining * w / sum(weights) for w in weights]
            table_data = [[para(cell, 8.5, 12, spaceBefore=0) for cell in row] for row in rows]
            table = Table(table_data, colWidths=colwidths, repeatRows=1, hAlign="LEFT")
            table.setStyle(TableStyle([
                ("BACKGROUND", (0, 0), (-1, 0), colors.HexColor("#E9EFF5")),
                ("GRID", (0, 0), (-1, -1), 0.4, colors.HexColor("#BCC7D2")),
                ("VALIGN", (0, 0), (-1, -1), "TOP"),
                ("LEFTPADDING", (0, 0), (-1, -1), 5),
                ("RIGHTPADDING", (0, 0), (-1, -1), 5),
                ("TOPPADDING", (0, 0), (-1, -1), 5),
                ("BOTTOMPADDING", (0, 0), (-1, -1), 5),
            ]))
            story += [table, Spacer(1, 9)]
            continue
        if not line.strip():
            pass
        elif line.startswith("#"):
            level = len(line) - len(line.lstrip("#"))
            story.append(para(line.lstrip("# "), 17 if level == 1 else 12.5,
                              23 if level == 1 else 18, spaceBefore=10,
                              keepWithNext=True, textColor=colors.HexColor("#173F67")))
        else:
            story.append(para(line))
        i += 1
    if fenced:
        raise ValueError("文档代码段缺少结束标记")
    return story


def make_pdf(texts: list[str], *, horizontal: bool) -> bytes:
    result = io.BytesIO()
    pagesize = landscape(A4) if horizontal else A4
    doc = SimpleDocTemplate(result, pagesize=pagesize, leftMargin=40,
                            rightMargin=40, topMargin=35, bottomMargin=40,
                            title="GEMwhu 技术文档修订补充", author="GEMwhu")
    story = []
    for index, text in enumerate(texts):
        if index:
            story.append(PageBreak())
        story.extend(markdown_story(text, pagesize[0] - 80))
    doc.build(story, onFirstPage=footer, onLaterPages=footer)
    return result.getvalue()


def patch_original(document: fitz.Document, name: str):
    applied = []
    for number, page in enumerate(document):
        for old, new in CORRECTIONS.items():
            rects = page.search_for(old)
            for rect in rects:
                spans = [s for b in page.get_text("dict")["blocks"] if "lines" in b
                         for line in b["lines"] for s in line["spans"]
                         if old in s["text"]]
                if len(spans) != 1:
                    raise ValueError(f"无法唯一确定勘误文字位置：{name} 第{number + 1}页 {old}")
                span = spans[0]
                page.add_redact_annot(fitz.Rect(rect.x0 + 0.15, rect.y0 + 0.15,
                                                rect.x1 - 0.15, rect.y1 - 0.15), fill=(1, 1, 1))
                page.apply_redactions(images=0, graphics=0)
                kwargs = {"fontname": "RevisionCJK", "fontfile": str(FONTFILE)} if FONTFILE else {"fontname": "china-s"}
                page.insert_text((rect.x0, span["origin"][1]), new,
                                 fontsize=span["size"], color=(0, 0, 0), **kwargs)
                applied.append((name, number + 1, old, new))
    return applied


def revision_note(name, additions, changes):
    labels = "、".join(additions) if additions else "无新增专项章节"
    typo = "；".join(f"原第{page}页文字更正为“{new}”" for _, page, _, new in changes) or "未涉及三处已知错字"
    return f"""# {name}：修订记录

版本：2026-11-04 修订版。

本版保留原 PDF 各页、图表及排版，在原页前加入本修订页，在原页后追加专项修订内容。三处文字勘误只作用于修订版副本；原文件保持原样。本文不是由原 Word 源文件重新排版生成。

勘误：{typo}。

追加内容：{labels}。

阅读顺序：先读本修订页，再查原有说明，最后读补充章节。原文中的旧结果只对应原有程序和执行条件；涉及新增实现时，以补充章节的说明为准。

当前348次点积和72次GEMM已经在同一处理器构建下完成，原始输出已下载并逐项复算；19条vdot整核波形完成实际时刻核对。16个独立点积相对优化RVV为3.760303倍；依赖链相对较快的原RVV组合为2.995397倍。标准RVV外积式在六组矩阵应用比较中均更快，不能把寄存器内点积收益写成矩阵或LLM整体收益。实际数据和计算范围以补充章节为准。

原始页面来自 Git 提交 2e6a052。可编辑转写位于src/原文转写/{name}.md，补充章节位于src/。表格和图片可在本 PDF 对应页查询。
"""


def relocate_markdown_links(text: str, source: Path, target: Path) -> str:
    """Keep local Markdown links usable after embedding a chapter elsewhere."""
    def replace(match):
        raw = match.group(2)
        angled = raw.startswith("<") and raw.endswith(">")
        destination = raw[1:-1] if angled else raw
        parsed = urlsplit(destination)
        if parsed.scheme or parsed.netloc or not parsed.path or parsed.path.startswith("/"):
            return match.group(0)
        resolved = (source.parent / parsed.path).resolve()
        relative = Path(os.path.relpath(resolved, target.parent)).as_posix()
        moved = urlunsplit(("", "", relative, parsed.query, parsed.fragment))
        if angled:
            moved = "<" + moved + ">"
        return match.group(1) + moved + match.group(3)
    pattern = r"(!?\[[^\]]*\]\()(<[^>]*>|[^)\s]+)([^)]*\))"
    parts, fenced = [], False
    for line in text.splitlines(keepends=True):
        if line.lstrip().startswith(("```", "~~~")):
            fenced = not fenced
        parts.append(line if fenced else re.sub(pattern, replace, line))
    return "".join(parts)


def transcribe(source, original, additions, changes):
    doc = fitz.open(stream=original, filetype="pdf")
    target = SRC / "原文转写" / f"{source.stem}.md"
    note = revision_note(source.stem, additions, changes)
    parts = [f"# {source.stem}：可编辑原文转写", "",
             "修订记录：2026-11-04，自原 PDF 提取文字，修正已知三处错字并加入本次超算结果。", "",
             "这份文件不是恢复出的原 Word 源稿。原 PDF 的图片、表格布局与公式位置应参照对应原页；以下按原页顺序提供可编辑文字。", "",
             f"[修订 PDF](../../修订版_20261104/{source.name})", "", note]
    for number, page in enumerate(doc):
        text = page.get_text("text", sort=True).strip()
        for old, new in CORRECTIONS.items():
            text = text.replace(old, new)
        parts += [f"## 原第 {number + 1} 页", "", text, ""]
    for item in additions:
        chapter = SRC / item
        text = relocate_markdown_links(chapter.read_text(encoding="utf-8"), chapter, target)
        parts += ["---", "", f"# 修订补充：{item}", "", text, ""]
    target.parent.mkdir(parents=True, exist_ok=True)
    target.write_text("\n".join(parts), encoding="utf-8")


def check_bounds(document, start, label):
    for n in range(start, len(document)):
        page = document[n]
        for block in page.get_text("dict")["blocks"]:
            if "lines" not in block:
                continue
            for line in block["lines"]:
                for span in line["spans"]:
                    r = fitz.Rect(span["bbox"])
                    if r.x0 < 30 or r.x1 > page.rect.width - 29 or r.y0 < 20 or r.y1 > page.rect.height - 10:
                        raise ValueError(f"文字超出补充页可读范围：{label} 第{n + 1}页 {span['text'][:40]}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--allow-missing-t6", action="store_true", help="允许在T6尚未完成时生成临时文档")
    args = parser.parse_args()
    setup_font()
    listing = subprocess.check_output(
        ["git", "ls-tree", "-r", "-z", "--name-only", ORIGINAL_REVISION, "--", DOCS.name],
        cwd=ROOT,
    ).decode("utf-8")
    sources = sorted(
        path for name in listing.split("\0") if name
        if (path := Path(name)).parent == Path(DOCS.name) and path.suffix == ".pdf"
    )
    if len(sources) != 10:
        raise ValueError(f"原PDF数量应为10，实际为{len(sources)}")
    t6 = list(SRC.glob("T6*.md"))
    if len(t6) > 1:
        raise ValueError("存在多份 T6 修订章节，需明确保留哪一份后重建")
    original_bytes = {
        source: subprocess.check_output(
            ["git", "show", f"{ORIGINAL_REVISION}:{source.as_posix()}"], cwd=ROOT,
        )
        for source in sources
    }
    additions_map = {key: list(value) for key, value in SUPPLEMENTS.items()}
    if len(t6) == 1:
        additions_map["2.1"].append(t6[0].name)
    elif not args.allow_missing_t6:
        raise ValueError("缺少唯一的 T6 修订章节；完成 T6 后重建，临时预览可加 --allow-missing-t6")
    for filename in [*sum(additions_map.values(), []), "T5_整核vdot执行过程.md"]:
        if not (SRC / filename).is_file():
            raise ValueError("缺少修订章节：" + filename)
    OUTPUT.mkdir(parents=True, exist_ok=True)
    (OUTPUT / "rendered").mkdir(exist_ok=True)
    rows, all_changes = [], []
    for source in sources:
        key = source.name.split("_", 1)[0]
        additions = additions_map.get(key, [])
        document = fitz.open(stream=original_bytes[source], filetype="pdf")
        original_pages = len(document)
        changes = patch_original(document, source.name)
        all_changes.extend(changes)
        note = revision_note(source.stem, additions, changes)
        prefix = fitz.open(stream=make_pdf([note], horizontal=False), filetype="pdf")
        result = fitz.open()
        result.insert_pdf(prefix)
        result.insert_pdf(document)
        supplement_start = len(result)
        if additions:
            data = make_pdf([(SRC / f).read_text(encoding="utf-8") for f in additions], horizontal=True)
            result.insert_pdf(fitz.open(stream=data, filetype="pdf"))
        check_bounds(result, supplement_start, source.name)
        check_bounds(prefix, 0, source.name + "修订页")
        for i in range(original_pages):
            if len(result[i + len(prefix)].get_images()) != len(document[i].get_images()):
                raise ValueError("原页图片数量发生变化：" + source.name)
            original_text = fitz.open(stream=original_bytes[source], filetype="pdf")[i].get_text()
            for old, new in CORRECTIONS.items():
                original_text = original_text.replace(old, new)
            expected = Counter(c for c in original_text if not c.isspace())
            actual = Counter(c for c in result[i + len(prefix)].get_text() if not c.isspace())
            if expected != actual:
                raise ValueError(f"原页文字除勘误外发生变化：{source.name} 第{i + 1}页")
        for old in CORRECTIONS:
            if any(old in result[i + len(prefix)].get_text() for i in range(original_pages)):
                raise ValueError("已知错字仍存在于原文修订页：" + old)
        target = OUTPUT / source.name
        result.save(target, garbage=4, deflate=True)
        transcribe(source, original_bytes[source], additions, changes)
        rows.append([source.name, original_pages, len(prefix), len(result) - supplement_start, len(result), len(changes)])
        if additions:
            for n in range(supplement_start, len(result)):
                result[n].get_pixmap(matrix=fitz.Matrix(1.25, 1.25)).save(OUTPUT / "rendered" / f"{key}_补充_{n + 1}.png")
        for _, number, _, _ in changes:
            result[number - 1 + len(prefix)].get_pixmap(matrix=fitz.Matrix(1.3, 1.3)).save(OUTPUT / "rendered" / f"{key}_勘误_{number}.png")
        print(f"DOC_PASS {source.name} original={original_pages} revision={len(result)} corrections={len(changes)}")
    if len(all_changes) != 3 or {c[2] for c in all_changes} != set(CORRECTIONS):
        raise ValueError(f"三处已知勘误未完整修正，实际{len(all_changes)}处")
    appendix = fitz.open(stream=make_pdf([(SRC / "T5_整核vdot执行过程.md").read_text(encoding="utf-8")], horizontal=True), filetype="pdf")
    check_bounds(appendix, 0, "T5附录")
    appendix.save(OUTPUT / "附录_T5_整核vdot执行过程.pdf", deflate=True)
    appendix[0].get_pixmap(matrix=fitz.Matrix(1.25, 1.25)).save(OUTPUT / "rendered" / "T5_补充_1.png")
    with (OUTPUT / "页数与勘误检查.csv").open("w", encoding="utf-8-sig", newline="") as f:
        writer = csv.writer(f)
        writer.writerow(["文件", "原页数", "修订说明页数", "补充页数", "修订版总页数", "修正处数"])
        writer.writerows(rows)
        writer.writerow(["附录_T5_整核vdot执行过程.pdf", 0, 0, len(appendix), len(appendix), 0])
    report = ["# 修订版技术文档", "", "生成日期：2026-11-04。", "",
              "本目录保留原 PDF 页及图表，前置修订说明，并追加专项内容。三处已知错字已在相应页修正。原始页面来自 Git 提交 2e6a052。可编辑文字来自 PDF 转写，不是原 Word 源稿。", "",
              "本版已并入：T2→1.1；T3/T4→3.3；T7/T8" + ("/T6" if t6 else "") + "→2.1；T5 为独立附录。", "",
              "| 文件 | 原页 | 修订说明 | 追加 | 总页 | 勘误 |", "| --- | ---: | ---: | ---: | ---: | ---: |"]
    report += ["| " + " | ".join(map(str, row)) + " |" for row in rows]
    report += [f"| T5 独立附录 | 0 | 0 | {len(appendix)} | {len(appendix)} | 0 |", "",
               "已完成：逐份打开检查；保留原页图片数量；补充页文字范围检查；三处错字逐一定位、修改并复读；生成表格与勘误页预览。rendered/ 中图片用于人工查看表格和替换文字。", "",
               "重建：从相关证明材料目录执行 `python3 tools/build_revised_docs.py`。需要本地 Git 历史中的 2e6a052、PyMuPDF 与 reportlab；Windows 使用系统中文字体，Linux 无相应字体时使用 STSong-Light。缺文件、表格结构错误或排版超出范围均返回非零。", "",
               "420次新计时、三层hello和19条整核时刻已完成。独立点积主倍率为3.760303；六组GEMM均由标准RVV外积领先。完整LLM应用尚未测量。"]
    if not t6:
        report += ["", "当前临时版本尚未并入 T6，T6 完成后需不带 --allow-missing-t6 重建。"]
    (OUTPUT / "README.md").write_text("\n".join(report) + "\n", encoding="utf-8")
    pending = ["# 待实测清单", "", "348次点积、72次GEMM、三层hello与19条整核时刻已经完成。其余尚未测量的应用范围见各章节待确认事项；以下列出仍保留的显式标记。", ""]
    for filename in [*sum(additions_map.values(), []), "T5_整核vdot执行过程.md"]:
        for number, line in enumerate((SRC / filename).read_text(encoding="utf-8").splitlines(), 1):
            if "【待实测" in line:
                pending += [f"- {filename} 第 {number} 行：{line.strip()}"]
    (OUTPUT / "待实测清单.md").write_text("\n".join(pending) + "\n", encoding="utf-8")
    print(f"REVISED_DOCS_PASS documents=10 corrections=3 t6_included={bool(t6)} appendix_pages={len(appendix)}")


if __name__ == "__main__":
    try:
        main()
    except Exception as exc:
        print(f"REVISED_DOCS_FAIL {type(exc).__name__}: {exc}", file=sys.stderr)
        sys.exit(1)

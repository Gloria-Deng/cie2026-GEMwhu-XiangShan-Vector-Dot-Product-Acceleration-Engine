import sys
from pathlib import Path
import fitz
from PIL import Image
from pptx import Presentation

out=Path(sys.argv[1])
folder=Path("答辩材料")
stem="GEMwhu_香山向量点积加速引擎_19页"
deck=Presentation(folder/f"{stem}.pptx")
assert len(deck.slides)==19 and all(x.has_notes_slide for x in deck.slides)
with fitz.open(out/f"{stem}.pdf") as pdf:
    assert len(pdf)==19
    contents=pdf[18].get_text()
    assert all(value in contents for value in ("5.192", "6.672", "0.169937", "+1.93%"))
    if out.name.endswith('128'):
        assert '+1.77%' in contents
notes=deck.slides[18].notes_slide.notes_text_frame.text
assert all(value in notes for value in ("5.192", "6.672", "fixed-context-64.csv", "六十四"))
if out.name.endswith('128'):
    assert 'fixed-context-128.csv' in notes and '1.77%' in notes
with Image.open(folder/"rendered/overview.png") as prior, Image.open(out/"thumb-19.png") as page:
    overview=prior.convert("RGB")
    assert overview.size==(1370,1113) and page.size==(320,180)
    overview.paste(page.convert("RGB"),(18+338*(18%4),18+219*(18//4)))
    overview.save(out/"overview.png")
print("Presentation and both page 19 previews verified.")

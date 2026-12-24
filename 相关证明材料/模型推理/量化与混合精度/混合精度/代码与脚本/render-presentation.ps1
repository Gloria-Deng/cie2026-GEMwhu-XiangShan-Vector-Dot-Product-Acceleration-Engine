param([Parameter(Mandatory=$true)][string]$Phase)
$ErrorActionPreference='Stop'
$out="E:/cie-mixed-14/long-decode/presentation-$Phase"
New-Item -ItemType Directory -Force -Path $out | Out-Null
python -B -X utf8 '答辩材料/build_presentation.py'
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
$base='GEMwhu_香山向量点积加速引擎_19页'
$deck=(Get-Item -LiteralPath "答辩材料/$base.pptx").FullName
& soffice "-env:UserInstallation=file:///E:/cie-mixed-14/long-decode/lo-profile-$Phase" --headless --convert-to 'pdf:impress_pdf_Export:{"UseTaggedPDF":{"type":"boolean","value":"false"}}' --outdir $out $deck
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
& pdftoppm -f 19 -l 19 -r 144 -png "$out/$base.pdf" "$out/slide"
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
& pdftoppm -f 19 -l 19 -scale-to-x 320 -scale-to-y 180 -png "$out/$base.pdf" "$out/thumb"
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
python -B -X utf8 "$PSScriptRoot/validate-slide.py" $out
exit $LASTEXITCODE

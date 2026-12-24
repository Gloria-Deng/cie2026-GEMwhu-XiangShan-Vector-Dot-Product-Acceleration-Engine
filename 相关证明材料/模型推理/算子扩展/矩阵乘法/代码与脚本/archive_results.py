from pathlib import Path
import csv,shutil,subprocess,sys,tarfile
work = Path('E:/gemwhu-task15')
app = Path('相关证明材料/applications/gemm')
final = app/'measured_20261128'
compact = work/'recorded'
compact.mkdir(exist_ok=True)
patterns = (b'Difftest enabled.', b'HIT GOOD TRAP', b'GEMM15_', b'Core-0 instrCnt',
            b'Guest cycle spent', b'Host time spent')
with tarfile.open(work/'gemm15-raw.tar.gz','r|gz') as archive:
    for entry in archive:
        source = archive.extractfile(entry)
        if source is None:
            continue
        path=compact/entry.name
        path.parent.mkdir(exist_ok=True)
        with path.open('wb') as target:
            if entry.name.endswith('.txt') and entry.name.startswith(('measured/','measured-pack4/')):
                target.writelines(line for line in source if any(word in line for word in patterns))
            else:
                shutil.copyfileobj(source,target)
merged = work/'final-outputs'
merged.mkdir(exist_ok=True)
for source in ('measured','measured-pack4'):
    for path in (compact/source).glob('*.txt'):
        shutil.copyfile(path, merged/path.name)
for manifests, raw, output in (
    (compact/'scoped', compact/'measured', work/'linear-analysis'),
    (work/'programs-pack4', merged, final),
):
    subprocess.run([sys.executable,'-B',str(app/'acc16_benchmark.py'),'analyze',
                    '--programs',str(manifests),'--results',str(raw),'--out',str(output)],check=True)
shutil.copyfile(work/'linear-analysis'/'comparison.csv',final/'linear_comparison.csv')
with tarfile.open(final/'gemm15-runs.tar.gz','w:gz') as archive:
    for directory in compact.iterdir():
        archive.add(directory,arcname=directory.name)
    archive.add(work/'programs-pack4'/'jobs.csv',arcname='final/jobs.csv')
for path in ('measurements.csv','summary.csv','comparison.csv','reuse_slopes.csv',
             'reuse_thresholds.csv','linear_comparison.csv'):
    with (final/path).open(encoding='utf-8') as stream:
        print(path, sum(1 for _ in csv.DictReader(stream)))

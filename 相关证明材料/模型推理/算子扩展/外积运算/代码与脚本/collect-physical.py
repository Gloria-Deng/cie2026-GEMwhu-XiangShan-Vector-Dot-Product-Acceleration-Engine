from pathlib import Path
import csv
import os
import shutil
import subprocess
import sys


workspace = Path.cwd()
outer = workspace / '相关证明材料/applications/q8_gemv/qkv_batch/outer4'
results = outer / 'results'
output = results / 'physical-wuzhen-20261201'
download = Path('E:/codexproject/gemwhu-07/physical-wuzhen-20261201')
zone = Path(__file__).resolve().parent
env = dict(os.environ,
           GEMWHU07_SITE='wuzhen',
           GEMWHU07_WUZHEN_KEY=str(next(zone.glob('acsb1sul9j_wuzh02.hpccube.com_RsaKeyExpireTime_*.txt'))))
python = [sys.executable, '-X', 'utf8', '-B']
remote = python + [str(zone.parent / 'remote.py')]
remote_root = 'gemwhu-outer4-07-20261201'
designs = ('ordinary', 'outer4')
phases = ('pack', 'repeat')
inventory = {
    'ordinary': workspace / '相关证明材料/experiments/vdot_issue/results/physical-core/wakeup_dual_simple_decode/inventory.csv',
    'outer4': results / 'mapped-area-whu-4659643/outer4-openroad-inventory.csv',
}
measurement = {
    ('ordinary', 'pack'): 'measured-whu-4655724/qkv/rvv_pack_00.csv',
    ('outer4', 'pack'): 'measured-whu-4657484/qkv/outer4_pack_00.csv',
    ('ordinary', 'repeat'): 'qkv4-whu-4656427/rvv_ready_04.csv',
    ('outer4', 'repeat'): 'qkv4-whu-4656427/outer4_ready_04.csv',
}


def row(path):
    with path.open(encoding='utf-8-sig', newline='') as source:
        return next(csv.DictReader(source))


pairs = {}
for design in designs:
    row(inventory[design])
    for phase in phases:
        measured = results / measurement[design, phase]
        window = results / f'physical-activity-whu/{design}-{phase}-window.csv'
        cycle = row(measured)
        activity = row(window)
        count = int(activity['end_commit_cycle']) - int(activity['start_commit_cycle'])
        if int(cycle[f'{phase}_cycles']) != count:
            raise ValueError(f'{design} {phase}: waveform and cycle count differ')
        pairs[design, phase] = (str(measured), str(window))
        print(f'{design} {phase}: {count} matched waveform cycles', flush=True)

status = '''root="$HOME/gemwhu-outer4-07-20261201"
for design in ordinary outer4; do
    for stage in detailed-funded energy-pack energy-repeat; do
        record="$root/$design/$stage.job"
        if [[ ! -s "$record" ]]; then
            printf '%s %s: waiting for submission\n' "$design" "$stage"
            continue
        fi
        id=$(<"$record")
        state=$(sacct -X -n -P -j "$id" -o State)
        if [[ "$state" != COMPLETED ]]; then
            printf '%s %s %s: %s\n' "$design" "$stage" "$id" "$state"
        fi
    done
done
'''
pending = subprocess.run(remote + ['run'], input=status, encoding='utf-8',
                         capture_output=True, env=env, check=True).stdout.strip()
if pending:
    print(pending)
    raise SystemExit(2)

physical_reports = ('global-prepared.txt', 'detailed.txt', 'final.txt',
                    'postroute-area.csv', 'postroute-clock.csv', 'postroute-setup.rpt',
                    'postroute-hold.rpt', 'parasitic-annotation.rpt', 'unconstrained.rpt')
transfer = []
for design in designs:
    destination = download / design
    destination.mkdir(parents=True, exist_ok=True)
    for name in physical_reports:
        transfer.extend((f'{remote_root}/{design}/{name}', str(destination / name)))
    for phase in phases:
        phase_dir = destination / phase
        phase_dir.mkdir(exist_ok=True)
        transfer.extend((f'{remote_root}/{design}/power-{phase}/power.txt', str(phase_dir / 'power.txt')))
subprocess.run(remote + ['get', *transfer], env=env, check=True)
for design in designs:
    shutil.copytree(download / design, output / design, dirs_exist_ok=True)

for phase in phases:
    command = python + [str(outer / 'physical_summary.py'), '--phase', phase,
                        '--out', str(output / f'{phase}.csv')]
    for design, option in (('ordinary', '--original'), ('outer4', '--outer4')):
        destination = output / design
        phase_dir = destination / phase
        shutil.copyfile(inventory[design], phase_dir / 'inventory.csv')
        for name in ('postroute-area.csv', 'postroute-clock.csv'):
            shutil.copyfile(destination / name, phase_dir / name)
        command.extend((option, str(phase_dir), *pairs[design, phase]))
    subprocess.run(command, check=True)

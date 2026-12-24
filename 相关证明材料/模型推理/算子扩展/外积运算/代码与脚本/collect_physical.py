from pathlib import Path
import argparse
import csv
import shutil
import subprocess
import sys

from wuzhen_remote import connect, read_command


workspace = Path(r'D:/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道')
outer = workspace / '相关证明材料/applications/q8_gemv/qkv_batch/outer4'
results = outer / 'results'
output = results / 'physical-wuzhen-20261201'
download = Path(__file__).resolve().parent / 'physical-wuzhen-20261201'
remote_root = 'gemwhu-outer4-07-20261201'
parser = argparse.ArgumentParser()
parser.add_argument('--global-estimate', action='store_true')
estimated = parser.parse_args().global_estimate
if estimated:
    study = 'global-estimate'
    output /= study
    download /= study
    remote_root += f'/{study}'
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
phase_reports = ('estimate-global.txt',) if estimated else (
    'global-prepared.txt', 'prepare-detailed.txt', 'detailed.txt', 'final.txt')
reports = (*phase_reports, 'postroute-area.csv', 'postroute-clock.csv', 'postroute-setup.rpt',
           'postroute-hold.rpt', 'parasitic-annotation.rpt', 'unconstrained.rpt')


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

stages = "estimate" if estimated else "detailed-funded energy-pack energy-repeat"
status = f'''root="$HOME/{remote_root}"
for design in ordinary outer4; do
    for stage in {stages}; do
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
with connect() as client:
    code, state, error = read_command(client, status)
    if code or state:
        sys.stdout.buffer.write(state)
        sys.stderr.buffer.write(error)
        raise SystemExit(code or 2)

    with client.open_sftp() as sftp:
        for design in designs:
            destination = download / design
            destination.mkdir(parents=True, exist_ok=True)
            for name in reports:
                sftp.get(f'{remote_root}/{design}/{name}', str(destination / name))
            for phase in phases:
                phase_dir = destination / phase
                phase_dir.mkdir(exist_ok=True)
                sftp.get(f'{remote_root}/{design}/power-{phase}/power.txt', str(phase_dir / 'power.txt'))

for design in designs:
    shutil.copytree(download / design, output / design, dirs_exist_ok=True)
for phase in phases:
    command = [sys.executable, '-X', 'utf8', '-B', str(outer / 'physical_summary.py'),
               '--phase', phase, '--out', str(output / f'{phase}.csv')]
    if estimated:
        command.append('--global-estimate')
    for design, option in (('ordinary', '--original'), ('outer4', '--outer4')):
        destination = output / design
        phase_dir = destination / phase
        shutil.copyfile(inventory[design], phase_dir / 'inventory.csv')
        for name in ('postroute-area.csv', 'postroute-clock.csv'):
            shutil.copyfile(destination / name, phase_dir / name)
        command.extend((option, str(phase_dir), *pairs[design, phase]))
    subprocess.run(command, check=True)

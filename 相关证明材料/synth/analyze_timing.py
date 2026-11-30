#!/usr/bin/env python3
"""Time a completed mapped design, or add timing to a completed result directory."""
from __future__ import annotations
import argparse
import csv
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys


def analyze(target, top, liberty, clock_ns=10.0, timeout=600, case_analysis=None, name=None):
    design = json.loads((target / 'mapped.json').read_text())
    module = design['modules'][top]
    # Yosys 0.33 emits invalid Unicode escapes in source-location attributes
    # for Chinese paths. Attributes do not affect connectivity or timing.
    def discard_attributes(value):
        if isinstance(value, dict):
            value.pop('attributes', None)
            for child in value.values():
                discard_attributes(child)
        elif isinstance(value, list):
            for child in value:
                discard_attributes(child)
    discard_attributes(design)
    timing_input = target / 'timing_input.json'
    timing_input.write_text(json.dumps(design), encoding='utf-8')
    named_netlist = target / 'timing_mapped.v'
    command = ('read_json "' + str(timing_input) +
               '"; write_verilog -noattr -noexpr -norename "' + str(named_netlist) + '"')
    conversion = subprocess.run(['yosys', '-Q', '-T', '-p', command],
                                capture_output=True, text=True, timeout=timeout)
    (target / 'timing_netlist.txt').write_text(conversion.stdout + conversion.stderr, encoding='utf-8')
    if conversion.returncode:
        raise RuntimeError('cannot prepare timing netlist: ' + str(target))
    stages = {}
    stage_patterns = (
        [('multiply', r'(?:productS1|pairs)_\d+'), ('reduce', r'result')]
        if top == 'VDotAccUnit'
        else [('multiply', r'(?:.*\.)?prod_\d+'), ('reduce', r'(?:.*\.)?red')]
    )
    for label, pattern in stage_patterns:
        bits = {b for n, net in module['netnames'].items()
                if re.fullmatch(pattern, n) for b in net['bits'] if isinstance(b, int)}
        pins = [name + '/D' for name, cell in module['cells'].items()
                if cell['type'].startswith('DFF') and
                bits.intersection(cell['connections'].get('Q', []))]
        if pins:
            stages[label] = pins
    script = [
        'read_liberty {' + str(liberty.resolve()) + '}',
        'read_verilog {' + str(named_netlist) + '}', 'link_design ' + top,
        *(f'set_case_analysis {value} [get_ports {port}]'
          for port, value in (case_analysis or {}).items()),
        f'create_clock -name core_clock -period {clock_ns:g} [get_ports clock]',
        'set data_inputs {}',
        'foreach port [all_inputs] { if {[get_full_name $port] ne "clock"} { lappend data_inputs $port } }',
        'set_input_delay 0 -clock core_clock $data_inputs',
        'set_output_delay 0 -clock core_clock [all_outputs]',
        'puts {TIMING_SECTION overall}',
        'report_checks -path_delay max -group_path_count 5 -format full_clock_expanded -digits 4',
        'report_wns', 'report_tns']
    for label, pins in stages.items():
        script += ['puts {TIMING_SECTION ' + label + '}',
                   'report_checks -path_delay max -group_path_count 1 -format full_clock_expanded -digits 4 -to [get_pins {' + ' '.join(pins) + '}]']
    if case_analysis:
        script += ['puts {TIMING_SECTION multiply_data}',
                   'report_checks -path_delay max -group_path_count 1 -format full_clock_expanded -digits 4'
                   ' -from [get_ports {io_vs1* io_vs2*}] -to [get_pins {' +
                   ' '.join(stages['multiply']) + '}]']
    script += ['exit']
    filename = 'timing' if name is None else 'timing_' + name
    path = target / (filename + '.tcl')
    path.write_text('\n'.join(script) + '\n', encoding='utf-8')
    result = subprocess.run(['sta', '-exit', str(path)], capture_output=True,
                            text=True, timeout=timeout)
    output = result.stdout + result.stderr
    report = target / (filename + '.txt')
    report.write_text(output, encoding='utf-8')
    if result.returncode or re.search(r'\bError:|not found|No paths found', output, re.I):
        raise RuntimeError('timing analysis failed: ' + str(report))
    values = {}
    for section in re.split(r'TIMING_SECTION ', output)[1:]:
        label = section.splitlines()[0].strip()
        arrivals = re.findall(r'([-+]?\d+\.\d+)\s+data arrival time', section)
        if not arrivals:
            raise RuntimeError('no timed paths in ' + label)
        values[('max_reported_arrival_ns' if label == 'overall' else label + '_arrival_ns')] = max(map(float, arrivals))
    values['timing_status'] = 'ESTIMATED'
    return values


def analyze_target(target, name, top, liberty, clock_ns, timeout):
    values = analyze(target, top, liberty, clock_ns, timeout)
    if name.startswith(('q4_compare_', 'iq4_compare_')):
        modes = {'int8': {'io_useUpper': 1}}
        if name in ('q4_compare_packed', 'iq4_compare_packed'):
            modes['int8'].update(io_q4=0, io_highNibble=0)
            modes['q4_low'] = {'io_useUpper': 1, 'io_q4': 1, 'io_highNibble': 0}
            modes['q4_high'] = {'io_useUpper': 1, 'io_q4': 1, 'io_highNibble': 1}
        if name == 'iq4_compare_packed':
            for pins in modes.values():
                pins['io_iq4'] = 0
            modes['iq4_low'] = {'io_useUpper': 1, 'io_q4': 0, 'io_iq4': 1, 'io_highNibble': 0}
            modes['iq4_high'] = {'io_useUpper': 1, 'io_q4': 0, 'io_iq4': 1, 'io_highNibble': 1}
        for mode, pins in modes.items():
            timing = analyze(target, top, liberty, clock_ns, timeout, case_analysis=pins, name=mode)
            values[f'{mode}_data_arrival_ns'] = timing['multiply_data_arrival_ns']
            values[f'{mode}_max_arrival_ns'] = timing['max_reported_arrival_ns']
    return values


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--results', required=True, type=Path)
    parser.add_argument('--liberty', required=True, type=Path)
    parser.add_argument('--timeout', type=int, default=600)
    args = parser.parse_args()
    if not shutil.which('sta'):
        parser.error('sta executable is missing')
    out = args.results.resolve()
    with (out / 'summary.csv').open(encoding='utf-8-sig', newline='') as stream:
        reader = csv.DictReader(stream)
        columns = list(reader.fieldnames)
        rows = list(reader)
    for row in rows:
        name = row['module']
        top = name if name in ('VDotU', 'VIMacU', 'VIAluFix') else 'VDotUnit'
        if name.startswith(('shared_vdotacc', 'q4_compare_', 'iq4_compare_', 'tq2_')):
            top = 'VDotAccUnit'
        timing = analyze_target(out / name, name, top, args.liberty, float(row['clock_ns']), args.timeout)
        columns.extend(key for key in timing if key not in columns)
        row.update(timing)
        print('TIMING_TARGET_PASS', name, row['max_reported_arrival_ns'], flush=True)
    with (out / 'summary.csv').open('w', encoding='utf-8-sig', newline='') as stream:
        writer = csv.DictWriter(stream, columns)
        writer.writeheader()
        writer.writerows(rows)
    result = subprocess.run(['sta', '-version'], capture_output=True, text=True, timeout=30)
    (out / 'sta_version.txt').write_text(result.stdout + result.stderr, encoding='utf-8')
    print('TIMING_PASS targets=' + str(len(rows)))


if __name__ == '__main__':
    try:
        main()
    except (OSError, ValueError, RuntimeError, subprocess.TimeoutExpired) as error:
        print('TIMING_FAIL:', error, file=sys.stderr)
        sys.exit(1)

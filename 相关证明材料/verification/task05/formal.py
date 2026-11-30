#!/usr/bin/env python3
"""Check arithmetic and pipeline timing against the generated SystemVerilog."""

import argparse
from concurrent.futures import ThreadPoolExecutor
from fnmatch import fnmatch
from pathlib import Path
import re
import subprocess


CODEBOOK = (-127, -104, -83, -65, -49, -35, -22, -10,
            1, 13, 25, 38, 53, 69, 89, 113)


def rhs(text, register):
    return re.search(rf"\b{register}\s*<=\s*([^;]+);", text)[1]


def instrument(text, ports, body, check_output=False):
    header, rest = text.split("module VDotAccUnit(", 1)
    result, end = rest.rsplit("endmodule", 1)
    if not check_output:
        result = re.sub(r",\s*output\s+\[127:0\]\s+io_vd\s*\);",
                        ");\nwire [127:0] io_vd;", result, count=1)
    return f"{header}module VDotAccUnit({ports},\n{result}\n{body}\nendmodule{end}"


def drop_comments(source):
    return re.sub(r"//[^\n]*", "", source)


def product_test(ternary, isolated, lane):
    index = lane * 8
    active = "1'b1" if lane < 8 else "io_useUpper"
    if isolated:
        active += " && io_fire"
    terms = f"""
        wire [7:0] raw = io_vs1[{index} +: 8];
        wire signed [7:0] activation = io_vs2[{index} +: 8];
        wire signed [15:0] math_product;
    """
    if ternary:
        terms += f"""
            wire [7:0] shifted = raw >> (2 * io_pairIndex);
            wire [1:0] code = shifted[1:0];
            wire signed [15:0] extended = activation;
            assign math_product = !({active}) ? 16'sd0 :
                code == 0 ? -extended : code == 2 ? extended : 16'sd0;
        """
    else:
        values = "".join(f"            {i}: iq4_value = 8'h{v & 255:02x};\n"
                         for i, v in enumerate(CODEBOOK))
        terms += f"""
            wire [3:0] code = io_highNibble ? raw[7:4] : raw[3:0];
            function automatic signed [7:0] iq4_value(input [3:0] code);
                case (code)
{values}                endcase
            endfunction
            wire signed [7:0] offset_binary = $signed({{4'b0, code}}) - 8'sd8;
            wire signed [7:0] weight = io_iq4 ? iq4_value(code) :
                io_q4 ? offset_binary : $signed(raw);
            wire signed [15:0] expected_a = ({active}) ? weight : 8'sd0;
            wire signed [15:0] expected_b = activation;
            assign math_product = ({active}) ? weight * activation : 16'sd0;
        """
    return terms


def pair_test(source, ternary, isolated, pair):
    first, second = 2 * pair, 2 * pair + 1
    body = ""
    for lane in (first, second):
        body += (f"wire signed [15:0] product_{lane};\n"
                 f"if (1) begin : reference_{lane}\n{product_test(ternary, isolated, lane)}"
                 f"\nassign product_{lane} = math_product;\nend\n")
    body += (f"wire signed [16:0] expected = product_{first} + product_{second};\n"
             f"wire [16:0] actual = {rhs(source, f'pairs_{pair}')};\n"
             "assign mismatch = actual != expected;")
    return instrument(source, "output mismatch", body)


def integer_tests(source, isolated, pair):
    lanes = (2 * pair, 2 * pair + 1)
    decoding = []
    for lane in lanes:
        pattern = rf"(\bwire\s+\[15:0\]\s+products_{lane}\s*=\s*)([^;]+);"
        match = re.search(pattern, source)
        left, right = match[2].split("*")
        decoding.append(f"""
            wire decoding_{lane};
            if (1) begin : decode_reference_{lane}
                {product_test(False, isolated, lane)}
                assign decoding_{lane} = ({left} != expected_a) || ({right} != expected_b);
            end
        """)
    valid = "io_fire && " if isolated else ""
    body = "\n".join(decoding) + (
        f"assign mismatch = {valid}(decoding_{lanes[0]} || decoding_{lanes[1]});")
    yield "decode", instrument(source, "output mismatch", body)

    terms = []
    for lane in lanes:
        a, b = f"a_{lane}", f"b_{lane}"
        pattern = rf"(\bwire\s+\[15:0\]\s+products_{lane}\s*=\s*)([^;]+);"
        left, right = re.search(pattern, source)[2].split("*")
        expression = f"{left} * {right}".replace(left, f"{{{{8{{{a}[7]}}}}, {a}}}")
        expression = expression.replace(right, f"{{{{8{{{b}[7]}}}}, {b}}}")
        source = re.sub(pattern, lambda m: m[1] + expression + ";", source, count=1)
        terms.append(f"wire signed [15:0] product_{lane} = $signed({a}) * $signed({b});")
    first, second = lanes
    ports = (f"input [7:0] a_{first}, b_{first}, a_{second}, b_{second}, "
             "output mismatch")
    body = "\n".join(terms) + f"""
        wire signed [16:0] expected = product_{first} + product_{second};
        wire [16:0] actual = {rhs(source, f'pairs_{pair}')};
        assign mismatch = actual != expected;
    """
    yield "multiply", instrument(source, ports, body)


def reducer_test(source):
    actual = rhs(source, "result")
    inputs = "input [135:0] operands, input [31:0] biased, output mismatch"
    terms = []
    for pair in range(8):
        name = f"term_{pair}"
        actual = re.sub(rf"\bpairs_{pair}\b", name, actual)
        source = re.sub(rf"\breg\s+\[16:0\]\s+pairs_{pair};",
                        f"wire [16:0] {name} = operands[{pair * 17} +: 17];", source)
        source = re.sub(rf"\bpairs_{pair}\s*<=\s*[^;]+;", "", source)
        source = re.sub(rf"\bpairs_{pair}\b", name, source)
        terms.append(f"32'($signed({name}))")
    source = re.sub(r"\breg\s+\[31:0\]\s+addendS1;", "wire [31:0] addendS1 = biased;", source)
    source = re.sub(r"\baddendS1\s*<=\s*[^;]+;", "", source)
    add = " + ".join(terms)
    return instrument(source, inputs, f"""
        wire [31:0] expected = biased + 32'h80000 + {add};
        wire [31:0] actual = {actual};
        assign mismatch = actual != expected;
    """)


def reduction_stages(source):
    first_carry = re.search(
        r"\b(_GEN(?:_(\d+))?)\s*=\s*_sums_biasedPairs_T_1\s*&", source)
    if first_carry[2] is not None:
        offset = int(first_carry[2])

        def normalize(match):
            index = (int(match[1]) if match[1] is not None else -1) - offset
            if index < 0:
                return "_pre_reduce" + match[0]
            if index > 13:
                return match[0]
            return "_GEN" if index == 0 else f"_GEN_{index - 1}"

        source = re.sub(r"\b_GEN(?:_(\d+))?\b", normalize, source)
    biased = tuple((f"_sums_biasedPairs_T_{2 * i + 1}", 17, 0) for i in range(8))
    stage_a_sum, stage_a_carry = ("_GEN_0", 17, 0), ("_GEN", 17, 1)
    stage_b_sum, stage_b_carry = ("_GEN_2", 17, 0), ("_GEN_1", 17, 1)
    stage_c_sum, stage_c_carry = ("_sums_T_9", 20, 0), ("sums_carry_2", 19, 1)
    stage_d_sum, stage_d_carry = ("{_GEN_1[16], _GEN_8}", 18, 0), ("_GEN_7", 17, 1)
    stage_e_sum, stage_e_carry = ("_sums_T_17", 20, 0), ("sums_carry_4", 19, 1)
    stage_f_sum, stage_f_carry = ("_sums_T_21", 20, 0), ("_sums_T_23", 20, 0)
    stages = (
        (biased[:3], (stage_a_sum, stage_a_carry)),
        (biased[3:6], (stage_b_sum, stage_b_carry)),
        ((stage_a_sum, stage_a_carry, stage_b_sum), (stage_c_sum, stage_c_carry)),
        ((stage_b_carry, *biased[6:]), (stage_d_sum, stage_d_carry)),
        ((stage_c_sum, stage_c_carry, stage_d_sum), (stage_e_sum, stage_e_carry)),
        ((stage_e_sum, stage_e_carry, stage_d_carry), (stage_f_sum, stage_f_carry)),
        ((stage_f_sum, stage_f_carry, ("addendS1", 32, 0)), ((rhs(source, "result"), 32, 0),)),
    )

    body = []
    for pair, (net, _, _) in enumerate(biased):
        body.append(f"""
            wire signed [17:0] signed_pair_{pair} = $signed(pairs_{pair});
            wire [17:0] encoded_pair_{pair} = signed_pair_{pair} + 18'd65536;
            wire wrong_{pair} = encoded_pair_{pair} != {{1'b0, {net}}};
        """)
    wrong = " || ".join(f"wrong_{i}" for i in range(8))
    bias_src = source
    for pair in range(8):
        bias_src = cut_wire(bias_src, f"pairs_{pair}", 17, f"input_pairs[{pair * 17} +: 17]")
    yield "bias", instrument(bias_src, "input [135:0] input_pairs, output mismatch",
                             "\n".join(body) + f"assign mismatch = {wrong};")

    # The six compressors preserve the sum modulo 2^20. Eight biased 17-bit
    # operands add to less than 2^20, so the modulo result is their exact sum.
    # The final compressor/addition contributes the old word modulo 2^32.
    for index, (operands, outputs) in enumerate(stages):
        staged = source
        ports, expected = [], []
        for i, (signal, width, shift) in enumerate(operands):
            port = f"operand_{i}"
            ports.append(f"input [{width - 1}:0] {port}")
            expected.append(f"({port} << {shift})")
            if signal == stage_d_sum[0]:
                staged = re.sub(r"_GEN_1\[16\]\s*,\s*_GEN_8", port, staged)
            else:
                staged = cut_wire(staged, signal, width, port)
        width = 32 if index == len(stages) - 1 else 20
        actual = " + ".join(f"(({signal}) << {shift})" for signal, _, shift in outputs)
        terms = " + ".join(expected)
        body = f"""
            wire [{width - 1}:0] actual = {actual};
            wire [{width - 1}:0] expected = {terms};
            assign mismatch = actual != expected;
        """
        yield f"compress{index + 1}", instrument(staged, ", ".join([*ports, "output mismatch"]), body)


def cut_wire(source, name, width, value):
    decl = rf"\b(?:wire|reg)\s+\[{width - 1}:0\]\s+{re.escape(name)}(?:\s*=\s*[^;]+)?\s*;"
    source, count = re.subn(decl, f"wire [{width - 1}:0] {name} = {value};", source, count=1)
    if count != 1:
        raise ValueError(f"Expected a {width}-bit wire or register named {name}")
    return re.sub(rf"\b{re.escape(name)}\s*<=\s*[^;]+;", "", source)


def pipeline_test(source):
    for pair in range(8):
        source = re.sub(rf"(\bpairs_{pair}\s*<=\s*)[^;]+;",
                        rf"\g<1>new_pairs[{pair * 17} +: 17];", source)
    source = re.sub(r"(\bresult\s*<=\s*)[^;]+;", r"\g<1>new_result;", source)
    inputs = ("input [135:0] new_pairs, input [31:0] new_result, "
              "output mismatch")
    pairs = ", ".join(f"pairs_{i}" for i in reversed(range(8)))
    return instrument(source, inputs, f"""
        reg past_first_edge = 0;
        reg ready = 0;
        reg seen_pairs = 0;
        reg seen_result = 0;
        reg [135:0] expected_pairs;
        reg [31:0] expected_addend, expected_result;
        always @(posedge clock) begin
            past_first_edge <= 1;
            ready <= !reset && io_fire;
            if (io_fire) begin
                expected_pairs <= new_pairs;
                expected_addend <= (io_accumulate ? io_oldVd : 32'd0) - 32'd524288;
                seen_pairs <= 1;
            end
            if (ready) begin
                expected_result <= new_result;
                seen_result <= 1;
            end
        end
        assign mismatch = (past_first_edge && validS1 != ready) ||
            (seen_pairs && ({{{pairs}}} != expected_pairs ||
                            addendS1 != expected_addend)) ||
            (seen_result && io_vd != {{96'b0, expected_result}});
    """, check_output=True)


def prove(case, folder, timeout):
    name, source, sat = case
    path = folder / f"{name}.sv"
    path.write_text(source, encoding="utf-8")
    commands = (f'read_verilog -sv -DSYNTHESIS "{path}"; '
                'prep -top VDotAccUnit; memory_map; opt; '
                f'sat -timeout {timeout} -verify -prove mismatch 0 {sat}')
    destination = folder / f"{name}.txt"
    with destination.open("w", encoding="utf-8") as output:
        result = subprocess.run(["yosys", "-Q", "-T", "-p", commands],
                                stdout=output, stderr=subprocess.STDOUT)
    status = "PASS" if result.returncode == 0 else "INCOMPLETE"
    print(f"{name},{status}", flush=True)
    return result.returncode


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("rtl", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--jobs", type=int, default=1)
    parser.add_argument("--timeout", type=int, default=120)
    parser.add_argument("--integer-only", action="store_true")
    parser.add_argument("--select", default="*", help="shell pattern for the selected checks")
    parser.add_argument("--monolithic", action="store_true", help="also try the full reducer in one SAT query")
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    cases = []
    for file in ("VDotAccIQ4Compare", "VDotAccIQ4Isolated", "VDotAccTQ2Multiply", "VDotAccTQ2Bypass"):
        path = args.rtl / f"{file}.sv"
        if not path.exists() and file == "VDotAccIQ4Isolated":
            continue
        if args.integer_only and "TQ2" in file:
            continue
        source = drop_comments(path.read_text(encoding="utf-8"))
        isolated = "Isolated" in file
        ternary = "TQ2" in file
        for pair in range(8):
            if ternary:
                cases.append((f"{file}-pair{pair}", pair_test(source, ternary, isolated, pair), ""))
            else:
                for stage, test in integer_tests(source, isolated, pair):
                    cases.append((f"{file}-{stage}{pair}", test, ""))
        cases.append((f"{file}-pipeline", pipeline_test(source),
                      "-seq 2 -tempinduct -maxsteps 6"))
        for step, test in reduction_stages(source):
            cases.append((f"{file}-{step}", test, ""))
        if args.monolithic and file == "VDotAccIQ4Compare":
            cases.append((f"{file}-reducer", reducer_test(source), ""))
    cases = [case for case in cases if fnmatch(case[0], args.select)]
    if not cases:
        parser.error("the selection does not match any checks")
    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        return int(any(list(pool.map(lambda case: prove(case, args.output, args.timeout), cases))))


if __name__ == "__main__":
    raise SystemExit(main())

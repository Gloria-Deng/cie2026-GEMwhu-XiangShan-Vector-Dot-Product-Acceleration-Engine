// GEMwhu vector dot-product extensions for the Sail RISC-V 0.10 model.
union clause instruction = GEMWHU_DOT : (gemwhu_dot, bits(1), vregidx, vregidx, vregidx)

mapping gemwhu_decode : gemwhu_dot <-> bits(6) = {
  GemFixed8 <-> 0b000101,
  GemAcc    <-> 0b000110,
  GemQ4Low  <-> 0b000000,
  GemQ4High <-> 0b000001,
  GemIQ4Low <-> 0b000010,
  GemIQ4High <-> 0b000011
}

mapping clause encdec = GEMWHU_DOT(op, vm, vs2, vs1, vd)
  <-> gemwhu_decode(op) @ vm @ encdec_vreg(vs2) @ encdec_vreg(vs1) @ 0b010 @ encdec_vreg(vd) @ 0b0001011

union clause instruction = GEMWHU_LEGACY_DOT : (bits(1), bits(1), vregidx, vregidx, vregidx)
mapping clause encdec = GEMWHU_LEGACY_DOT(acc, vm, vs2, vs1, vd)
  <-> 0b1011 @ acc @ 0b0 @ vm @ encdec_vreg(vs2) @ encdec_vreg(vs1) @ 0b010 @ encdec_vreg(vd) @ 0b1010111

// The RISC-V model uses decreasing vector indexes, so the literal starts at 15.
let gemwhu_iq4 : vector(16, int) = [
  113, 89, 69, 53, 38, 25, 13, 1, -10, -22, -35, -49, -65, -83, -104, -127
]

function gemwhu_weight(op : gemwhu_dot, value : bits(8)) -> int = {
  let low = unsigned(value[3..0]);
  let high = unsigned(value[7..4]);
  match op {
    GemFixed8 => signed(value),
    GemAcc => signed(value),
    GemQ4Low => low - 8,
    GemQ4High => high - 8,
    GemIQ4Low => gemwhu_iq4[low],
    GemIQ4High => gemwhu_iq4[high]
  }
}

function gemwhu_execute(op : gemwhu_dot, vm : bits(1), vs2 : vregidx, vs1 : vregidx,
                        vd : vregidx) -> ExecutionResult = {
  if not(currentlyEnabled(Ext_Zve32x)) | vlen != 128 | vtype[vill] == 0b1
    | vtype[vsew] != 0b000 | vtype[vlmul] != 0b000 | vstart != zeros() | vm == 0b0
  then return Illegal_Instruction();

  let length = unsigned(vl);
  let count : int = match op {
    GemFixed8 => 8,
    GemAcc => if length == 8 then 8 else if length == 16 then 16 else 0,
    _ => if length == 16 then 16 else 0
  };
  if count == 0 then return Illegal_Instruction();

  let old : int = if op == GemFixed8 then 0 else unsigned(read_single_element(32, 0, vd));
  let lhs = read_vreg(16, 8, 0, vs2);
  let rhs = read_vreg(16, 8, 0, vs1);
  var total : int = old;
  foreach (i from 0 to 15) {
    if i < count then total = total + signed(lhs[i]) * gemwhu_weight(op, rhs[i]);
  };
  V(vd) = zeros();
  write_single_element(32, 0, vd, to_bits_truncate(32, total));
  set_vstart(zeros());
  RETIRE_SUCCESS
}

function clause execute GEMWHU_DOT(op, vm, vs2, vs1, vd) =
  gemwhu_execute(op, vm, vs2, vs1, vd)

function clause execute GEMWHU_LEGACY_DOT(acc, vm, vs2, vs1, vd) =
  gemwhu_execute(if acc == 0b0 then GemFixed8 else GemAcc, vm, vs2, vs1, vd)

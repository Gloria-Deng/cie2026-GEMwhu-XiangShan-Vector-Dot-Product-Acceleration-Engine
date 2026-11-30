// Included at the end of LLVM 23.1.6 llvm/lib/Target/RISCV/RISCV.td.

def FeatureVendorXGemwhuOpv : RISCVExtension<1, 0,
    "GEMwhu fixed-width vector dot instruction in the competition encoding",
    [FeatureStdExtV]>;
def HasVendorXGemwhuOpv : Predicate<"Subtarget->hasVendorXGemwhuOpv()">,
    AssemblerPredicate<(all_of FeatureVendorXGemwhuOpv,
                               (not FeatureStdExtZvdot4a8i)),
                       "XGemwhuOpv without Zvdot4a8i">;

def FeatureVendorXGemwhuCustom0 : RISCVExtension<1, 0,
    "GEMwhu fixed-width vector dot instructions in custom-0",
    [FeatureStdExtV]>;
def HasVendorXGemwhuCustom0 : Predicate<"Subtarget->hasVendorXGemwhuCustom0()">,
    AssemblerPredicate<(all_of FeatureVendorXGemwhuCustom0), "XGemwhuCustom0">;

class GEMwhuDot<bits<6> fn, RISCVOpcode opcode, string mnemonic, dag inputs>
    : RVInstVV<fn, OPMVV, (outs VR:$vd), inputs, mnemonic, "$vd, $vs2, $vs1"> {
  let Inst{6-0} = opcode.Value;
  let vm = 1;
  let VMConstraint = false;
  let hasSideEffects = 0;
  let mayLoad = 0;
  let mayStore = 0;
  let hasNoSchedulingInfo = 1;
}

class GEMwhuDotAcc<bits<6> fn, RISCVOpcode opcode, string mnemonic>
    : GEMwhuDot<fn, opcode, mnemonic, (ins VR:$vs2, VR:$vs1, VR:$old)> {
  let Constraints = "$vd = $old";
}

let Predicates = [HasVendorXGemwhuOpv] in {
  def GEMWHU_OPV_DOT8 : GEMwhuDot<0b101100, OPC_OP_V,
      "gemwhu.opv.vdot.vv", (ins VR:$vs2, VR:$vs1)>;
  def GEMWHU_OPV_ACC16 : GEMwhuDotAcc<0b101110, OPC_OP_V,
      "gemwhu.opv.vdotacc.vv">;
}

let Predicates = [HasVendorXGemwhuCustom0] in {
  def GEMWHU_CUSTOM0_DOT8 : GEMwhuDot<0b000101, OPC_CUSTOM_0,
      "gemwhu.custom0.vdot.vv", (ins VR:$vs2, VR:$vs1)>;
  def GEMWHU_CUSTOM0_ACC16 : GEMwhuDotAcc<0b000110, OPC_CUSTOM_0,
      "gemwhu.custom0.vdotacc.vv">;
}

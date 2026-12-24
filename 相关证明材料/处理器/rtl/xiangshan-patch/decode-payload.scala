import xiangshan.backend.decode.XVdot._
import xiangshan.backend.fu.wrapper.VdotType

    VDOT_VV      -> OPMVV(T, FuType.vdot, VdotType.vdot_vv, F, T, F, UopSplitType.VEC_VVV),
    VDOTACC_VV   -> OPMVV(T, FuType.vdot, VdotType.vdotacc_vv, F, T, F, UopSplitType.VEC_VVV),
    VDOTQ4LO_VV  -> OPMVV(T, FuType.vdot, VdotType.vdotq4lo_vv, F, T, F, UopSplitType.VEC_VVV),
    VDOTQ4HI_VV  -> OPMVV(T, FuType.vdot, VdotType.vdotq4hi_vv, F, T, F, UopSplitType.VEC_VVV),
    VDOTIQ4LO_VV -> OPMVV(T, FuType.vdot, VdotType.vdotiq4lo_vv, F, T, F, UopSplitType.VEC_VVV),
    VDOTIQ4HI_VV -> OPMVV(T, FuType.vdot, VdotType.vdotiq4hi_vv, F, T, F, UopSplitType.VEC_VVV),

object XVdot {
  def VDOT_VV = BitPat("b101100???????????010?????1010111")
  def VDOTACC_VV = BitPat("b101110???????????010?????1010111")
  def VDOTQ4LO_VV = BitPat("b000000???????????010?????0001011")
  def VDOTQ4HI_VV = BitPat("b000001???????????010?????0001011")
  def VDOTIQ4LO_VV = BitPat("b000010???????????010?????0001011")
  def VDOTIQ4HI_VV = BitPat("b000011???????????010?????0001011")
}

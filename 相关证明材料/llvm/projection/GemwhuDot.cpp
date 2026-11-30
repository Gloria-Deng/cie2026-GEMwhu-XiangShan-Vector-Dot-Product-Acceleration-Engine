#include "llvm/ADT/STLExtras.h"
#include "llvm/ADT/SmallVector.h"
#include "llvm/IR/IRBuilder.h"
#include "llvm/IR/InlineAsm.h"
#include "llvm/IR/InstIterator.h"
#include "llvm/IR/IntrinsicInst.h"
#include "llvm/IR/PassManager.h"
#include "llvm/Passes/PassBuilder.h"
#if __has_include("llvm/Plugins/PassPlugin.h")
#include "llvm/Plugins/PassPlugin.h"
#else
#include "llvm/Passes/PassPlugin.h"
#endif
#include "llvm/Support/ErrorHandling.h"
#include "llvm/Transforms/Utils/Local.h"

using namespace llvm;

namespace {

struct Encoding {
  unsigned Opcode;
  unsigned Dot8;
  unsigned Dot16;
};

constexpr Encoding Competition{0x57, 0x59, 0x5d};
constexpr Encoding General{0x0b, 0x0b, 0x0d};

struct Dot {
  Value *X = nullptr;
  Value *W = nullptr;
  explicit operator bool() const { return X != nullptr; }
};

Dot matchDot(Value *V) {
  auto *Reduce = dyn_cast<IntrinsicInst>(V);
  if (!Reduce || Reduce->getIntrinsicID() != Intrinsic::vector_reduce_add ||
      !Reduce->getType()->isIntegerTy(32))
    return {};

  Value *Product = Reduce->getArgOperand(0);
  if (auto *Ext = dyn_cast<SExtInst>(Product))
    Product = Ext->getOperand(0);
  auto *Mul = dyn_cast<BinaryOperator>(Product);
  if (!Mul || Mul->getOpcode() != Instruction::Mul)
    return {};

  auto *X = dyn_cast<SExtInst>(Mul->getOperand(0));
  auto *W = dyn_cast<SExtInst>(Mul->getOperand(1));
  if (!X || !W)
    return {};

  auto *Bytes = FixedVectorType::get(Type::getInt8Ty(V->getContext()), 16);
  if (X->getSrcTy() != Bytes || W->getSrcTy() != Bytes)
    return {};
  return {X->getOperand(0), W->getOperand(0)};
}

std::string instruction(const Encoding &E, unsigned Funct7, StringRef Dest,
                        StringRef X, StringRef W) {
  // .insn r orders the two source fields as rs1, rs2.
  return (Twine(".insn r ") + Twine(E.Opcode) + ", 2, " + Twine(Funct7) +
          ", " + Dest + ", " + X + ", " + W + "\n\t")
      .str();
}

Type *registerType(IRBuilder<> &B) {
  return ScalableVectorType::get(B.getInt8Ty(), 8);
}

Value *inRegister(IRBuilder<> &B, Value *V) {
  auto *Reg = registerType(B);
  return B.CreateInsertVector(Reg, PoisonValue::get(Reg), V, uint64_t{0});
}

Value *emitAcc(IRBuilder<> &B, const Encoding &E, Dot Low, Dot High,
               Value *Seed = nullptr) {
  // The second output occupies one vector register throughout the sequence.
  // Early clobber keeps it distinct from all vector inputs.
  SmallVector<Value *, 5> Args{inRegister(B, Low.X), inRegister(B, Low.W)};
  std::string Asm;
  if (Seed)
    Asm = "vsetivli zero, 1, e32, m1, ta, ma\n\tvmv.s.x $1, $4\n\t";
  Asm += "vsetivli zero, 16, e8, m1, ta, ma\n\t";
  if (!Seed)
    Asm += "vmv.v.i $1, 0\n\t";
  Asm += instruction(E, E.Dot16, "$1", "$2", "$3");
  if (High) {
    Args.push_back(inRegister(B, High.X));
    Args.push_back(inRegister(B, High.W));
    Asm += instruction(E, E.Dot16, "$1", "$4", "$5");
  }
  if (Seed)
    Args.push_back(Seed);
  Asm += "vsetivli zero, 1, e32, m1, ta, ma\n\tvmv.x.s $0, $1";

  auto *Bytes = registerType(B);
  auto *Output = StructType::get(B.getInt32Ty(), Bytes);
  SmallVector<Type *, 5> Types;
  for (Value *Arg : Args)
    Types.push_back(Arg->getType());
  auto *FT = FunctionType::get(Output, Types, false);
  const char *Constraints = Seed ? "=r,=&^vr,^vr,^vr,r,~{vl},~{vtype}"
                                : High ? "=r,=&^vr,^vr,^vr,^vr,^vr,~{vl},~{vtype}"
                                       : "=r,=&^vr,^vr,^vr,~{vl},~{vtype}";
  auto *IA = InlineAsm::get(FT, Asm, Constraints, false);
  return B.CreateExtractValue(B.CreateCall(IA, Args), 0);
}

Value *emitFixed(IRBuilder<> &B, const Encoding &E, Dot D) {
  constexpr int Lower[] = {0, 1, 2, 3, 4, 5, 6, 7};
  constexpr int Upper[] = {8, 9, 10, 11, 12, 13, 14, 15};
  // Each short input occupies the low eight lanes of a vector register.
  Value *X0 = inRegister(B, B.CreateShuffleVector(D.X, Lower));
  Value *W0 = inRegister(B, B.CreateShuffleVector(D.W, Lower));
  Value *X1 = inRegister(B, B.CreateShuffleVector(D.X, Upper));
  Value *W1 = inRegister(B, B.CreateShuffleVector(D.W, Upper));
  Type *Bytes = registerType(B);
  auto *Out = StructType::get(B.getInt32Ty(), B.getInt32Ty(), Bytes, Bytes);
  auto *FT = FunctionType::get(Out, {Bytes, Bytes, Bytes, Bytes}, false);
  std::string Asm = "vsetivli zero, 8, e8, m1, ta, ma\n\t";
  Asm += instruction(E, E.Dot8, "$2", "$4", "$5");
  Asm += instruction(E, E.Dot8, "$3", "$6", "$7");
  Asm += "vsetivli zero, 1, e32, m1, ta, ma\n\t"
         "vmv.x.s $0, $2\n\tvmv.x.s $1, $3";
  auto *IA = InlineAsm::get(FT, Asm,
                           "=r,=r,=&^vr,=&^vr,^vr,^vr,^vr,^vr,~{vl},~{vtype}", false);
  auto *Parts = B.CreateCall(IA, {X0, W0, X1, W1});
  return B.CreateAdd(B.CreateExtractValue(Parts, 0), B.CreateExtractValue(Parts, 1));
}

class DotPass : public PassInfoMixin<DotPass> {
  Encoding E;
  bool Accumulate;

public:
  DotPass(Encoding E, bool Accumulate) : E(E), Accumulate(Accumulate) {}

  PreservedAnalyses run(Function &F, FunctionAnalysisManager &) {
    if (F.isDeclaration())
      return PreservedAnalyses::all();
    Attribute Scale = F.getFnAttribute(Attribute::VScaleRange);
    auto Arch = F.getParent()->getTargetTriple().getArch();
    if (Arch != Triple::riscv64 || !Scale.isValid() ||
        Scale.getVScaleRangeMin() != 2 || Scale.getVScaleRangeMax() != 2 ||
        !is_contained(splitFeatures(F), StringRef("+v")))
      report_fatal_error("GEMwhu dot requires rv64gcv and -mrvv-vector-bits=128");

    SmallVector<Instruction *, 8> Work;
    if (Accumulate) {
      for (Instruction &I : instructions(F)) {
        if (I.getOpcode() == Instruction::Add && matchDot(I.getOperand(0)) &&
            matchDot(I.getOperand(1)))
          Work.push_back(&I);
      }
      for (Instruction *I : Work) {
        IRBuilder<> B(I);
        replace(I, emitAcc(B, E, matchDot(I->getOperand(0)), matchDot(I->getOperand(1))));
      }
    }

    bool Changed = !Work.empty();
    Work.clear();
    for (Instruction &I : instructions(F)) {
      if (matchDot(&I) || explicitCall(I))
        Work.push_back(&I);
    }
    for (Instruction *I : Work) {
      IRBuilder<> B(I);
      if (auto *Call = explicitCall(*I)) {
        if (!Accumulate)
          report_fatal_error("explicit GEMwhu acc16 requires the sixteen-lane pass");
        auto *Bytes = FixedVectorType::get(B.getInt8Ty(), 16);
        Dot D{B.CreateBitCast(Call->getArgOperand(0), Bytes),
              B.CreateBitCast(Call->getArgOperand(1), Bytes)};
        replace(I, emitAcc(B, E, D, {}, Call->getArgOperand(2)));
      } else {
        Dot D = matchDot(I);
        replace(I, Accumulate ? emitAcc(B, E, D, {}) : emitFixed(B, E, D));
      }
    }
    return Changed || !Work.empty() ? PreservedAnalyses::none() : PreservedAnalyses::all();
  }

private:
  static SmallVector<StringRef, 64> splitFeatures(Function &F) {
    SmallVector<StringRef, 64> Result;
    F.getFnAttribute("target-features").getValueAsString().split(Result, ',');
    return Result;
  }

  static CallInst *explicitCall(Instruction &I) {
    auto *Call = dyn_cast<CallInst>(&I);
    if (!Call || !Call->getCalledFunction() ||
        Call->getCalledFunction()->getName() != "__gemwhu_vdotacc16")
      return nullptr;
    auto *Packed = Type::getInt128Ty(I.getContext());
    auto *I32 = Type::getInt32Ty(I.getContext());
    if (Call->getFunctionType() != FunctionType::get(I32, {Packed, Packed, I32}, false))
      report_fatal_error("__gemwhu_vdotacc16 expects two packed i128 inputs and an i32 seed");
    return Call;
  }

  static void replace(Instruction *I, Value *Result) {
    I->replaceAllUsesWith(Result);
    SmallVector<WeakTrackingVH, 4> Inputs;
    for (Value *Input : I->operands())
      Inputs.push_back(Input);
    I->eraseFromParent();
    RecursivelyDeleteTriviallyDeadInstructionsPermissive(Inputs);
  }
};

}

extern "C" LLVM_ATTRIBUTE_WEAK PassPluginLibraryInfo llvmGetPassPluginInfo() {
  return {LLVM_PLUGIN_API_VERSION, "GEMwhuDot", LLVM_VERSION_STRING,
          [](PassBuilder &PB) {
            PB.registerPipelineParsingCallback(
                [](StringRef Name, FunctionPassManager &FPM,
                   ArrayRef<PassBuilder::PipelineElement>) {
                  if (Name == "gemwhu-competition8")
                    FPM.addPass(DotPass(Competition, false));
                  else if (Name == "gemwhu-competition16")
                    FPM.addPass(DotPass(Competition, true));
                  else if (Name == "gemwhu-general8")
                    FPM.addPass(DotPass(General, false));
                  else if (Name == "gemwhu-general16")
                    FPM.addPass(DotPass(General, true));
                  else
                    return false;
                  return true;
                });
          }};
}

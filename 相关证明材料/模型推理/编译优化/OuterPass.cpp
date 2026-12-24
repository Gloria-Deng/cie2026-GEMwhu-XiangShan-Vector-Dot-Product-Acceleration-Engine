// LLVM 18. Select four-row Q8 and packed Q4_0 instructions for full signed blocks.
#include "llvm/ADT/MapVector.h"
#include "llvm/Analysis/ValueTracking.h"
#include "llvm/TargetParser/Triple.h"
#include "llvm/IR/IRBuilder.h"
#include "llvm/IR/InlineAsm.h"
#include "llvm/IR/InstIterator.h"
#include "llvm/Passes/PassBuilder.h"
#include "llvm/Passes/PassPlugin.h"
#include "llvm/Transforms/Utils/Local.h"
using namespace llvm;

namespace {
struct Term {
    Value *weight;
    Value *input;
    int lane;
};

int broadcast(Value *v) {
    auto *s=dyn_cast<ShuffleVectorInst>(v);
    if (!s || s->getOperand(0)->getType()!=s->getType()) return -1;
    int base=s->getMaskValue(0);
    if (base<0 || base>12 || base%4) return -1;
    for (int j=0;j<16;++j) if (s->getMaskValue(j)!=base+(j%4)) return -1;
    return base/4;
}
bool recognize(Value *root, SmallVectorImpl<Term> &terms, bool paired=false) {
    auto &ctx=root->getContext();
    auto *i4=FixedVectorType::get(Type::getInt32Ty(ctx),4);
    auto *i16=FixedVectorType::get(Type::getInt32Ty(ctx),16);
    auto *bytes=FixedVectorType::get(Type::getInt8Ty(ctx),16);
    if (root->getType()!=i4) return false;

    
    SmallVector<Value *,32> pending{root};
    SmallMapVector<Value *,unsigned,8> used;
    unsigned leaves=0;
    while (!pending.empty()) {
        auto *v=pending.pop_back_val();
        if (auto *a=dyn_cast<BinaryOperator>(v)) {
            if(a->getOpcode()!=Instruction::Add || pending.size()+leaves+2>32) return false;
            pending.push_back(a->getOperand(1));
            pending.push_back(a->getOperand(0));
            continue;
        }
        auto *part=dyn_cast<ShuffleVectorInst>(v);
        if (!part || part->getOperand(0)->getType()!=i16) return false;
        int col=part->getMaskValue(0);
        if (col<0 || col>=4) return false;
        for (int j=1;j<4;++j) if(part->getMaskValue(j)!=4*j+col) return false;
        unsigned &bits=used[part->getOperand(0)];
        if (bits&(1u<<col)) return false;
        bits|=1u<<col;
        ++leaves;
    }
    if (used.size()!=8 || leaves!=32) return false;
    for(const auto &entry:used) {
        auto *mul=dyn_cast<BinaryOperator>(entry.first);
        if(entry.second!=15 || !mul || mul->getOpcode()!=Instruction::Mul) return false;
        auto *a=dyn_cast<SExtInst>(mul->getOperand(0));
        auto *b=dyn_cast<SExtInst>(mul->getOperand(1));
        if(!a || !b || a->getSrcTy()!=bytes || b->getSrcTy()!=bytes) return false;
        Value *w=a->getOperand(0), *x=b->getOperand(0);
        if(broadcast(x)<0)std::swap(w,x);
        int lane=broadcast(x);
        if(lane<0)return false;
        terms.push_back({w,cast<ShuffleVectorInst>(x)->getOperand(0),lane});
    }
    if(paired)return true;
    
    auto init=llvm::find_if(terms,[](const Term &p){return p.lane==0;});
    if(init==terms.end())return false;
    std::iter_swap(terms.begin(),init);
    return true;
}
Value *contiguous(ArrayRef<Value *> rows, Instruction *at) {
    const DataLayout &dl=at->getModule()->getDataLayout();
    Value *base=nullptr, *address=nullptr;
    int64_t first=0;
    for(unsigned i=0;i<rows.size();i++) {
        auto *load=dyn_cast<LoadInst>(rows[i]);
        if(!load || !load->isSimple() || load->getParent()!=at->getParent() ||
           load->getPointerAddressSpace()!=0)return nullptr;
        for(auto *p=load->getNextNode();p!=at;p=p->getNextNode())
            if(p->mayHaveSideEffects())return nullptr;
        int64_t delta=0;
        Value *ptr=load->getPointerOperand();
        Value *start=GetPointerBaseWithConstantOffset(ptr,delta,dl,false);
        if (!i) {
            first=delta;
            address=ptr;
            base=start;
        }
        if(start!=base || uint64_t(delta)-uint64_t(first)!=16*i)return nullptr;
    }
    return address;
}
Value *emitBlock(ArrayRef<Term> terms,Instruction *at,IRBuilder<> &b,bool reuse) {
    SmallVector<Value *,8> weights;
    auto *x=terms[0].input,*y=terms[4].input;
    for(unsigned i=0;i<terms.size();i++) {
        if(terms[i].input!=(i<4?x:y))return nullptr;
        weights.push_back(terms[i].weight);
    }
    Value *wptr=contiguous(weights,at),*xptr=contiguous({x,y},at);
    if(!wptr || (!xptr && !reuse))return nullptr;
    auto *out=ScalableVectorType::get(b.getInt32Ty(),2);
    SmallVector<Value *,3> args{wptr};
    SmallVector<Type *,3> types{wptr->getType()};
    std::string constraints="=&^vr,r";
    std::string text="vl8re8.v v0, ($1)\n\t";
    if(xptr) {
        types.push_back(xptr->getType());
        args.push_back(xptr);
        constraints+=",r";
        text+="vl2re8.v v8, ($2)\n\t";
    } else {
        
        auto *bytes=ScalableVectorType::get(b.getInt8Ty(),8);
        for(auto *v:{x,y}) {
            types.push_back(bytes);
            args.push_back(b.CreateInsertVector(bytes,PoisonValue::get(bytes),v,b.getInt64(0)));
            constraints+=",^vr";
        }
    }
    auto *sig=FunctionType::get(out,types,false);
    text+="vsetivli zero, 16, e8, m1, ta, ma\n\t";
    constraints+=",~{vl},~{vtype},~{memory}";
    for(unsigned i=0;i<(xptr?10:8);i++)constraints+=",~{v"+std::to_string(i)+"}";
    for(unsigned i=0;i<8;i++) {
        int fn=i?17+terms[i].lane*2:25;
        auto source=xptr ? "v"+std::to_string(8+i/4) : "$"+std::to_string(2+i/4);
        text+=".insn r 11, 2, "+std::to_string(fn)+", $0, v"+std::to_string(i)+", "+source+"\n\t";
    }
    auto *code=InlineAsm::get(sig,text,constraints,true);
    Value *value=b.CreateCall(code,args);
    return b.CreateExtractVector(FixedVectorType::get(b.getInt32Ty(),4),value,b.getInt64(0));
}
Value *emit(Instruction *at, SmallVectorImpl<Term> &terms, bool merge, bool reuse) {
    IRBuilder<> b(at);
    if(merge)if(auto *block=emitBlock(terms,at,b,reuse))return block;
    auto *byteReg=ScalableVectorType::get(b.getInt8Ty(),8);
    auto *out=ScalableVectorType::get(b.getInt32Ty(),2);
    SmallVector<Value *,10> args;
    SmallVector<Type *,10> types;
    SmallMapVector<Value *,unsigned,16> reg;
    std::string constraints="=&^vr";
    auto index=[&](Value *v) {
        unsigned &id=reg[v];
        if (!id) {
            args.push_back(b.CreateInsertVector(byteReg,PoisonValue::get(byteReg),v,b.getInt64(0)));
            types.push_back(byteReg);
            constraints+=",^vr";
            id=args.size();
        }
        return "$"+std::to_string(id);
    };
    std::string text="vsetivli zero, 16, e8, m1, ta, ma\n\t";
    for(size_t i=0;i<terms.size();++i) {
        auto w=index(terms[i].weight);
        auto x=index(terms[i].input);
        int fn=i?17+terms[i].lane*2:25;
        text+=".insn r 11, 2, "+std::to_string(fn)+", $0, "+w+", "+x+"\n\t";
    }
    auto *sig=FunctionType::get(out,types,false);
    auto *inst=InlineAsm::get(sig,text,constraints+",~{vl},~{vtype}",false);
    auto *v=b.CreateCall(inst,args);
    return b.CreateExtractVector(FixedVectorType::get(b.getInt32Ty(),4),v,b.getInt64(0));
}

bool splatIs(Value *v,int number) {
    auto *constant=dyn_cast<Constant>(v);
    if(!constant)return false;
    auto *item=dyn_cast_or_null<ConstantInt>(constant->getSplatValue());
    return item && item->getSExtValue()==number;
}
Value *nibble(Value *v,bool high) {
    auto *bias=dyn_cast<BinaryOperator>(v);
    if(!bias || bias->getOpcode()!=Instruction::Add || !splatIs(bias->getOperand(1),-8))return nullptr;
    auto *unpack=dyn_cast<BinaryOperator>(bias->getOperand(0));
    if(!unpack || unpack->getOpcode()!=(high?Instruction::LShr:Instruction::And) ||
       !splatIs(unpack->getOperand(1),high?4:15))return nullptr;
    return unpack->getOperand(0);
}
Value *emitColumns(Instruction *at,ArrayRef<Term> terms) {
    SmallVector<Term,4> pairs;
    unsigned consumed=0;
    for(auto &t:terms) {
        if(t.lane%2)continue;
        auto *w=nibble(t.weight,false);
        auto *load=dyn_cast_or_null<LoadInst>(w);
        if(!load || load->getParent()!=at->getParent())return nullptr;
        bool paired=false;
        for(unsigned j=0;j<terms.size();++j) {
            const auto &u=terms[j];
            if(!(consumed&(1u<<j)) && u.lane==t.lane+1 && u.input==t.input && nibble(u.weight,true)==w) {
                consumed|=1u<<j;
                paired=true;
                break;
            }
        }
        if(!paired)return nullptr;
        pairs.push_back({w,t.input,t.lane});
    }
    if(pairs.size()!=4)return nullptr;
    llvm::sort(pairs,[](const Term &a,const Term &b){
        return cast<Instruction>(a.weight)->comesBefore(cast<Instruction>(b.weight));
    });
    auto *x=pairs[0].input,*y=pairs[2].input;
    SmallVector<Value *,4> weights;
    for(unsigned i=0;i<4;i++) {
        if(pairs[i].lane!=int(2*(i%2)) || pairs[i].input!=(i<2?x:y))return nullptr;
        weights.push_back(pairs[i].weight);
    }
    auto *wptr=contiguous(weights,at);
    if(!wptr)return nullptr;
    IRBuilder<> b(at);
    auto *out=ScalableVectorType::get(b.getInt32Ty(),2);
    auto *xptr=x->getNumUses()<=4 && y->getNumUses()<=4 ? contiguous({x,y},at) : nullptr;
    if(!xptr) {
        
        auto *vec=ScalableVectorType::get(b.getInt8Ty(),8);
        auto *sig=FunctionType::get(out,{wptr->getType(),vec,vec},false);
        auto *code=InlineAsm::get(sig,
            "vl4re8.v v0, ($1)\n\tvsetivli zero, 16, e8, m1, ta, ma\n\t"
            ".insn r 11, 2, 49, $0, v0, $2\n\t.insn r 11, 2, 51, $0, v1, $2\n\t"
            ".insn r 11, 2, 53, $0, v2, $3\n\t.insn r 11, 2, 51, $0, v3, $3",
            "=&^vr,r,^vr,^vr,~{vl},~{vtype},~{memory},~{v0},~{v1},~{v2},~{v3}",true);
        auto *a=b.CreateInsertVector(vec,PoisonValue::get(vec),x,b.getInt64(0));
        auto *c=b.CreateInsertVector(vec,PoisonValue::get(vec),y,b.getInt64(0));
        auto *sum=b.CreateCall(code,{wptr,a,c});
        return b.CreateExtractVector(FixedVectorType::get(b.getInt32Ty(),4),sum,b.getInt64(0));
    }
    auto *sig=FunctionType::get(out,{wptr->getType(),xptr->getType()},false);
    auto *code=InlineAsm::get(sig,
        "vl4re8.v v0, ($1)\n\tvl2re8.v v4, ($2)\n\tvsetivli zero, 16, e8, m1, ta, ma\n\t"
        ".insn r 11, 2, 49, $0, v0, v4\n\t.insn r 11, 2, 51, $0, v1, v4\n\t"
        ".insn r 11, 2, 53, $0, v2, v5\n\t.insn r 11, 2, 51, $0, v3, v5",
        "=&^vr,r,r,~{vl},~{vtype},~{memory},~{v0},~{v1},~{v2},~{v3},~{v4},~{v5}",true);
    auto *sum=b.CreateCall(code,{wptr,xptr});
    return b.CreateExtractVector(FixedVectorType::get(b.getInt32Ty(),4),sum,b.getInt64(0));
}
#ifdef GEMWHU_PAIR_PASS
#include "PairSelect.inc"
#endif
struct SelectOuter : PassInfoMixin<SelectOuter> {
    bool merge,reuse,columns;
    SelectOuter(bool enable,bool keep,bool eight):merge(enable),reuse(keep),columns(eight){}
    PreservedAnalyses run(Function &f,FunctionAnalysisManager &) {
        auto extent=f.getFnAttribute(Attribute::VScaleRange);
        if(Triple(f.getParent()->getTargetTriple()).getArch()!=Triple::riscv64 || !extent.isValid() ||
           extent.getVScaleRangeMin()!=2 || extent.getVScaleRangeMax()!=2) return PreservedAnalyses::all();
        SmallVector<SIToFPInst *,4> sites;
        for(auto &i:instructions(f))if(auto *cast=dyn_cast<SIToFPInst>(&i))sites.push_back(cast);
        unsigned matched=0;
        for(auto *cast:sites) {
            SmallVector<Term,8> terms;
            auto *root=cast->getOperand(0);
            if(!recognize(root,terms))continue;
            Value *result=columns ? emitColumns(cast,terms) : emit(cast,terms,merge,reuse);
            if(!result)continue;
            cast->setOperand(0,result);
            RecursivelyDeleteTriviallyDeadInstructions(root);
            ++matched;
        }
        if(matched)errs()<<(columns?"gemwhu-dot48 ":"gemwhu-outer4 ")<<f.getName()<<" signed blocks "<<matched<<"\n";
        return matched?PreservedAnalyses::none():PreservedAnalyses::all();
    }
};
}
extern "C" LLVM_ATTRIBUTE_WEAK PassPluginLibraryInfo llvmGetPassPluginInfo() {
    return {LLVM_PLUGIN_API_VERSION,"GemwhuOuter",LLVM_VERSION_STRING,[](PassBuilder &p){
        p.registerPipelineParsingCallback([](StringRef name,FunctionPassManager &mgr,ArrayRef<PassBuilder::PipelineElement>){
#ifdef GEMWHU_PAIR_PASS
            if(name=="gemwhu-pair48"){ mgr.addPass(SelectPair());return true; }
#endif
            if(name!="gemwhu-dot48" && name!="gemwhu-outer4" && name!="gemwhu-outer4-block" && name!="gemwhu-outer4-reuse")return false;
            mgr.addPass(SelectOuter(name!="gemwhu-outer4",name=="gemwhu-outer4-reuse",name=="gemwhu-dot48"));
            return true;
        });
    }};
}

// Pair two complete Q4_0 reductions if they use the same loaded weights and
struct PairSelectSite {
    SmallVector<Value *,4> weights;
    SmallVector<Value *,4> inputs;
    bool match(Value *root,SIToFPInst *at, int base) {
        SmallVector<Term,8> terms;
        if(!recognize(root,terms,true))return false;
        for(auto &low:terms){
            if(low.lane!=base)continue;
            Value *w=nibble(low.weight,false);
            auto *load=dyn_cast_or_null<LoadInst>(w);
            if(!load || load->getParent()!=at->getParent() || llvm::is_contained(weights,w))return false;
            bool found=llvm::any_of(terms,[&](const Term &other){
                return other.lane==base+1 && other.input==low.input && nibble(other.weight,true)==w;
            });
            if(!found)return false;
            weights.push_back(w);
            inputs.push_back(low.input);
        }
        return weights.size()==4;
    }
};

static bool emitPair(SIToFPInst *first,SIToFPInst *second){
    Value *l=first->getOperand(0), *r=nullptr;
    if(second){
        if(first->getParent()!=second->getParent())return false;
        r=second->getOperand(0);
    }else{
        auto *cat=dyn_cast<ShuffleVectorInst>(l);
        if(!cat || cat->getShuffleMask().size()!=8)return false;
        for(int k=0;k<8;k++)if(cat->getMaskValue(k)!=k)return false;
        l=cat->getOperand(0);
        r=cat->getOperand(1);
    }
    PairSelectSite a,c;
    if(!a.match(l,first,0) || !c.match(r,second?second:first,2))return false;
    
    SmallVector<unsigned,4> order{0,1,2,3};
    llvm::sort(order,[&](unsigned i,unsigned j){
        return cast<Instruction>(a.weights[i])->comesBefore(cast<Instruction>(a.weights[j]));
    });
    SmallVector<Value *,4> words;
    for(auto i:order){
        auto j=llvm::find(c.weights,a.weights[i]);
        if(j==c.weights.end() || c.inputs[j-c.weights.begin()]!=a.inputs[i])return false;
        words.push_back(a.weights[i]);
    }
    Value *ptr=contiguous(words,first);
    if(!ptr)return false;
    IRBuilder<> b(first);
    auto *vec=ScalableVectorType::get(b.getInt8Ty(),8);
    auto *res=ScalableVectorType::get(b.getInt16Ty(),4);
    auto *sig=FunctionType::get(res,{ptr->getType(),vec,vec,vec,vec},false);
    auto *code=InlineAsm::get(sig,
      "vl4re8.v v0, ($1)\n\tvsetivli zero, 16, e8, m1, ta, ma\n\t"
      ".insn r 11, 2, 55, $0, v0, $2\n\t.insn r 11, 2, 57, $0, v1, $3\n\t"
      ".insn r 11, 2, 57, $0, v2, $4\n\t.insn r 11, 2, 57, $0, v3, $5",
      "=&^vr,r,^vr,^vr,^vr,^vr,~{vl},~{vtype},~{memory},~{v0},~{v1},~{v2},~{v3}",true);
    SmallVector<Value *,5> args{ptr};
    for(auto i:order)args.push_back(b.CreateInsertVector(vec,PoisonValue::get(vec),a.inputs[i],b.getInt64(0)));
    Value *packed=b.CreateCall(code,args);
    auto *half=FixedVectorType::get(b.getInt16Ty(),8);
    Value *raw=b.CreateExtractVector(half,packed,b.getInt64(0));
    
    
    auto *full=FixedVectorType::get(b.getInt32Ty(),8);
    auto *sum=b.CreateSExt(raw,full);
    auto *special=ConstantVector::getSplat(ElementCount::getFixed(8),b.getInt32(-32768));
    auto *correct=ConstantVector::getSplat(ElementCount::getFixed(8),b.getInt32(32768));
    auto *total=b.CreateSelect(b.CreateICmpEQ(sum,special),correct,sum);
    if(!second){
        auto *prev=first->getOperand(0);
        first->setOperand(0,total);
        RecursivelyDeleteTriviallyDeadInstructions(prev);
        return true;
    }
    auto *lhs=first->getOperand(0),*rhs=second->getOperand(0);
    first->setOperand(0,b.CreateShuffleVector(total,{0,1,2,3}));
    second->setOperand(0,b.CreateShuffleVector(total,{4,5,6,7}));
    RecursivelyDeleteTriviallyDeadInstructions(lhs);
    RecursivelyDeleteTriviallyDeadInstructions(rhs);
    return true;
}
struct SelectPair : PassInfoMixin<SelectPair> {
    PreservedAnalyses run(Function &f,FunctionAnalysisManager &){
        auto range=f.getFnAttribute(Attribute::VScaleRange);
        if(Triple(f.getParent()->getTargetTriple()).getArch()!=Triple::riscv64 || !range.isValid() ||
           range.getVScaleRangeMin()!=2 || range.getVScaleRangeMax()!=2)return PreservedAnalyses::all();
        SmallVector<SIToFPInst *,8> sites;
        for(auto &inst:instructions(f))if(auto *c=dyn_cast<SIToFPInst>(&inst))sites.push_back(c);
        unsigned matched=0;
        for(unsigned i=0;i<sites.size();i++){
            if(emitPair(sites[i],nullptr))++matched;
            else if(i+1<sites.size() && emitPair(sites[i],sites[i+1])){++matched;++i;}
        }
        if(matched)errs()<<"gemwhu-pair48 "<<f.getName()<<" paired blocks "<<matched<<"\n";
        return matched ? PreservedAnalyses::none() : PreservedAnalyses::all();
    }
};

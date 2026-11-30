"""Connect the late VDot addend to the Kunminghu vector issue pipeline."""

from pathlib import Path
import shutil


def integrate(root):
    from configure import replace
    from emit import late_arithmetic

    base = root / "src/main/scala"
    backend = base / "xiangshan/backend"
    experiment = Path(__file__).resolve().parent

    def edit(path, *replacements):
        file = backend / path
        source = file.read_text(encoding="utf-8")
        for old, new in replacements:
            source = replace(source, old, new)
        file.write_text(source, encoding="utf-8")

    shutil.copyfile(experiment / "VDotLateTag.scala", backend / "VDotLateTag.scala")
    original = (base / "vdot/VDotAccUnit.scala").read_text(encoding="utf-8")
    (base / "vdot/VDotIssueLate.scala").write_text(late_arithmetic(original), encoding="utf-8")

    edit("exu/ExeUnitParams.scala",
         ("  def hasVecFu =", "  def hasVdotFu = fuConfigs.exists(_.fuType == FuType.vdot)\n\n  def hasVecFu ="))
    edit("datapath/DataSource.scala",
         ('  def imm: UInt = "b0100".U', '  def lateVdot: UInt = "b0111".U\n  def imm: UInt = "b0100".U'))
    edit("Bundles.scala",
         ("    val dataSources = Vec(params.numRegSrc, DataSource())",
          """    val lateVdotParent = Option.when(params.hasVdotFu)(Valid(new VDotLateTag))
    val dataSources = Vec(params.numRegSrc, DataSource())"""),
         ("      this.dataSources   := source.common.dataSources",
          """      this.dataSources   := source.common.dataSources
      this.lateVdotParent.foreach(_ := source.common.lateVdotParent.get)"""))

    edit("issue/Entries.scala",
         ("import xiangshan.backend.Bundles._", """import xiangshan.backend.Bundles._
import xiangshan.backend.VDotLateTag
import xiangshan.backend.fu.wrapper.VdotType"""),
         ("  io.canIssue                       := canIssueVec.asUInt",
          """  io.lateParents.foreach { parents =>
    parents.zip(entries).zipWithIndex.foreach { case ((parent, entry), idx) =>
      val status = entry.bits.status
      val old = status.srcStatus(2)
      val eligible = entry.valid && !canIssueVec(idx) && !status.issued && !status.blocked &&
        !status.robIdx.needFlush(io.flush) && fuTypeVec(idx) === FuType.vdot.U &&
        VdotType.accumulates(entry.bits.payload.fuOpType) &&
        SrcType.isVp(old.srcType) && old.psrc =/= 0.U && SrcState.isBusy(old.srcState) &&
        status.srcStatus.zipWithIndex.filter(_._2 != 2).map(x => SrcState.isReady(x._1.srcState)).reduce(_ && _) &&
        !status.mergedLoadDependency.asUInt.orR
      val matches = io.lateSelections.get.map { offer =>
        eligible && offer.valid && offer.bits.pdest === old.psrc &&
          offer.bits.robIdx < status.robIdx && !offer.bits.robIdx.needFlush(io.flush)
      }
      parent.valid := matches.reduce(_ || _)
      parent.bits := Mux1H(matches, io.lateSelections.get.map(_.bits))
    }
  }
  io.canIssue := canIssueVec.asUInt |
    io.lateParents.map(x => VecInit(x.map(_.valid)).asUInt).getOrElse(0.U)"""),
         ("  val canIssue            = Output(UInt(params.numEntries.W))",
          """  private val dotLanes = backendParams.allExuParams.count(_.hasVdotFu)
  val lateSelections = Option.when(params.exuBlockParams.exists(_.hasVdotFu))(
    Vec(dotLanes, Flipped(Valid(new VDotLateTag))))
  val lateParents = Option.when(params.exuBlockParams.exists(_.hasVdotFu))(
    Vec(params.numEntries, Valid(new VDotLateTag)))
  val canIssue            = Output(UInt(params.numEntries.W))"""))

    edit("issue/IssueQueue.scala",
         ("import xiangshan.backend.Bundles._", """import xiangshan.backend.Bundles._
import xiangshan.backend.VDotLateTag"""),
         ("  val og0Resp = Vec(params.numDeq, Flipped(ValidIO(new IssueQueueDeqRespBundle)))",
          """  private val dotLanes = backendParams.allExuParams.count(_.hasVdotFu)
  val lateSelections = Option.when(params.exuBlockParams.exists(_.hasVdotFu))(
    Vec(dotLanes, Flipped(Valid(new VDotLateTag))))
  val dotAccepted = Option.when(params.exuBlockParams.exists(_.hasVdotFu))(
    Vec(dotLanes, Flipped(Valid(new VDotLateTag))))
  val og0Resp = Vec(params.numDeq, Flipped(ValidIO(new IssueQueueDeqRespBundle)))"""),
         ("    entriesIO.flush                                             := io.flush",
          """    entriesIO.flush                                             := io.flush
    entriesIO.lateSelections.foreach(_ := io.lateSelections.get)"""),
         ("    deq.bits.common.exuSources.foreach", """    deq.bits.common.lateVdotParent.foreach { parent =>
      parent := Mux1H(finalDeqSelOHVec(i), entries.io.lateParents.get)
      when(parent.valid) {
        deq.bits.common.dataSources(2).value := DataSource.lateVdot
      }
    }
    deq.bits.common.exuSources.foreach"""),
         ("      wakeup.valid := wakeUpQueues(i).get.io.deq.valid",
          """      val fromQueue = wakeUpQueues(i).get.io.deq
      val og2Accepted = if (params.exuBlockParams(i).hasVdotFu) {
        io.dotAccepted.get.map(x => x.valid && x.bits.matches(fromQueue.bits)).reduce(_ || _)
      } else true.B
      wakeup.valid := fromQueue.valid && (fromQueue.bits.fuType =/= FuType.vdot.U || og2Accepted)"""))

    # IQ consumers match the destination and write enables directly.
    for enable in ("rfWen", "fpWen", "vecWen", "v0Wen", "vlWen"):
        edit("issue/IssueQueue.scala",
             (f"wakeUpQueues(i).get.io.deq.valid && wakeUpQueues(i).get.io.deq.bits.{enable}",
              f"wakeup.valid && wakeUpQueues(i).get.io.deq.bits.{enable}"),
             (f"wakeup.bits.{enable}Copy.get := wakeUpQueues(i).get.io.deq.bits.{enable}Copy.get",
              f"wakeup.bits.{enable}Copy.get := VecInit(wakeUpQueues(i).get.io.deq.bits.{enable}Copy.get"
              ".map(bit => wakeup.valid && bit))"))

    edit("issue/Scheduler.scala",
         ("import xiangshan.backend.Bundles._", """import xiangshan.backend.Bundles._
import xiangshan.backend.VDotLateTag"""),
         ("  val toDataPathAfterDelay:", """  val dotAccepted = Option.when(params.issueBlockParams.exists(_.exuBlockParams.exists(_.hasVdotFu)))(
    Vec(backendParams.allExuParams.count(_.hasVdotFu), Flipped(Valid(new VDotLateTag))))
  val toDataPathAfterDelay:"""),
         ("  io.IQValidNumVec :=", """  io.dotAccepted.foreach { accepted =>
    val selections = issueQueues.flatMap(_.io.deqDelay).filter(_.bits.exuParams.hasVdotFu).map { port =>
      val offer = Wire(Valid(new VDotLateTag))
      offer.valid := port.valid && VDotLateTag.isProducer(port.bits.common)
      offer.bits.set(port.bits.common)
      offer
    }
    issueQueues.foreach { iq =>
      iq.io.lateSelections.foreach(_ := VecInit(selections))
      iq.io.dotAccepted.foreach(_ := accepted)
    }
  }

  io.IQValidNumVec :="""))

    edit("exu/ExeUnit.scala",
         ("import xiangshan.backend.fu.FuType", """import xiangshan.backend.fu.FuType
import xiangshan.backend.VDotLateResult
import xiangshan.backend.fu.wrapper.VDotU"""),
         ("  val out = DecoupledIO(new ExuOutput(params))",
          """  val dotResults = Option.when(params.hasVdotFu)(
    Vec(backendParams.allExuParams.count(_.hasVdotFu), Flipped(Valid(new VDotLateResult))))
  val out = DecoupledIO(new ExuOutput(params))"""),
         ("  if (EnableClockGate) {", """  funcUnits.collect { case dot: VDotU => dot }.foreach { dot =>
    dot.lateParent := io.in.bits.lateVdotParent.get
    dot.dotResults := io.dotResults.get
  }

  if (EnableClockGate) {"""))

    edit("exu/ExuBlock.scala",
         ("import xiangshan.backend.Bundles._", """import xiangshan.backend.Bundles._
import xiangshan.backend.VDotLateResult"""),
         ("    exu.io.in <> input", """    exu.io.dotResults.foreach(_ := io.dotResults.get)
    exu.io.in <> input"""),
         ("  val flush = Flipped(ValidIO(new Redirect))", """  val flush = Flipped(ValidIO(new Redirect))
  val dotResults = Option.when(params.issueBlockParams.exists(_.exuBlockParams.exists(_.hasVdotFu)))(
    Vec(backendParams.allExuParams.count(_.hasVdotFu), Flipped(Valid(new VDotLateResult))))"""))

    edit("fu/wrapper/VDotU.scala",
         ("import chisel3._", """import chisel3._
import chisel3.util._
import xiangshan.backend.{VDotLateResult, VDotLateTag}"""),
         ("import vdot.VDotAccUnit", "import vdot.VDotIssueLate"),
         ("  private val dot = Module(new VDotAccUnit(", """  val lateParent = IO(Flipped(Valid(new VDotLateTag)))
  val dotResults = IO(Vec(backendParams.allExuParams.count(_.hasVdotFu),
    Flipped(Valid(new VDotLateResult))))
  private val acceptedS1 = RegNext(io.in.fire, false.B)
  private val parentS1 = RegEnable(lateParent, io.in.fire)
  private val lateAddend = VDotLateTag.lookup(parentS1, dotResults.toSeq)
  private val needsLate = acceptedS1 && parentS1.valid && !ctrlVec(1).robIdx.needFlush(io.flush)
  XSError(needsLate && !lateAddend.valid, "VDot S1 lost its admitted predecessor")

  private val dot = Module(new VDotIssueLate("""),
         ("  dot.io.fire := io.in.valid", """  dot.io.fire := io.in.fire
  dot.io.lateOldVd.valid := needsLate && lateAddend.valid
  dot.io.lateOldVd.bits := lateAddend.bits"""))

    edit("Backend.scala", (VECTOR_INPUT, LATE_VECTOR_INPUT))


VECTOR_INPUT = """  vfExuBlock.io.flush := ctrlBlock.io.toExuBlock.flush
  for (i <- 0 until vfExuBlock.io.in.size) {
    for (j <- 0 until vfExuBlock.io.in(i).size) {
      val shouldLdCancel = LoadShouldCancel(bypassNetwork.io.toExus.vf(i)(j).bits.loadDependency, io.mem.ldCancel)
      NewPipelineConnect(
        bypassNetwork.io.toExus.vf(i)(j), vfExuBlock.io.in(i)(j), vfExuBlock.io.in(i)(j).fire,
        Mux(
          bypassNetwork.io.toExus.vf(i)(j).fire,
          bypassNetwork.io.toExus.vf(i)(j).bits.robIdx.needFlush(ctrlBlock.io.toExuBlock.flush) || shouldLdCancel,
          vfExuBlock.io.in(i)(j).bits.robIdx.needFlush(ctrlBlock.io.toExuBlock.flush)
        ),
        Option("bypassNetwork2vfExuBlock")
      )

    }
  }"""


LATE_VECTOR_INPUT = """  vfExuBlock.io.flush := ctrlBlock.io.toExuBlock.flush
  val dotLanes = vfExuBlock.io.in.flatten.filter(_.bits.params.hasVdotFu)
  val dotFromOg2 = bypassNetwork.io.toExus.vf.flatten.filter(_.bits.params.hasVdotFu)
  val dotAccepted = dotFromOg2.map { source =>
    val accepted = Wire(Valid(new VDotLateTag))
    accepted.valid := source.fire && source.bits.fuType === FuType.vdot.U &&
      !source.bits.robIdx.needFlush(ctrlBlock.io.toExuBlock.flush) &&
      !LoadShouldCancel(source.bits.loadDependency, io.mem.ldCancel)
    accepted.bits.set(source.bits)
    accepted
  }
  vfScheduler.io.dotAccepted.get := VecInit(dotAccepted)

  val dotResults = vfExuBlock.io.out.flatten.filter(_.bits.params.hasVdotFu).map { output =>
    val result = Wire(Valid(new VDotLateResult))
    result.valid := output.valid && output.bits.vecWen.get &&
      !output.bits.robIdx.needFlush(ctrlBlock.io.toExuBlock.flush)
    result.bits.tag.robIdx := output.bits.robIdx
    result.bits.tag.pdest := output.bits.pdest
    result.bits.tag.lane := output.bits.params.exuIdx.U
    result.bits.data := output.bits.data(0)(31, 0)
    result
  }
  vfExuBlock.io.dotResults.get := VecInit(dotResults)

  for (i <- 0 until vfExuBlock.io.in.size) {
    for (j <- 0 until vfExuBlock.io.in(i).size) {
      val source = bypassNetwork.io.toExus.vf(i)(j)
      val sink = vfExuBlock.io.in(i)(j)
      val flush = ctrlBlock.io.toExuBlock.flush
      val shouldLdCancel = LoadShouldCancel(source.bits.loadDependency, io.mem.ldCancel)
      if (source.bits.params.hasVdotFu) {
        val parent = source.bits.lateVdotParent.get
        val predecessorAccepted = dotLanes.map { producer =>
          producer.fire && VDotLateTag.isProducer(producer.bits) && parent.bits.matches(producer.bits) &&
            !producer.bits.robIdx.needFlush(flush) &&
            !LoadShouldCancel(producer.bits.loadDependency, io.mem.ldCancel)
        }.reduce(_ || _)
        val canAdmit = !parent.valid || predecessorAccepted
        val admitted = Wire(chiselTypeOf(source))
        admitted.valid := source.valid && canAdmit
        admitted.bits := source.bits
        source.ready := admitted.ready && canAdmit

        val queued = Wire(chiselTypeOf(sink))
        val killed = queued.bits.robIdx.needFlush(flush)
        NewPipelineConnect(
          admitted, queued, queued.fire,
          Mux(admitted.fire, source.bits.robIdx.needFlush(flush) || shouldLdCancel, killed),
          Option("bypassNetwork2vfExuBlock")
        )
        val present = VDotLateTag.lookup(queued.bits.lateVdotParent.get, dotResults.toSeq)
        val saved = RegInit(false.B)
        val savedData = Reg(UInt(32.W))
        when(!queued.valid || queued.fire || killed) {
          saved := false.B
        }.elsewhen(present.valid) {
          saved := true.B
          savedData := present.bits
        }
        queued.ready := sink.ready
        sink.valid := queued.valid && !killed
        sink.bits := queued.bits
        when(queued.bits.lateVdotParent.get.valid && (present.valid || saved)) {
          sink.bits.lateVdotParent.get.valid := false.B
          sink.bits.src(2) := Mux(present.valid, present.bits, savedData)
        }
        XSPerfAccumulate(s"vdot_late_admitted_${source.bits.params.name}", source.fire && parent.valid)
        XSPerfAccumulate(s"vdot_late_retry_${source.bits.params.name}", source.valid && parent.valid && !canAdmit &&
          !source.bits.robIdx.needFlush(flush))
      } else {
        NewPipelineConnect(
          source, sink, sink.fire,
          Mux(source.fire, source.bits.robIdx.needFlush(flush) || shouldLdCancel, sink.bits.robIdx.needFlush(flush)),
          Option("bypassNetwork2vfExuBlock")
        )
      }
    }
  }"""

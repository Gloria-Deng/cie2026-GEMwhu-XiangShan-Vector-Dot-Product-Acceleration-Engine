  // Radix-4 digits select 0, +/-x or +/-2x. Carry from the low nibble is
  
  private def digit(w: UInt, prev: Bool, x: SInt): (SInt,Bool) = {
    val once = w(0) ^ prev
    val twice = !once && (w(1) ^ w(0))
    val neg = w(1)
    if (twoPositions >= 5) {
      val mag = Mux(once, x.pad(9), Mux(twice, x << 1, 0.S(9.W)))
      ((mag.asUInt ^ Fill(9,neg)).asSInt,neg)
    } else {
      val direct = x.pad(9)
      val selected = Mux(neg, -direct, direct)
      (Mux(once, selected.pad(10), Mux(twice, selected << 1, 0.S(10.W))),false.B)
    }
  }
  private def radix4(w: UInt, x: SInt, prev: Bool): SInt = {
    val (bottom,n0) = digit(w(1,0),prev,x)
    val (top,n1) = digit(w(3,2),w(1),x)
    if (twoPositions >= 5) {
      val add = Cat(top.asUInt, false.B, n0).asSInt
      bottom.pad(12) + add.pad(12) + Cat(0.U(9.W), n1, 0.U(2.W)).asSInt
    } else {
      bottom.pad(12) + (top << 2)
    }
  }

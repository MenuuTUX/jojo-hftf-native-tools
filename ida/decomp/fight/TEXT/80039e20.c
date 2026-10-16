// sub_80039E20
int sub_80039E20()
{
  int result; // $v0
  unsigned int v8; // $v1
  int v9; // $t4

  __asm
  {
    mtc2    $t0, $9 # mtc2 -> GTE.IR1
    mtc2    $t1, $10 # mtc2 -> GTE.IR2
    mtc2    $t2, $11 # mtc2 -> GTE.IR3
  }
  __asm
  {
    cop2    0xA00428 # SQR sf=0 lm=1
    mfc2    $t3, $25 # mfc2 <- GTE.MAC1
    mfc2    $t4, $26 # mfc2 <- GTE.MAC2
    mfc2    $t5, $27 # mfc2 <- GTE.MAC3
  }
  result = _$T3 + _$T4 + _$T5;
  __asm { mtc2    $v0, $30 # mtc2 -> GTE.LZCS }
  __asm { mfc2    $v1, $31 # mfc2 <- GTE.LZCR }
  v8 = _$V1 & 0xFFFFFFFE;
  if ( (int)(v8 - 24) < 0 )
    v9 = result >> (24 - v8);
  else
    v9 = result << (v8 - 24);
  _$T5 = word_8005CC94[v9 - 64];
  __asm
  {
    mtc2    $t5, $8 # mtc2 -> GTE.IR0
    mtc2    $t0, $9 # mtc2 -> GTE.IR1
    mtc2    $t1, $10 # mtc2 -> GTE.IR2
    mtc2    $t2, $11 # mtc2 -> GTE.IR3
  }
  __asm
  {
    cop2    0x190003D # GPF sf=0 lm=0
    mfc2    $t0, $25 # mfc2 <- GTE.MAC1
    mfc2    $t1, $26 # mfc2 <- GTE.MAC2
    mfc2    $t2, $27 # mfc2 <- GTE.MAC3
  }
  return result;
}


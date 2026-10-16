// AverageZ3
int __fastcall AverageZ3(int _$A0, int _$A1, int _$A2)
{
  int result; // $v0

  __asm
  {
    mtc2    $a0, $17 # mtc2 -> GTE.SZ1
    mtc2    $a1, $18 # mtc2 -> GTE.SZ2
    mtc2    $a2, $19 # mtc2 -> GTE.SZ3
  }
  __asm
  {
    cop2    0x158002D # AVSZ3 sf=1 lm=0
    mfc2    $v0, $7 # mfc2 <- GTE.OTZ
  }
  return result;
}


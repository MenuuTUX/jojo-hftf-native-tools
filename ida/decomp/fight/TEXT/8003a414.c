// DpqColor
void __fastcall DpqColor(int _$A0, int _$A1)
{
  __asm
  {
    lwc2    $6, 0($a0) # lwc2 -> GTE.RGBC
    mtc2    $a1, $8 # mtc2 -> GTE.IR0
  }
  __asm
  {
    cop2    0x780010 # DPCS sf=1 lm=0
    swc2    $22, 0($a2) # swc2 <- GTE.RGB2
  }
}


// DpqColorLight
void __fastcall DpqColorLight(int _$A0, int _$A1, int _$A2)
{
  __asm
  {
    lwc2    $9, 0($a0) # lwc2 -> GTE.IR1
    lwc2    $10, 4($a0) # lwc2 -> GTE.IR2
    lwc2    $11, 8($a0) # lwc2 -> GTE.IR3
    lwc2    $6, 0($a1) # lwc2 -> GTE.RGBC
    mtc2    $a2, $8 # mtc2 -> GTE.IR0
  }
  __asm
  {
    cop2    0x680029 # DCPL sf=1 lm=0
    swc2    $22, 0($a3) # swc2 <- GTE.RGB2
  }
}


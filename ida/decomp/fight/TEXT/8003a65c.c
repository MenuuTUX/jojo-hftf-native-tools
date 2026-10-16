// Intpl
void __fastcall Intpl(int _$A0, int _$A1)
{
  __asm
  {
    lwc2    $9, 0($a0) # lwc2 -> GTE.IR1
    lwc2    $10, 4($a0) # lwc2 -> GTE.IR2
    lwc2    $11, 8($a0) # lwc2 -> GTE.IR3
    mtc2    $a1, $8 # mtc2 -> GTE.IR0
  }
  __asm
  {
    cop2    0x980011 # INTPL sf=1 lm=0
    swc2    $22, 0($a2) # swc2 <- GTE.RGB2
  }
}


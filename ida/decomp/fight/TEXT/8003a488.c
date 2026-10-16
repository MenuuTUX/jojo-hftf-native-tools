// NormalColorDpq
void __fastcall NormalColorDpq(int _$A0, int _$A1, int _$A2)
{
  __asm
  {
    lwc2    $0, 0($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 4($a0) # lwc2 -> GTE.VZ0
    lwc2    $6, 0($a1) # lwc2 -> GTE.RGBC
    mtc2    $a2, $8 # mtc2 -> GTE.IR0
  }
  __asm
  {
    cop2    0xE80413 # NCDS sf=1 lm=1
    swc2    $22, 0($a3) # swc2 <- GTE.RGB2
  }
}


// NormalColorCol
void __fastcall NormalColorCol(int _$A0, int _$A1)
{
  __asm
  {
    lwc2    $0, 0($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 4($a0) # lwc2 -> GTE.VZ0
    lwc2    $6, 0($a1) # lwc2 -> GTE.RGBC
  }
  __asm
  {
    cop2    0x108041B # NCCS sf=1 lm=1
    swc2    $22, 0($a2) # swc2 <- GTE.RGB2
  }
}


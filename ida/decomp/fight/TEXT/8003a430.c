// NormalColor
void __fastcall NormalColor(int _$A0)
{
  __asm
  {
    lwc2    $0, 0($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 4($a0) # lwc2 -> GTE.VZ0
  }
  __asm
  {
    cop2    0xC8041E # NCS sf=1 lm=1
    swc2    $22, 0($a1) # swc2 <- GTE.RGB2
  }
}


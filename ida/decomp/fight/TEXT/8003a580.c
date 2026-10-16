// ColorCol
void __fastcall ColorCol(int _$A0, int _$A1)
{
  __asm
  {
    lwc2    $9, 0($a0) # lwc2 -> GTE.IR1
    lwc2    $10, 4($a0) # lwc2 -> GTE.IR2
    lwc2    $11, 8($a0) # lwc2 -> GTE.IR3
    lwc2    $6, 0($a1) # lwc2 -> GTE.RGBC
  }
  __asm
  {
    cop2    0x138041C # CC sf=1 lm=1
    swc2    $22, 0($a2) # swc2 <- GTE.RGB2
  }
}


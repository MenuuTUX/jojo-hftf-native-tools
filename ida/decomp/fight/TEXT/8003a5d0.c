// LightColor
void __fastcall LightColor(int _$A0)
{
  __asm
  {
    lwc2    $9, 0($a0) # lwc2 -> GTE.IR1
    lwc2    $10, 4($a0) # lwc2 -> GTE.IR2
    lwc2    $11, 8($a0) # lwc2 -> GTE.IR3
  }
  __asm
  {
    cop2    0x4DA412 # MVMVA sf=1 lm=1 mx=2 v=3 cv=1
    swc2    $9, 0($a1) # swc2 <- GTE.IR1
    swc2    $10, 4($a1) # swc2 <- GTE.IR2
    swc2    $11, 8($a1) # swc2 <- GTE.IR3
  }
}


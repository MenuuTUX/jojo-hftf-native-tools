// LocalLight
void __fastcall LocalLight(int _$A0)
{
  __asm
  {
    lwc2    $0, 0($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 4($a0) # lwc2 -> GTE.VZ0
  }
  __asm
  {
    cop2    0x4A6412 # MVMVA sf=1 lm=1 mx=1 v=0 cv=3
    swc2    $9, 0($a1) # swc2 <- GTE.IR1
    swc2    $10, 4($a1) # swc2 <- GTE.IR2
    swc2    $11, 8($a1) # swc2 <- GTE.IR3
  }
}


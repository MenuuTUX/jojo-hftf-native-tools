// Square12
int __fastcall Square12(int _$A0, int a2)
{
  __asm
  {
    lwc2    $9, 0($a0) # lwc2 -> GTE.IR1
    lwc2    $10, 4($a0) # lwc2 -> GTE.IR2
    lwc2    $11, 8($a0) # lwc2 -> GTE.IR3
  }
  __asm
  {
    cop2    0xA80428 # SQR sf=1 lm=1
    swc2    $25, 0($a1) # swc2 <- GTE.MAC1
    swc2    $26, 4($a1) # swc2 <- GTE.MAC2
    swc2    $27, 8($a1) # swc2 <- GTE.MAC3
  }
  return a2;
}


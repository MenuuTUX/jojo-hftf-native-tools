// DpqColor3
void __fastcall DpqColor3(int _$A0, int _$A1, int _$A2, int _$A3)
{
  __asm
  {
    lwc2    $20, 0($a0) # lwc2 -> GTE.RGB0
    lwc2    $21, 0($a1) # lwc2 -> GTE.RGB1
    lwc2    $22, 0($a2) # lwc2 -> GTE.RGB2
    lwc2    $6, 0($a2) # lwc2 -> GTE.RGBC
    mtc2    $a3, $8 # mtc2 -> GTE.IR0
  }
  __asm { cop2    0xF8002A # DPCT sf=1 lm=0 }
  __asm
  {
    swc2    $20, 0($t0) # swc2 <- GTE.RGB0
    swc2    $21, 0($t1) # swc2 <- GTE.RGB1
    swc2    $22, 0($t2) # swc2 <- GTE.RGB2
  }
}


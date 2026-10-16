// NormalColorDpq3
void __fastcall NormalColorDpq3(int _$A0, int _$A1, int _$A2, int _$A3, int a5)
{
  __asm
  {
    lwc2    $0, 0($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 4($a0) # lwc2 -> GTE.VZ0
    lwc2    $2, 0($a1) # lwc2 -> GTE.VXY1
    lwc2    $3, 4($a1) # lwc2 -> GTE.VZ1
    lwc2    $4, 0($a2) # lwc2 -> GTE.VXY2
    lwc2    $5, 4($a2) # lwc2 -> GTE.VZ2
    lwc2    $6, 0($a3) # lwc2 -> GTE.RGBC
    lwc2    $8, arg_10($sp) # lwc2 -> GTE.IR0
  }
  __asm { cop2    0xF80416 # NCDT sf=1 lm=1 }
  __asm
  {
    swc2    $20, 0($t0) # swc2 <- GTE.RGB0
    swc2    $21, 0($t1) # swc2 <- GTE.RGB1
    swc2    $22, 0($t2) # swc2 <- GTE.RGB2
  }
}


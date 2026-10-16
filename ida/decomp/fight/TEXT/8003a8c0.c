// RotNclip4
int __fastcall RotNclip4(
        int _$A0,
        int _$A1,
        int _$A2,
        int _$A3,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int *a10,
        int *a11)
{
  int result; // $v0

  __asm
  {
    lwc2    $0, 0($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 4($a0) # lwc2 -> GTE.VZ0
    lwc2    $2, 0($a1) # lwc2 -> GTE.VXY1
    lwc2    $3, 4($a1) # lwc2 -> GTE.VZ1
    lwc2    $4, 0($a2) # lwc2 -> GTE.VXY2
    lwc2    $5, 4($a2) # lwc2 -> GTE.VZ2
  }
  __asm { cop2    0x280030 # RTPT sf=1 lm=0 }
  __asm { cfc2    $v1, $31 # cfc2 <- GTE.FLAG }
  __asm { cop2    0x1400006 # NCLIP sf=0 lm=0 }
  *a11 = _$V1;
  __asm { mfc2    $v0, $24 # mfc2 <- GTE.MAC0 }
  if ( result > 0 )
  {
    __asm
    {
      swc2    $12, 0($t0) # swc2 <- GTE.SXY0
      swc2    $13, 0($t1) # swc2 <- GTE.SXY1
      swc2    $14, 0($t2) # swc2 <- GTE.SXY2
      lwc2    $0, 0($a3) # lwc2 -> GTE.VXY0
      lwc2    $1, 4($a3) # lwc2 -> GTE.VZ0
    }
    __asm { cop2    0x180001 # RTPS sf=1 lm=0 }
    __asm
    {
      swc2    $14, 0($t0) # swc2 <- GTE.SXY2
      mfc2    $t4, $19 # mfc2 <- GTE.SZ3
      swc2    $8, 0($t1) # swc2 <- GTE.IR0
      cfc2    $v0, $31 # cfc2 <- GTE.FLAG
    }
    *a10 = _$T4 >> 2;
    result = _$V0 | _$V1;
    *a11 = result;
  }
  return result;
}


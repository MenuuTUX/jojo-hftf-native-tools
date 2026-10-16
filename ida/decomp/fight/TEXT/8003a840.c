// RotTransPers4
int RotTransPers4(
        SVECTOR *v0,
        SVECTOR *v1,
        SVECTOR *v2,
        SVECTOR *v3,
        int *sxy0,
        int *sxy1,
        int *sxy2,
        int *sxy3,
        int *p,
        int *flag)
{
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
  __asm
  {
    swc2    $12, 0($t0) # swc2 <- GTE.SXY0
    swc2    $13, 0($t1) # swc2 <- GTE.SXY1
    swc2    $14, 0($t2) # swc2 <- GTE.SXY2
    cfc2    $v1, $31 # cfc2 <- GTE.FLAG
    lwc2    $0, 0($a3) # lwc2 -> GTE.VXY0
    lwc2    $1, 4($a3) # lwc2 -> GTE.VZ0
  }
  __asm { cop2    0x180001 # RTPS sf=1 lm=0 }
  __asm
  {
    swc2    $14, 0($t0) # swc2 <- GTE.SXY2
    swc2    $8, 0($t1) # swc2 <- GTE.IR0
    cfc2    $t0, $31 # cfc2 <- GTE.FLAG
    mfc2    $v0, $19 # mfc2 <- GTE.SZ3
  }
  *flag = _$T0 | _$V1;
  return _$V0 >> 2;
}


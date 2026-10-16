// RotTransPers
int RotTransPers(SVECTOR *v0, int *sxy, int *p, int *flag)
{
  __asm
  {
    lwc2    $0, 0($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 4($a0) # lwc2 -> GTE.VZ0
  }
  __asm
  {
    cop2    0x180001 # RTPS sf=1 lm=0
    swc2    $14, 0($a1) # swc2 <- GTE.SXY2
    swc2    $8, 0($a2) # swc2 <- GTE.IR0
    cfc2    $v1, $31 # cfc2 <- GTE.FLAG
    mfc2    $v0, $19 # mfc2 <- GTE.SZ3
  }
  *flag = _$V1;
  return _$V0 >> 2;
}


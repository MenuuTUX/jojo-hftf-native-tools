// RotPMD_G4
void __fastcall RotPMD_G4(unsigned __int16 *a1, int a2, char a3, int a4, int a5)
{
  int v5; // $t0
  unsigned __int16 *v7; // $t3
  _DWORD *v11; // $t5
  int *v12; // $t3

  v5 = *a1;
  _$A0 = a1 + 2;
  do
  {
    __asm
    {
      lwc2    $0, 0x48($a0) # lwc2 -> GTE.VXY0
      lwc2    $1, 0x4C($a0) # lwc2 -> GTE.VZ0
      lwc2    $2, 0x50($a0) # lwc2 -> GTE.VXY1
      lwc2    $3, 0x54($a0) # lwc2 -> GTE.VZ1
      lwc2    $4, 0x58($a0) # lwc2 -> GTE.VXY2
      lwc2    $5, 0x5C($a0) # lwc2 -> GTE.VZ2
    }
    __asm { cop2    0x280030 # RTPT sf=1 lm=0 }
    v7 = _$A0;
    if ( a4 != 0 )
      v7 = _$A0 + 18;
    __asm { cfc2    $t1, $31 # cfc2 <- GTE.FLAG }
    if ( (_$T1 & 0x60000) == 0 )
    {
      if ( a5 != 0 )
        goto LABEL_7;
      __asm
      {
        cop2    0x1400006 # NCLIP sf=0 lm=0
        mfc2    $t1, $24 # mfc2 <- GTE.MAC0
      }
      if ( _$T1 > 0 )
      {
LABEL_7:
        __asm
        {
          swc2    $12, 8($t3) # swc2 <- GTE.SXY0
          swc2    $13, 0x10($t3) # swc2 <- GTE.SXY1
          swc2    $14, 0x18($t3) # swc2 <- GTE.SXY2
          lwc2    $0, 0x60($a0) # lwc2 -> GTE.VXY0
          lwc2    $1, 0x64($a0) # lwc2 -> GTE.VZ0
        }
        __asm
        {
          cop2    0x180001 # RTPS sf=1 lm=0
          swc2    $14, 0x20($t3) # swc2 <- GTE.SXY2
        }
        __asm { cop2    0x168002E # AVSZ4 sf=1 lm=0 }
        __asm { mfc2    $t1, $7 # mfc2 <- GTE.OTZ }
        v11 = (_DWORD *)(a2 + 4 * (_$T1 >> (14 - a3)));
        v12 = (int *)((unsigned int)v7 & 0xFFFFFF);
        *v12 = *v11 | 0x8000000;
        *v11 = v12;
      }
    }
    _$A0 += 52;
  }
  while ( v5-- >= 2 );
}


// RotPMD_GT4
void __fastcall RotPMD_GT4(unsigned __int16 *a1, int a2, char a3, int a4, int a5)
{
  int v5; // $t0
  unsigned __int16 *v7; // $t3
  _DWORD *v12; // $t5
  int *v13; // $t3

  v5 = *a1;
  _$A0 = a1 + 2;
  do
  {
    __asm
    {
      lwc2    $0, 0x68($a0) # lwc2 -> GTE.VXY0
      lwc2    $1, 0x6C($a0) # lwc2 -> GTE.VZ0
      lwc2    $2, 0x70($a0) # lwc2 -> GTE.VXY1
      lwc2    $3, 0x74($a0) # lwc2 -> GTE.VZ1
      lwc2    $4, 0x78($a0) # lwc2 -> GTE.VXY2
      lwc2    $5, 0x7C($a0) # lwc2 -> GTE.VZ2
    }
    __asm { cop2    0x280030 # RTPT sf=1 lm=0 }
    v7 = _$A0;
    if ( a4 != 0 )
      v7 = _$A0 + 26;
    __asm { cfc2    $t1, $31 # cfc2 <- GTE.FLAG }
    if ( (_$T1 & 0x60000) == 0 )
    {
      __asm { cop2    0x1400006 # NCLIP sf=0 lm=0 }
      if ( a5 != 0 )
      {
        __asm { mfc2    $t1, $24 # mfc2 <- GTE.MAC0 }
        if ( _$T1 == 0 )
          goto LABEL_10;
      }
      else
      {
        __asm { mfc2    $t1, $24 # mfc2 <- GTE.MAC0 }
        if ( _$T1 <= 0 )
          goto LABEL_10;
      }
      __asm
      {
        swc2    $12, 8($t3) # swc2 <- GTE.SXY0
        swc2    $13, 0x14($t3) # swc2 <- GTE.SXY1
        swc2    $14, 0x20($t3) # swc2 <- GTE.SXY2
        lwc2    $0, 0x80($a0) # lwc2 -> GTE.VXY0
        lwc2    $1, 0x84($a0) # lwc2 -> GTE.VZ0
      }
      __asm
      {
        cop2    0x180001 # RTPS sf=1 lm=0
        swc2    $14, 0x2C($t3) # swc2 <- GTE.SXY2
      }
      __asm { cop2    0x168002E # AVSZ4 sf=1 lm=0 }
      __asm { mfc2    $t1, $7 # mfc2 <- GTE.OTZ }
      v12 = (_DWORD *)(a2 + 4 * (_$T1 >> (14 - a3)));
      v13 = (int *)((unsigned int)v7 & 0xFFFFFF);
      *v13 = *v12 | 0xC000000;
      *v12 = v13;
    }
LABEL_10:
    _$A0 += 68;
  }
  while ( v5-- >= 2 );
}


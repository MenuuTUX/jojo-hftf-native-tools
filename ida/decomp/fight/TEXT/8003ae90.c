// RotPMD_F3
void __fastcall RotPMD_F3(unsigned __int16 *a1, int a2, char a3, int a4, int a5)
{
  int v5; // $t0
  unsigned __int16 *v7; // $t3
  int *v11; // $t5

  v5 = *a1;
  _$A0 = a1 + 2;
  __asm
  {
    lwc2    $0, 0x28($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 0x2C($a0) # lwc2 -> GTE.VZ0
    lwc2    $2, 0x30($a0) # lwc2 -> GTE.VXY1
    lwc2    $3, 0x34($a0) # lwc2 -> GTE.VZ1
    lwc2    $4, 0x38($a0) # lwc2 -> GTE.VXY2
    lwc2    $5, 0x3C($a0) # lwc2 -> GTE.VZ2
  }
  v7 = _$A0 - 32;
  if ( a4 != 0 )
    v7 = _$A0 - 22;
  do
  {
    __asm { cop2    0x280030 # RTPT sf=1 lm=0 }
    _$A0 += 32;
    v7 += 32;
    __asm
    {
      lwc2    $0, 0x28($a0) # lwc2 -> GTE.VXY0
      lwc2    $1, 0x2C($a0) # lwc2 -> GTE.VZ0
      lwc2    $2, 0x30($a0) # lwc2 -> GTE.VXY1
      lwc2    $3, 0x34($a0) # lwc2 -> GTE.VZ1
      lwc2    $4, 0x38($a0) # lwc2 -> GTE.VXY2
      lwc2    $5, 0x3C($a0) # lwc2 -> GTE.VZ2
      cfc2    $t1, $31 # cfc2 <- GTE.FLAG
    }
    if ( (_$T1 & 0x60000) == 0 )
    {
      if ( a5 != 0 )
        goto LABEL_6;
      __asm
      {
        cop2    0x1400006 # NCLIP sf=0 lm=0
        mfc2    $t1, $24 # mfc2 <- GTE.MAC0
      }
      if ( _$T1 > 0 )
      {
LABEL_6:
        __asm
        {
          swc2    $12, 8($t3) # swc2 <- GTE.SXY0
          swc2    $13, 0xC($t3) # swc2 <- GTE.SXY1
          swc2    $14, 0x10($t3) # swc2 <- GTE.SXY2
        }
        __asm
        {
          cop2    0x158002D # AVSZ3 sf=1 lm=0
          mfc2    $t1, $7 # mfc2 <- GTE.OTZ
        }
        v11 = (int *)(a2 + 4 * (_$T1 >> (14 - a3)));
        *(_DWORD *)v7 = *v11 | 0x4000000;
        *v11 = (unsigned int)v7 & 0xFFFFFF;
      }
    }
  }
  while ( v5-- >= 2 );
}


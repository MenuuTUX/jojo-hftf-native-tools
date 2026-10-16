// RotPMD_GT3
void __fastcall RotPMD_GT3(unsigned __int16 *a1, int a2, char a3, int a4, int a5)
{
  int v5; // $t0
  unsigned __int16 *v7; // $t3
  _DWORD *v12; // $t5

  v5 = *a1;
  _$A0 = a1 + 2;
  __asm
  {
    lwc2    $0, 0x50($a0) # lwc2 -> GTE.VXY0
    lwc2    $1, 0x54($a0) # lwc2 -> GTE.VZ0
    lwc2    $2, 0x58($a0) # lwc2 -> GTE.VXY1
    lwc2    $3, 0x5C($a0) # lwc2 -> GTE.VZ1
    lwc2    $4, 0x60($a0) # lwc2 -> GTE.VXY2
    lwc2    $5, 0x64($a0) # lwc2 -> GTE.VZ2
  }
  v7 = _$A0 - 52;
  if ( a4 != 0 )
    v7 = _$A0 - 32;
  do
  {
    __asm { cop2    0x280030 # RTPT sf=1 lm=0 }
    _$A0 += 52;
    v7 += 52;
    __asm
    {
      lwc2    $0, 0x50($a0) # lwc2 -> GTE.VXY0
      lwc2    $1, 0x54($a0) # lwc2 -> GTE.VZ0
      lwc2    $2, 0x58($a0) # lwc2 -> GTE.VXY1
      lwc2    $3, 0x5C($a0) # lwc2 -> GTE.VZ1
      lwc2    $4, 0x60($a0) # lwc2 -> GTE.VXY2
      lwc2    $5, 0x64($a0) # lwc2 -> GTE.VZ2
      cfc2    $t1, $31 # cfc2 <- GTE.FLAG
    }
    if ( (_$T1 & 0x60000) != 0 )
      continue;
    __asm { cop2    0x1400006 # NCLIP sf=0 lm=0 }
    if ( a5 != 0 )
    {
      __asm { mfc2    $t1, $24 # mfc2 <- GTE.MAC0 }
      if ( _$T1 == 0 )
        continue;
    }
    else
    {
      __asm { mfc2    $t1, $24 # mfc2 <- GTE.MAC0 }
      if ( _$T1 <= 0 )
        continue;
    }
    __asm
    {
      swc2    $12, 8($t3) # swc2 <- GTE.SXY0
      swc2    $13, 0x14($t3) # swc2 <- GTE.SXY1
      swc2    $14, 0x20($t3) # swc2 <- GTE.SXY2
    }
    __asm
    {
      cop2    0x158002D # AVSZ3 sf=1 lm=0
      mfc2    $t1, $7 # mfc2 <- GTE.OTZ
    }
    v12 = (_DWORD *)(a2 + 4 * (_$T1 >> (14 - a3)));
    v7 = (unsigned __int16 *)((unsigned int)v7 & 0xFFFFFF);
    *(_DWORD *)v7 = *v12 | 0x9000000;
    *v12 = v7;
  }
  while ( v5-- >= 2 );
}


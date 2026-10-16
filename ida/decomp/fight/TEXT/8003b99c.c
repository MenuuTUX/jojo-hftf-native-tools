// RotPMD_SV_GT3
void __fastcall RotPMD_SV_GT3(unsigned __int16 *a1, int a2, int a3, char a4, int a5, int a6)
{
  int v6; // $t0
  _DWORD *v7; // $a0
  unsigned int v11; // $t3
  _DWORD *v16; // $t5
  int *v17; // $t3

  v6 = *a1;
  v7 = a1 + 2;
  _$T7 = v7[20] + a2;
  _$T8 = v7[21] + a2;
  _$T9 = v7[22] + a2;
  do
  {
    __asm
    {
      lwc2    $0, 0($t7) # lwc2 -> GTE.VXY0
      lwc2    $1, 4($t7) # lwc2 -> GTE.VZ0
      lwc2    $2, 0($t8) # lwc2 -> GTE.VXY1
      lwc2    $3, 4($t8) # lwc2 -> GTE.VZ1
      lwc2    $4, 0($t9) # lwc2 -> GTE.VXY2
      lwc2    $5, 4($t9) # lwc2 -> GTE.VZ2
    }
    __asm { cop2    0x280030 # RTPT sf=1 lm=0 }
    v11 = (unsigned int)v7;
    v7 += 23;
    _$T7 = v7[20] + a2;
    _$T8 = v7[21] + a2;
    _$T9 = v7[22] + a2;
    __asm { cfc2    $t1, $31 # cfc2 <- GTE.FLAG }
    if ( (_$T1 & 0x60000) != 0 )
      continue;
    __asm { cop2    0x1400006 # NCLIP sf=0 lm=0 }
    if ( a5 != 0 )
      v11 += 40;
    if ( a6 != 0 )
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
    __asm { cop2    0x158002D # AVSZ3 sf=1 lm=0 }
    __asm { mfc2    $t1, $7 # mfc2 <- GTE.OTZ }
    v16 = (_DWORD *)(a3 + 4 * (_$T1 >> (14 - a4)));
    v17 = (int *)(v11 & 0xFFFFFF);
    *v17 = *v16 | 0x9000000;
    *v16 = v17;
  }
  while ( v6-- >= 2 );
}


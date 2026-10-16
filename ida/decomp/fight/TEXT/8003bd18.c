// RotPMD_SV_FT4
void __fastcall RotPMD_SV_FT4(unsigned __int16 *a1, int a2, int a3, char a4, int a5, int a6)
{
  int v6; // $t0
  _DWORD *v7; // $a0
  unsigned int v12; // $t3
  _DWORD *v17; // $t5
  int *v18; // $t3

  v6 = *a1;
  v7 = a1 + 2;
  _$T7 = v7[20] + a2;
  _$T8 = v7[21] + a2;
  _$T9 = v7[22] + a2;
  _$V1 = v7[23] + a2;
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
    v12 = (unsigned int)v7;
    v7 += 24;
    _$T7 = v7[20] + a2;
    _$T8 = v7[21] + a2;
    _$T9 = v7[22] + a2;
    __asm { cfc2    $t1, $31 # cfc2 <- GTE.FLAG }
    if ( (_$T1 & 0x60000) != 0 )
      goto LABEL_10;
    __asm { cop2    0x1400006 # NCLIP sf=0 lm=0 }
    if ( a5 != 0 )
      v12 += 40;
    if ( a6 != 0 )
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
      swc2    $13, 0x10($t3) # swc2 <- GTE.SXY1
      swc2    $14, 0x18($t3) # swc2 <- GTE.SXY2
      lwc2    $0, 0($v1) # lwc2 -> GTE.VXY0
      lwc2    $1, 4($v1) # lwc2 -> GTE.VZ0
    }
    __asm
    {
      cop2    0x180001 # RTPS sf=1 lm=0
      swc2    $14, 0x20($t3) # swc2 <- GTE.SXY2
    }
    __asm { cop2    0x168002E # AVSZ4 sf=1 lm=0 }
    __asm { mfc2    $t1, $7 # mfc2 <- GTE.OTZ }
    v17 = (_DWORD *)(a3 + 4 * (_$T1 >> (14 - a4)));
    v18 = (int *)(v12 & 0xFFFFFF);
    *v18 = *v17 | 0x9000000;
    *v17 = v18;
LABEL_10:
    --v6;
    _$V1 = v7[23] + a2;
  }
  while ( v6 > 0 );
}


// sub_80042AC0
int __fastcall sub_80042AC0(__int16 *a1, unsigned int a2)
{
  __int16 v3; // $a1
  unsigned __int16 v5; // $s3
  BOOL i; // $v0
  int v7; // $s0
  int v8; // $v1
  int v9; // $a0
  __int16 v10; // $v0
  unsigned int v11; // $v1
  int v12; // $v0
  int result; // $v0
  unsigned int j; // $v1

  v3 = *(__int16 *)((char *)&SPU_STAT + dword_800629E0 - 528489472);
  *(__int16 *)((char *)&SPU_XFER_ADDR + dword_800629E0 - 528489472) = word_800629F8;
  v5 = v3 & 0x7FF;
  spu_Fw1ts();
  for ( i = a2 < 0x41; a2 != 0; i = a2 < 0x41 )
  {
    v7 = 64;
    if ( i )
      v7 = a2;
    v8 = 0;
    if ( v7 > 0 )
    {
      v9 = dword_800629E0;
      do
      {
        v10 = *a1++;
        v8 += 2;
        *(__int16 *)((char *)&SPU_XFER_FIFO + v9 - 528489472) = v10;
      }
      while ( v8 < v7 );
    }
    *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) = *(__int16 *)((char *)&SPU_CNT
                                                                             + dword_800629E0
                                                                             - 528489472)
                                                                & 0xFFCF
                                                                | 0x10;
    spu_Fw1ts();
    if ( (*(__int16 *)((char *)&SPU_STAT + dword_800629E0 - 528489472) & 0x400) != 0 )
    {
      v11 = 1;
      while ( v11 < 0xF01 )
      {
        ++v11;
        if ( (*(__int16 *)((char *)&SPU_STAT + dword_800629E0 - 528489472) & 0x400) == 0 )
          goto LABEL_12;
      }
      printf("SPU:T/O [%s]\n", aWaitWrdyHL);
    }
LABEL_12:
    a2 -= v7;
    spu_Fw1ts();
    spu_Fw1ts();
  }
  v12 = dword_800629E0;
  *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) &= 0xFFCFu;
  result = *(__int16 *)((char *)&SPU_STAT + v12 - 528489472) & 0x7FF;
  if ( result != v5 )
  {
    for ( j = 1; j < 0xF01; ++j )
    {
      result = *(__int16 *)((char *)&SPU_STAT + dword_800629E0 - 528489472) & 0x7FF;
      if ( result == v5 )
        return result;
    }
    return printf("SPU:T/O [%s]\n", aWaitDmafClearW);
  }
  return result;
}


// _spu_init
int __fastcall spu_init(int a1)
{
  int v2; // $v0
  int v3; // $v0
  unsigned int v4; // $v1
  int v5; // $a0
  int *v6; // $a1
  int v7; // $v0
  int result; // $v0
  int v9; // $v0
  int v10; // $a0
  int v11; // $v1
  int v12; // $v0
  int v13; // $v0

  *(_DWORD *)dword_800629F0 |= 0xB0000u;
  v2 = dword_800629E0;
  dword_800629FC = 0;
  dword_80062A00 = 0;
  word_800629F8 = 0;
  *(__int16 *)((char *)&SPU_MAIN_VOL_L + dword_800629E0 - 528489472) = 0;
  *(__int16 *)((char *)&SPU_MAIN_VOL_R + v2 - 528489472) = 0;
  *(__int16 *)((char *)&SPU_CNT + v2 - 528489472) = 0;
  spu_Fw1ts();
  v3 = dword_800629E0;
  *(__int16 *)((char *)&SPU_MAIN_VOL_L + dword_800629E0 - 528489472) = 0;
  *(__int16 *)((char *)&SPU_MAIN_VOL_R + v3 - 528489472) = 0;
  if ( (*(__int16 *)((char *)&SPU_STAT + v3 - 528489472) & 0x7FF) != 0 )
  {
    v4 = 1;
    while ( v4 < 0xF01 )
    {
      ++v4;
      if ( (*(__int16 *)((char *)&SPU_STAT + dword_800629E0 - 528489472) & 0x7FF) == 0 )
        goto LABEL_6;
    }
    printf("SPU:T/O [%s]\n", aWaitReset);
    v5 = 0;
  }
  else
  {
LABEL_6:
    v5 = 0;
  }
  v6 = &dword_80098710;
  dword_80062A04 = 2;
  dword_80062A08 = 3;
  dword_80062A0C = 8;
  dword_80062A10 = 7;
  v7 = dword_800629E0;
  *(__int16 *)((char *)&SPU_XFER_CTRL + dword_800629E0 - 528489472) = 4;
  *(__int16 *)((char *)&SPU_REVERB_VOL_L + v7 - 528489472) = 0;
  *(__int16 *)((char *)&SPU_REVERB_VOL_R + v7 - 528489472) = 0;
  *(_WORD *)((char *)&SPU_KOFF + v7 - 528489472) = -1;
  *(_WORD *)((char *)&SPU_KOFF + v7 - 528489470) = -1;
  *(_WORD *)((char *)&SPU_EON + v7 - 528489472) = 0;
  *(_WORD *)((char *)&SPU_EON + v7 - 528489470) = 0;
  do
  {
    *(_WORD *)v6 = 0;
    ++v5;
    v6 = (int *)((char *)v6 + 2);
  }
  while ( v5 < 10 );
  result = 0;
  if ( a1 == 0 )
  {
    v9 = dword_800629E0;
    word_800629F8 = 512;
    *(_WORD *)((char *)&SPU_PMON + dword_800629E0 - 528489472) = 0;
    *(_WORD *)((char *)&SPU_PMON + v9 - 528489470) = 0;
    *(_WORD *)((char *)&SPU_NON + v9 - 528489472) = 0;
    *(_WORD *)((char *)&SPU_NON + v9 - 528489470) = 0;
    *(__int16 *)((char *)&SPU_CD_VOL_L + v9 - 528489472) = 0;
    *(__int16 *)((char *)&SPU_CD_VOL_R + v9 - 528489472) = 0;
    *(__int16 *)((char *)&SPU_EXT_VOL_L + v9 - 528489472) = 0;
    *(__int16 *)((char *)&SPU_EXT_VOL_R + v9 - 528489472) = 0;
    sub_80042AC0((__int16 *)asc_80062A20, 0x10u);
    v10 = 0;
    v11 = dword_800629E0;
    do
    {
      *(_WORD *)v11 = 0;
      *(_WORD *)(v11 + 2) = 0;
      *(_WORD *)(v11 + 4) = 0x3FFF;
      *(_DWORD *)(v11 + 6) = 512;
      *(_WORD *)(v11 + 10) = 0;
      ++v10;
      v11 += 16;
    }
    while ( v10 < 24 );
    v12 = dword_800629E0;
    *(_WORD *)((char *)&SPU_KON + dword_800629E0 - 528489472) = -1;
    *(_WORD *)((char *)&SPU_KON + v12 - 528489470) = 255;
    spu_Fw1ts();
    spu_Fw1ts();
    spu_Fw1ts();
    spu_Fw1ts();
    v13 = dword_800629E0;
    *(_WORD *)((char *)&SPU_KOFF + dword_800629E0 - 528489472) = -1;
    *(_WORD *)((char *)&SPU_KOFF + v13 - 528489470) = 255;
    spu_Fw1ts();
    spu_Fw1ts();
    spu_Fw1ts();
    spu_Fw1ts();
    result = 0;
  }
  dword_80062A14 = 1;
  *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) = -16384;
  dword_80062A18 = nullptr;
  dword_80062A1C = 0;
  return result;
}


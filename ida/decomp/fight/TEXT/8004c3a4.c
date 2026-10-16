// sub_8004C3A4
int sub_8004C3A4()
{
  int v0; // $v1

  v0 = dword_800634D8;
  if ( *(__int16 *)((char *)&SPU_CUR_VOL_L + dword_800634D8 - 528489472) == 0
    && *(__int16 *)((char *)&SPU_CUR_VOL_R + dword_800634D8 - 528489472) == 0 )
  {
    *(__int16 *)((char *)&SPU_MAIN_VOL_L + dword_800634D8 - 528489472) = 0x3FFF;
    *(__int16 *)((char *)&SPU_MAIN_VOL_R + v0 - 528489472) = 0x3FFF;
    v0 = dword_800634D8;
  }
  *(__int16 *)((char *)&SPU_CD_VOL_L + v0 - 528489472) = 0x3FFF;
  *(__int16 *)((char *)&SPU_CD_VOL_R + v0 - 528489472) = 0x3FFF;
  *(__int16 *)((char *)&SPU_CNT + v0 - 528489472) = -16383;
  *(_BYTE *)dword_800634C4 = 2;
  *(_BYTE *)dword_800634CC = 0x80;
  *(_BYTE *)dword_800634D0 = 0;
  *(_BYTE *)dword_800634C4 = 3;
  *(_BYTE *)dword_800634C8 = 0x80;
  *(_BYTE *)dword_800634CC = 0;
  *(_BYTE *)dword_800634D0 = 32;
  return 0;
}


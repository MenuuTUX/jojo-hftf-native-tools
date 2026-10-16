// SpuSetNoiseClock
int __fastcall SpuSetNoiseClock(int a1)
{
  int v1; // $a1

  v1 = 0;
  if ( a1 >= 0 )
  {
    v1 = a1;
    if ( a1 >= 64 )
      v1 = 63;
  }
  *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) = *(__int16 *)((char *)&SPU_CNT
                                                                           + dword_800629E0
                                                                           - 528489472)
                                                              & 0xC0FF
                                                              | ((v1 & 0x3F) << 8);
  return v1;
}


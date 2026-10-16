// _spu_Fr_
int __fastcall spu_Fr_(int a1, __int16 a2, int a3)
{
  *(__int16 *)((char *)&SPU_XFER_ADDR + dword_800629E0 - 528489472) = a2;
  spu_Fw1ts();
  *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) |= 0x30u;
  spu_Fw1ts();
  sub_800432F0();
  *(_DWORD *)dword_800629E4 = a1;
  *(_DWORD *)dword_800629E8 = (a3 << 16) | 0x10;
  *(_DWORD *)&asc_80062A20[16] = 1;
  *(_DWORD *)dword_800629EC = 16777728;
  return 1;
}


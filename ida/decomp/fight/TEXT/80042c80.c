// _spu_FiDMA
void spu_FiDMA()
{
  int v0; // $a0
  unsigned int v1; // $v1

  if ( *(_DWORD *)&asc_80062A20[16] == 0 )
    spu_Fw1ts();
  v0 = dword_800629E0;
  *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) &= 0xFFCFu;
  if ( (*(__int16 *)((char *)&SPU_CNT + v0 - 528489472) & 0x30) != 0 )
  {
    v1 = 1;
    do
    {
      if ( v1 >= 0xF01 )
        break;
      ++v1;
    }
    while ( (*(__int16 *)((char *)&SPU_CNT + v0 - 528489472) & 0x30) != 0 );
  }
  if ( dword_80062A18 != nullptr )
    dword_80062A18(-268435456);
  else
    DeliverEvent();
}


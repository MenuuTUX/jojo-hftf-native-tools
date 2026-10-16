// _spu_t
int __fastcall spu_t(int a1, unsigned int a2, unsigned int a3)
{
  int result; // $v0
  int v4; // $v0
  unsigned int v5; // $v1
  int v6; // $v0
  unsigned int v7; // $v1
  __int16 v8; // $a0
  unsigned int v9; // $v1
  int v10; // $a2

  if ( a1 == 1 )
  {
    v4 = *(unsigned __int16 *)((char *)&SPU_XFER_ADDR + dword_800629E0 - 528489472);
    *(_DWORD *)&asc_80062A20[16] = 0;
    if ( v4 == (unsigned __int16)word_800629F8 )
    {
LABEL_13:
      *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) = *(__int16 *)((char *)&SPU_CNT
                                                                               + dword_800629E0
                                                                               - 528489472)
                                                                  & 0xFFCF
                                                                  | 0x20;
      return 0;
    }
    else
    {
      v5 = 1;
      while ( 1 )
      {
        result = -2;
        if ( v5 >= 0xF01 )
          break;
        ++v5;
        if ( *(__int16 *)((char *)&SPU_XFER_ADDR + dword_800629E0 - 528489472) == word_800629F8 )
          goto LABEL_13;
      }
    }
  }
  else if ( a1 >= 2 )
  {
    if ( a1 == 2 )
    {
      word_800629F8 = a2 >> dword_80062A08;
      *(__int16 *)((char *)&SPU_XFER_ADDR + dword_800629E0 - 528489472) = word_800629F8;
      return 0;
    }
    else
    {
      result = 0;
      if ( a1 == 3 )
      {
        v8 = 32;
        if ( *(_DWORD *)&asc_80062A20[16] == 1 )
          v8 = 48;
        v9 = 1;
        if ( (*(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) & 0x30) == v8 )
        {
LABEL_24:
          if ( *(_DWORD *)&asc_80062A20[16] == 1 )
            sub_800432F0();
          else
            sub_800432C8();
          dword_80062A34 = a2;
          dword_80062A38 = (a3 >> 6) + ((a3 & 0x3F) != 0);
          *(_DWORD *)dword_800629E4 = a2;
          *(_DWORD *)dword_800629E8 = (dword_80062A38 << 16) | 0x10;
          v10 = 16777729;
          if ( *(_DWORD *)&asc_80062A20[16] == 1 )
            v10 = 16777728;
          *(_DWORD *)dword_800629EC = v10;
          return 0;
        }
        else
        {
          while ( 1 )
          {
            result = -2;
            if ( v9 >= 0xF01 )
              break;
            ++v9;
            if ( (*(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) & 0x30) == v8 )
              goto LABEL_24;
          }
        }
      }
    }
  }
  else
  {
    result = 0;
    if ( a1 == 0 )
    {
      v6 = *(unsigned __int16 *)((char *)&SPU_XFER_ADDR + dword_800629E0 - 528489472);
      *(_DWORD *)&asc_80062A20[16] = 1;
      if ( v6 == (unsigned __int16)word_800629F8 )
      {
LABEL_18:
        *(__int16 *)((char *)&SPU_CNT + dword_800629E0 - 528489472) |= 0x30u;
        return 0;
      }
      else
      {
        v7 = 1;
        while ( 1 )
        {
          result = -2;
          if ( v7 >= 0xF01 )
            break;
          ++v7;
          if ( *(__int16 *)((char *)&SPU_XFER_ADDR + dword_800629E0 - 528489472) == word_800629F8 )
            goto LABEL_18;
        }
      }
    }
  }
  return result;
}


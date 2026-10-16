// sub_800B4C10
int __fastcall sub_800B4C10(int a1)
{
  __int16 v2; // $v1
  int v3; // $s1
  __int16 v4; // $a2
  __int16 v5; // $v0
  char v6; // $a1
  int v7; // $v0
  int v8; // $a0
  int result; // $v0
  char v10; // $a1

  v2 = *(_WORD *)(a1 + 474);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_WORD *)(a1 + 470) & 0xB0;
  v5 = *(_WORD *)(a1 + 476);
  *(_BYTE *)(a1 + 613) = 0;
  v6 = v2 & ~(_BYTE)v5 & 0xB0;
  v7 = *(unsigned __int8 *)(a1 + 506);
  v8 = a1 + 674;
  if ( v7 == 9 && *(_BYTE *)(a1 + 319) != 0 )
  {
    result = *(unsigned __int16 *)(v8 + 2);
    if ( *(_WORD *)(v8 + 2) == 0 )
      return result;
    *(_WORD *)(v8 + 2) = result - 1;
  }
  v10 = v4 | v6;
  if ( *(_BYTE *)(a1 + 506) == 12 )
  {
    result = byte_80066CC4;
    if ( byte_80066CC4 == 0 )
    {
      result = (unsigned __int8)byte_80066CA2;
      if ( byte_80066CA2 == 0 )
      {
        result = *(unsigned __int8 *)(a1 + 546) < 2u;
        if ( *(unsigned __int8 *)(a1 + 546) < 2u )
        {
          result = *(unsigned __int8 *)(a1 + 523) | *(unsigned __int8 *)(v3 + 523);
          if ( result != 0 )
          {
            result = 256;
            if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100 )
            {
              result = sub_800B4D8C(a1);
              if ( result != 0 )
              {
                sub_800BC608(a1);
                *(_BYTE *)(a1 + 614) = 40;
                *(_BYTE *)(a1 + 547) = 0;
                *(_BYTE *)(v3 + 523) = 0;
                *(_BYTE *)(a1 + 523) = 0;
                *(_BYTE *)(v3 + 325) = 0;
                *(_BYTE *)(a1 + 325) = 0;
                *(_BYTE *)(a1 + 506) = 13;
                *(_BYTE *)(a1 + 6) = 0;
                *(_BYTE *)(a1 + 8) = 0;
                *(_BYTE *)(a1 + 7) = 0;
                *(_BYTE *)(a1 + 10) = 0;
                *(_BYTE *)(a1 + 9) = 0;
                *(_BYTE *)(a1 + 270) = 0;
                *(_BYTE *)(a1 + 278) = 0;
                *(_BYTE *)(a1 + 286) = 0;
                return 13;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    result = sub_800B4DD4(a1, v10);
    if ( result != 0 )
    {
      *(_BYTE *)(a1 + 613) = 1;
      return 1;
    }
  }
  return result;
}


// sub_800E7520
unsigned int __fastcall sub_800E7520(int a1)
{
  int v2; // $s1
  int v3; // $v0
  char v4; // $v1
  int v5; // $s2
  int v6; // $a0
  int v7; // $v0
  unsigned int result; // $v0
  char v9; // $v1
  char v10; // $a1
  bool v11; // dc
  char v12; // $v0
  int v13; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(char *)(a1 + 325);
  v4 = *(_BYTE *)(a1 + 325);
  v5 = *(_DWORD *)(v2 + 368);
  v6 = *(_DWORD *)(v2 + 372);
  if ( v3 != 0 )
    *(_BYTE *)(a1 + 325) = v4 - 1;
  if ( *(unsigned __int8 *)(v2 + 506) == *(char *)(a1 + 136) )
  {
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 && *(_BYTE *)(v6 + 355) == 0 && *(_BYTE *)(v2 + 517) != 0 )
    {
      result = *(char *)(a1 + 325);
      if ( *(_BYTE *)(a1 + 325) == 0 )
      {
        result = (unsigned __int8)sub_800E8334(a1);
        if ( result == 0 )
        {
          v9 = *(_BYTE *)(a1 + 319);
          *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
          *(_BYTE *)(v2 + 319) = v9;
          *(_BYTE *)(v2 + 318) = *(_BYTE *)(a1 + 318);
          if ( *(char *)(a1 + 77) > 0 )
          {
            if ( *(_BYTE *)(a1 + 78) == 7 )
              v10 = 65;
            else
              v10 = 53;
            sub_800BB2A4(a1, v10);
            *(_BYTE *)(a1 + 77) = 0;
            sub_80029714((unsigned __int8 *)v2, 0xBu, 8);
          }
          if ( (*(_WORD *)(v5 + 470) & 0xB0) != 0
            || (result = *(unsigned __int8 *)(v5 + 509), *(_BYTE *)(v5 + 509) != 0)
            && (v11 = (sub_80025BF8() & 0xF) >= byte_800E9B51, result = -2147090432, !v11)
            && (result = (unsigned __int8)byte_80066C61 / 3u, (unsigned __int8)byte_80066C61 / 3u == 0) )
          {
            result = 7;
            if ( *(_BYTE *)(a1 + 78) != 7 )
            {
              sub_800BB2A4(a1, 68);
              return sub_80029714((unsigned __int8 *)v2, 0xBu, 8);
            }
          }
        }
      }
    }
    else
    {
      result = 1;
      if ( *(_BYTE *)(v2 + 6) == 1 )
      {
        *(_WORD *)(a1 + 6) = 1;
      }
      else
      {
        v12 = *(_BYTE *)(a1 + 5);
        v13 = *(unsigned __int8 *)(a1 + 3);
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 5) = v12 + 1;
        result = 16;
        if ( v13 == 16 )
        {
          result = -1;
          if ( (*(_DWORD *)(v5 + 4) & 0xFFFF00) != 0x10100 )
            *(_BYTE *)(v2 + 77) = -1;
        }
      }
    }
  }
  else
  {
    v7 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 256) = 0;
    result = v7 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}


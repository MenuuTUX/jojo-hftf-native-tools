// sub_800E6348
int __fastcall sub_800E6348(int a1)
{
  int v2; // $a1
  int v3; // $v1
  __int16 v4; // $v0
  unsigned int v5; // $v1
  __int16 v6; // $v1
  __int16 v7; // $v0
  int v8; // $a0
  char v9; // $v0
  int result; // $v0
  bool v11; // dc
  __int16 v12; // $v1
  int v13; // $v0
  unsigned int v14; // $a0
  int v15; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 6) != 0 || *(_BYTE *)(v2 + 506) != 8 )
  {
LABEL_22:
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v3 = *(unsigned __int8 *)(a1 + 6);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  if ( v3 != 0 )
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 != 0 )
      return result;
    v12 = *(_WORD *)(a1 + 12);
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 12) & 1;
    v13 = *(_DWORD *)(a1 + 104);
    *(_WORD *)(a1 + 12) = v12 + 1;
    v14 = *(unsigned __int16 *)(a1 + 238);
    *(_DWORD *)(a1 + 104) = v13 + *(_DWORD *)(a1 + 112);
    if ( v14 >= 0xA )
    {
      v15 = *(unsigned __int16 *)(a1 + 240);
      *(_WORD *)(a1 + 238) = v14 - 8;
      result = v15 - 8;
      *(_WORD *)(a1 + 240) = result;
      return result;
    }
    goto LABEL_22;
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 80;
  if ( byte_80066CA2 == 0 )
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 12) & 1;
  v4 = *(_WORD *)(a1 + 12) + 1;
  *(_WORD *)(a1 + 12) = v4;
  if ( (v4 & 1) == 0 )
  {
    v5 = *(unsigned __int16 *)(a1 + 238);
    if ( v5 < 0x3F )
    {
      v6 = v5 + 1;
      if ( byte_80066CA2 == 0 )
      {
        v7 = *(_WORD *)(a1 + 240);
        *(_WORD *)(a1 + 238) = v6;
        *(_WORD *)(a1 + 240) = v7 + 1;
      }
    }
  }
  v8 = *(__int16 *)(v2 + 12);
  if ( v8 >= 11 )
  {
    result = *(_WORD *)(v2 + 12) & 3;
    if ( v8 >= 41 )
    {
      v11 = result != 0;
      result = -2147090432;
      if ( !v11 )
      {
        result = (unsigned __int8)byte_80066CA2;
        if ( byte_80066CA2 == 0 )
        {
          result = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 0, 2);
          if ( result != 0 )
            *(_DWORD *)(result + 128) = a1;
        }
      }
    }
  }
  else
  {
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 238) = 63;
    v9 = *(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 14) = 8;
    *(_BYTE *)(a1 + 6) = v9 + 1;
    if ( *(_BYTE *)(v2 + 11) != 0 )
    {
      *(_DWORD *)(a1 + 112) = 778240;
      return 778240;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -778240;
      return -778240;
    }
  }
  return result;
}


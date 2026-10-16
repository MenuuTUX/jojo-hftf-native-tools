// sub_800FA4B8
int __fastcall sub_800FA4B8(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int v4; // $a1
  int result; // $v0
  __int16 v6; // $v0
  int v7; // $v0
  __int16 v8; // $v0
  int v9; // $a2
  char v10; // $v0
  int v11; // $v1
  __int16 v12; // $v0
  int v13; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  v4 = *(_DWORD *)(v2 + 384);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 != 0 )
      return result;
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v6 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 == -1 )
        *(_BYTE *)(a1 + 8) = 1;
      if ( *(_BYTE *)(v2 + 509) != 0 )
      {
        if ( *(_BYTE *)(v3 + 517) != 0 )
          v8 = *(_WORD *)(v4 + 106);
        else
          v8 = *(_WORD *)(v3 + 106);
        if ( (unsigned __int16)(v8 - *(_WORD *)(a1 + 106) + 24) < 0x31u )
          *(_BYTE *)(a1 + 8) = 1;
      }
      else if ( *(_BYTE *)(a1 + 4) != 0 )
      {
        if ( *(_BYTE *)(a1 + 4) == 1 )
          v7 = *(_WORD *)(v2 + 460) & 0x10;
        else
          v7 = *(_WORD *)(v2 + 460) & 0x20;
        if ( v7 == 0 )
          *(_BYTE *)(a1 + 8) = 1;
      }
      else if ( (*(_WORD *)(v2 + 460) & 0x80) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
      }
    }
    v9 = *(unsigned __int8 *)(a1 + 6);
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      result = *(__int16 *)(a1 + 110) < 180;
      if ( *(__int16 *)(a1 + 110) >= 180 )
      {
        *(_DWORD *)(a1 + 108) += *(_DWORD *)(a1 + 116);
        result = v9;
        if ( *(__int16 *)(a1 + 110) < 180 )
        {
          *(_WORD *)(a1 + 110) = 179;
          *(_BYTE *)(a1 + 6) = v9 + 1;
          return v9 + 1;
        }
      }
      return result;
    }
    if ( v9 == 1 )
    {
      result = *(unsigned __int8 *)(a1 + 8);
      if ( *(_BYTE *)(a1 + 8) != 0 )
      {
        *(_BYTE *)(a1 + 6) = v9 + 1;
        sub_80024104(v2, 289);
        *(_DWORD *)(a1 + 116) = -786432;
        *(_DWORD *)(a1 + 124) = -49152;
        return -786432;
      }
      return result;
    }
    if ( v9 == 2 )
    {
      sub_80026A04(a1);
      sub_800B42F4((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) < 36 )
      {
        *(_WORD *)(a1 + 110) = 35;
        sub_80024104(v2, 290);
        v10 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 14) = 32;
        *(_BYTE *)(a1 + 6) = v10 + 1;
        sub_8002B450(4, 3);
        sub_800268BC(a1, (int)off_800FE5D4);
      }
      result = 3;
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        v11 = *(unsigned __int8 *)(a1 + 313);
        *(_BYTE *)(a1 + 6) = 3;
        *(_WORD *)(a1 + 14) = 20;
        *(_BYTE *)(a1 + 8) = 1;
        if ( v11 != 3 )
          sub_8002B450(4, 3);
        return sub_800268BC(a1, (int)off_800FE5D4);
      }
      return result;
    }
    v12 = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v12;
    v13 = v12;
    if ( v12 != 0 )
    {
      result = 128;
      if ( v13 == 12 )
        *(_BYTE *)(a1 + 184) = 0x80;
      return result;
    }
  }
  ++*(_BYTE *)(a1 + 5);
  return sub_80025A50(a1, 2u);
}


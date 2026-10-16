// sub_800F9730
int __fastcall sub_800F9730(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int v4; // $s3
  int v5; // $a0
  unsigned int v6; // $v1
  int result; // $v0
  int v8; // $v0
  int v9; // $v0
  bool v10; // dc
  char v11; // $v0
  int v12; // $v1
  char v13; // $v0
  int v14; // $v1
  int v15; // $v0
  int v16; // $v1

  v2 = a1 + 136;
  v3 = *(_DWORD *)(a1 + 128);
  v4 = *(_DWORD *)(v3 + 380);
  v5 = v3 + 396;
  if ( byte_80066CA2 != 0 )
  {
    *(_BYTE *)(a1 + 1) = 1;
    return sub_800F96E0(a1);
  }
  v6 = *(unsigned __int8 *)(a1 + 6);
  result = v6 < 2;
  if ( v6 == 1 )
  {
    if ( *(_BYTE *)(a1 + 8) == 0 && *(_BYTE *)(a1 + 313) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(v2 + 1) = 6;
      sub_8002B450(7, 3);
    }
    v9 = *(unsigned __int8 *)(v2 + 1);
    v10 = v9 == 0;
    v11 = v9 - 1;
    if ( v10 )
    {
      if ( byte_80066CAD[1] != 0 || BYTE1(dword_80066CA8) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
      }
      else if ( *(_BYTE *)(a1 + 8) == 0
             || *((_BYTE *)dword_800FBE1C + *(unsigned __int8 *)(a1 + 3)) == 0
             || (v12 = *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8)) < 497 && v12 >= -112 )
      {
        ((void (__fastcall *)(int))off_800FBE04[*(unsigned __int8 *)(a1 + 3)])(a1);
        return sub_800F96E0(a1);
      }
      sub_800F9A24(a1);
    }
    else
    {
      *(_BYTE *)(v2 + 1) = v11;
    }
    return sub_800F96E0(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
  {
    result = 3;
    if ( v6 == 2 )
    {
      *(_WORD *)(a1 + 238) -= 16;
      if ( *(char *)(a1 + 238) < 0 )
      {
        v13 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 238) = 0;
        *(_BYTE *)(a1 + 6) = v13 + 1;
        sub_80025A50(a1, 1u);
        if ( *(_BYTE *)(v2 + 2) != 0 )
          sub_80025A50(a1, 2u);
        v14 = *(unsigned __int8 *)(a1 + 8);
        *(_BYTE *)(a1 + 136) = 1;
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FB9D8[v14];
      }
      *(_WORD *)(a1 + 240) = *(_WORD *)(a1 + 238);
      return sub_800F96E0(a1);
    }
    else if ( v6 == 3 )
    {
      v15 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v15;
      if ( v15 << 16 != 0 )
        return sub_800F96E0(a1);
      v16 = *(unsigned __int8 *)(a1 + 8);
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      if ( v16 != 0 )
        *(_BYTE *)(v5 + 2) = 2;
      else
        *(_BYTE *)(v5 + 2) = 1;
    }
  }
  else if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    v8 = *(unsigned __int8 *)(a1 + 3);
    *(_BYTE *)(a1 + 6) = 1;
    *(_BYTE *)(a1 + 1) = 1;
    ((void (__fastcall *)(int, int))off_800FBDEC[v8])(a1, 2);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v4 + 50) - 1;
    return sub_800F96E0(a1);
  }
  return result;
}


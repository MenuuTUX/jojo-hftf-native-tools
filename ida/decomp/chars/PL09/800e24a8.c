// sub_800E24A8
int __fastcall sub_800E24A8(int a1)
{
  int result; // $v0
  unsigned int v3; // $a1
  int v4; // $v1
  int v5; // $a0
  int v6; // $v0
  __int16 v7; // $v1
  int v8; // $a0
  char v9; // $v0

  if ( BYTE1(dword_80066CA8) != 0 )
  {
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(a1 + 5) = 2;
    return 2;
  }
  v3 = *(unsigned __int8 *)(a1 + 7);
  result = v3 < 2;
  if ( v3 == 1 )
  {
    v7 = *(_WORD *)(a1 + 114);
    *(_WORD *)(a1 + 238) += v7;
    v8 = *(__int16 *)(a1 + 114);
    *(_WORD *)(a1 + 240) += v7;
    if ( v8 == 1 )
    {
      if ( *(_WORD *)(a1 + 238) == 50 )
        *(_WORD *)(a1 + 114) = -1;
    }
    else if ( *(_WORD *)(a1 + 238) == 34 )
    {
      *(_WORD *)(a1 + 114) = 1;
    }
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result != -1 )
      return result;
    *(_WORD *)(a1 + 238) = 34;
    v9 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 240) = 47;
    *(_BYTE *)(a1 + 7) = v9 + 1;
    sub_80024104(a1, 304);
    sub_800268BC(a1, (int)off_800E73B0);
LABEL_22:
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 3) = 10;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 12) = 0;
      *(_WORD *)(a1 + 14) = 0;
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 8) = 1;
      sub_800BB2A4(a1, 14);
      return sub_800268BC(a1, (int)off_800E7338);
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    result = 2;
    if ( v3 != 2 )
      return result;
    goto LABEL_22;
  }
  if ( *(_BYTE *)(a1 + 7) != 0 )
    return result;
  v4 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) += v4;
  if ( v4 == 0x100000 )
  {
    result = *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8);
    if ( *(__int16 *)(a1 + 106) < result )
      return result;
  }
  else
  {
    v5 = *(__int16 *)(a1 + 106);
    result = *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8) < v5;
    if ( *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8) < v5 )
      return result;
  }
  result = sub_800E4710(a1);
  if ( result == 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 7);
    *(_WORD *)(a1 + 114) = 1;
    *(_WORD *)(a1 + 12) = 50;
    result = v6 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}


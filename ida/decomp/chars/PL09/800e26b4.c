// sub_800E26B4
int __fastcall sub_800E26B4(int a1)
{
  int v2; // $s2
  int result; // $v0
  unsigned int v4; // $a1
  int v5; // $v1
  int v6; // $a0
  int v7; // $v0
  __int16 v8; // $v1
  int v9; // $a0
  char v10; // $v0
  int v11; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  result = 2;
  if ( BYTE1(dword_80066CA8) != 0 )
  {
    *(_BYTE *)(a1 + 9) = 0;
    *(_BYTE *)(a1 + 5) = 2;
    return result;
  }
  v4 = *(unsigned __int8 *)(a1 + 7);
  result = v4 < 2;
  if ( v4 == 1 )
  {
    v8 = *(_WORD *)(a1 + 114);
    *(_WORD *)(a1 + 238) += v8;
    v9 = *(__int16 *)(a1 + 114);
    *(_WORD *)(a1 + 240) += v8;
    if ( v9 == 1 )
    {
      if ( *(_WORD *)(a1 + 238) == 95 )
        *(_WORD *)(a1 + 114) = -1;
    }
    else if ( *(_WORD *)(a1 + 238) == 79 )
    {
      *(_WORD *)(a1 + 114) = 1;
    }
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result != -1 )
      return result;
    *(_WORD *)(a1 + 238) = 95;
    v10 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 240) = 127;
    *(_BYTE *)(a1 + 7) = v10 + 1;
    sub_80024104(a1, 304);
    sub_800268BC(a1, (int)off_800E73B0);
LABEL_22:
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 3) = 14;
      *(_WORD *)(a1 + 12) = 0;
      *(_WORD *)(a1 + 14) = 0;
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 8) = 0;
      sub_80024104(a1, 298);
      v11 = *((_DWORD *)&loc_800DF008 + *(unsigned __int8 *)(a1 + 4));
      if ( *(__int16 *)(v2 + 106) >= *(__int16 *)(a1 + 106) )
      {
        *(_BYTE *)(a1 + 11) = 1;
        v11 = -v11;
      }
      else
      {
        *(_BYTE *)(a1 + 11) = 0;
      }
      *(_DWORD *)(a1 + 112) = v11;
      sub_800BB2A4(a1, 18);
      return sub_800268BC(a1, (int)off_800E7348);
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    result = 2;
    if ( v4 != 2 )
      return result;
    goto LABEL_22;
  }
  if ( *(_BYTE *)(a1 + 7) != 0 )
    return result;
  v5 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) += v5;
  if ( v5 == 0x100000 )
  {
    result = *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8);
    if ( *(__int16 *)(a1 + 106) < result )
      return result;
  }
  else
  {
    v6 = *(__int16 *)(a1 + 106);
    result = *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8) < v6;
    if ( *(__int16 *)(a1 + 122) + SHIWORD(dword_80066CE8) < v6 )
      return result;
  }
  result = sub_800E4710(a1);
  if ( result == 0 )
  {
    v7 = *(unsigned __int8 *)(a1 + 7);
    *(_WORD *)(a1 + 114) = 1;
    *(_WORD *)(a1 + 12) = 50;
    result = v7 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}


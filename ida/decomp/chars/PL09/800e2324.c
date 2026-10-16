// sub_800E2324
int __fastcall sub_800E2324(int a1)
{
  int v2; // $s2
  int v3; // $s0
  int result; // $v0
  int v5; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  sub_80026A04(a1);
  if ( SHIWORD(dword_80066CE8) - 128 >= *(__int16 *)(a1 + 106) )
  {
LABEL_20:
    *(_BYTE *)(a1 + 5) = 2;
    return 2;
  }
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( v3 == 1 )
  {
    if ( BYTE1(dword_80066CA8) != 0 )
      goto LABEL_14;
    if ( *(_BYTE *)(a1 + 77) == 2 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(a1, 302);
    }
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_80024104(a1, 305);
      sub_800BB2A4(a1, 24);
    }
    goto LABEL_19;
  }
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    result = 2;
    if ( v3 != 2 )
      return result;
LABEL_19:
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    goto LABEL_20;
  }
  result = -2147090432;
  if ( *(_BYTE *)(a1 + 7) != 0 )
    return result;
  if ( BYTE1(dword_80066CA8) != 0 )
  {
LABEL_14:
    *(_BYTE *)(a1 + 7) = 2;
    *(_BYTE *)(a1 + 50) = 12;
    return sub_800268BC(a1, (int)off_800E72A8);
  }
  result = 14;
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 77) = 0;
    *(_WORD *)(a1 + 12) = 14;
    v5 = *(__int16 *)(v2 + 106);
    result = *(__int16 *)(a1 + 106) < v5;
    *(_BYTE *)(a1 + 11) = *(__int16 *)(a1 + 106) < v5;
  }
  return result;
}


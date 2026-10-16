// sub_800E3FB8
int __fastcall sub_800E3FB8(int a1)
{
  int v2; // $s1
  int v3; // $s3
  int v4; // $s2
  int result; // $v0
  BOOL v6; // $v0
  bool v7; // dc
  char v8; // $a0
  int v9; // $v1

  v2 = *(_DWORD *)(a1 + 264);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v2 + 376);
  result = 0;
  if ( *(_BYTE *)(a1 + 6) != 0 )
    return result;
  result = 0;
  if ( *(_BYTE *)(a1 + 506) != 8 )
    return result;
  result = 0;
  if ( *(_BYTE *)(a1 + 518) != 4 )
    return result;
  result = 0;
  if ( *(_BYTE *)(a1 + 7) != 2 )
    return result;
  if ( *(_WORD *)(a1 + 110) != 0 )
  {
    result = 0;
    if ( *(unsigned __int8 *)(a1 + 11) == *(unsigned __int8 *)(v2 + 11) )
      return result;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v6 = *(__int16 *)(v2 + 106) < *(__int16 *)(a1 + 106);
    else
      v6 = *(__int16 *)(a1 + 106) < *(__int16 *)(v2 + 106);
    v7 = !v6;
    result = 0;
    if ( !v7 )
      return result;
  }
  v8 = *(_BYTE *)(a1 + 310);
  *(_BYTE *)(a1 + 263) = 100;
  v9 = sub_80025548(v8 + 4, 0, 12);
  if ( v9 != 0 )
  {
    *(_DWORD *)(v9 + 128) = a1;
    *(_BYTE *)(v9 + 4) = 1;
  }
  sub_80024104(a1, 295);
  *(_BYTE *)(v2 + 313) = 3;
  *(_BYTE *)(v4 + 263) = 0;
  *(_BYTE *)(v3 + 263) = 0;
  *(_BYTE *)(v2 + 325) = 50;
  *(_BYTE *)(v4 + 325) = 50;
  *(_BYTE *)(v3 + 325) = 50;
  if ( *(unsigned __int8 *)(v2 + 26) < 2u )
    *(_BYTE *)(v2 + 562) = 50;
  *(_BYTE *)(a1 + 325) = 30;
  return 1;
}


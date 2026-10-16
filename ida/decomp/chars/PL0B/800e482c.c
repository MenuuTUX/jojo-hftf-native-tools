// sub_800E482C
char *__fastcall sub_800E482C(int a1)
{
  int v2; // $v0
  int v3; // $a2
  int v4; // $s2
  int v5; // $a0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $a1
  __int16 v10; // $s1
  int v11; // $a0
  int v12; // $v0
  int v13; // $v1
  char *result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(__int16 *)(a1 + 106);
  v4 = *(_DWORD *)(a1 + 368);
  v5 = *(_DWORD *)(a1 + 384);
  v6 = *(__int16 *)(v2 + 106);
  v7 = *(unsigned __int8 *)(v2 + 517);
  v8 = v3 - v6;
  v9 = v8;
  if ( v8 < 0 )
    v9 = -v8;
  v10 = v9;
  if ( v7 != 0 && *(unsigned __int8 *)(v5 + 11) != *(unsigned __int8 *)(a1 + 11) )
  {
    v11 = v3 - *(__int16 *)(v5 + 106);
    if ( v11 < 0 )
      v11 = -v11;
    if ( v11 << 16 < v9 << 16 )
      v10 = v11;
  }
  sub_80026A04(a1);
  v12 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
  v13 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v13;
  *(_DWORD *)(a1 + 104) = v12;
  if ( v13 << 16 == 0 || (result = (char *)(v10 < 120)) != nullptr )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800268BC(a1, (int)*(&off_800EE6DC + 2 * *(unsigned __int8 *)(v4 + 519) + 23));
    return sub_80024104(a1, 278);
  }
  return result;
}


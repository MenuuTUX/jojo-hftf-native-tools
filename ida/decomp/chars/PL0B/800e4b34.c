// sub_800E4B34
char *__fastcall sub_800E4B34(int a1)
{
  int v2; // $v0
  int v3; // $a2
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1
  int v8; // $a1
  __int16 v9; // $s1
  int v10; // $a0
  int v11; // $v0
  int v12; // $v1
  char *result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(__int16 *)(a1 + 106);
  v4 = *(_DWORD *)(a1 + 384);
  v5 = *(__int16 *)(v2 + 106);
  v6 = *(unsigned __int8 *)(v2 + 517);
  v7 = v3 - v5;
  v8 = v7;
  if ( v7 < 0 )
    v8 = -v7;
  v9 = v8;
  if ( v6 != 0 && *(unsigned __int8 *)(v4 + 11) != *(unsigned __int8 *)(a1 + 11) )
  {
    v10 = v3 - *(__int16 *)(v4 + 106);
    if ( v10 < 0 )
      v10 = -v10;
    if ( v10 << 16 < v8 << 16 )
      v9 = v10;
  }
  sub_80026A04(a1);
  v11 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
  v12 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v12;
  *(_DWORD *)(a1 + 104) = v11;
  if ( v12 << 16 == 0 || (result = (char *)(v9 < 120)) != nullptr )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800268BC(a1, (int)*(&off_800EE6DC + 2 * *(unsigned __int8 *)(a1 + 519) + 13));
    return sub_80024104(a1, 278);
  }
  return result;
}


// sub_800B95D8
_DWORD *__fastcall sub_800B95D8(int a1, int a2)
{
  int *v3; // $s1
  int v4; // $s0
  char v5; // $v1
  _DWORD *result; // $v0

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v4 = *(_DWORD *)(4 * *((unsigned __int8 *)v3 + 122) + dword_800DE018);
  if ( HIBYTE(dword_800D0880[17 * *(char *)(v3[17] + 310) + 8]) != 0 )
    v5 = *(_BYTE *)((sub_80025BF8() & 3) + v4 + 4);
  else
    v5 = *(_BYTE *)(v4 + (sub_80025BF8() & 3));
  *(_BYTE *)(a2 + 7) = v5;
  result = (_DWORD *)(4 * v5 + dword_800DE01C);
  *(_DWORD *)a2 = *result;
  *((_BYTE *)v3 + 134) = v5;
  return result;
}


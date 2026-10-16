// sub_800B9254
_DWORD *__fastcall sub_800B9254(int a1, int a2)
{
  int *v3; // $s1
  int v4; // $s0
  int v5; // $v1
  _DWORD *result; // $v0

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v4 = *(_DWORD *)(4 * *((unsigned __int8 *)v3 + 122) + dword_800DE000);
  if ( HIBYTE(dword_800D0880[17 * *(char *)(*(_DWORD *)(a1 + 380) + 310) + 8]) == 0
    && byte_80066CA5[1] != 0
    && byte_80066C6C != 0 )
  {
    v5 = *(unsigned __int8 *)(v4 + (sub_80025BF8() & 3));
    *(_BYTE *)(a2 + 7) = v5;
  }
  else
  {
    v5 = *(unsigned __int8 *)((sub_80025BF8() & 3) + v4 + 4);
    *(_BYTE *)(a2 + 7) = v5;
  }
  result = (_DWORD *)(4 * v5 + dword_800DE004);
  *(_DWORD *)a2 = *result;
  *((_BYTE *)v3 + 134) = v5;
  return result;
}


// sub_800FC514
char *__fastcall sub_800FC514(int a1)
{
  __int16 v2; // $v0
  char v3; // $s1
  int v4; // $a0
  char *result; // $v0

  v2 = *(_WORD *)(a1 + 14) + 1;
  *(_WORD *)(a1 + 14) = v2;
  v3 = v2 % 8;
  v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 8);
  if ( v4 != 0 )
  {
    *(_DWORD *)(v4 + 128) = a1;
    *(_BYTE *)(v4 + 4) = v3;
    *(_BYTE *)(v4 + 10) = (*(__int16 *)(a1 + 12) - 30) / 40;
  }
  result = (char *)(v3 & 1);
  if ( (v3 & 1) != 0 )
    return sub_80024104(a1, 299);
  return result;
}


// sub_800E2670
char *__fastcall sub_800E2670(int a1)
{
  char *result; // $v0
  char v3; // $a0
  char v4; // $v0
  int v5; // $v0
  int v6; // $v0

  sub_80026A04(a1);
  result = (char *)*(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v3 = *(_BYTE *)(a1 + 310);
    v4 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(a1 + 7) = v4 + 1;
    v5 = sub_80025548(v3 + 4, 1, 1);
    if ( v5 != 0 )
      *(_DWORD *)(v5 + 128) = a1;
    v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 1);
    if ( v6 != 0 )
      *(_DWORD *)(v6 + 128) = a1;
    *(_WORD *)(a1 + 12) = 60;
    return sub_80024104(a1, 293);
  }
  return result;
}


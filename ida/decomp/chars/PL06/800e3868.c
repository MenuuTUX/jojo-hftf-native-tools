// sub_800E3868
char *__fastcall sub_800E3868(int a1)
{
  char *result; // $v0
  int v3; // $v1
  int v4; // $v0

  sub_80026A04(a1);
  result = (char *)*(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800BC074(a1, -26, 22);
    sub_800BB530(a1, 1u);
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 12) = 40;
    v4 = 0x40000;
    if ( v3 == 0 )
      v4 = -327680;
    *(_DWORD *)(a1 + 112) = v4 | 0x8000;
    sub_800BB2A4(a1, 39);
    return sub_80024104(a1, 268);
  }
  return result;
}


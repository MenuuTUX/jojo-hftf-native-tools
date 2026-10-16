// sub_800E401C
char *__fastcall sub_800E401C(int a1)
{
  char *result; // $v0

  sub_80026A04(a1);
  result = (char *)*(char *)(a1 + 77);
  if ( *(_BYTE *)(a1 + 77) == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800BB530(a1, 1u);
    sub_800BC074(a1, -6, 78);
    return sub_80024104(a1, 260);
  }
  return result;
}


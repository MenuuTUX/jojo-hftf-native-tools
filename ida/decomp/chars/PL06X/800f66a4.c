// sub_800F66A4
int __fastcall sub_800F66A4(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = 2;
  if ( *(_BYTE *)(a1 + 77) != 2 )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_800BC074(a1, -38, 41);
    return sub_800BB530(a1, 1u);
  }
  return result;
}


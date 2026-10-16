// sub_800FF1F4
int __fastcall sub_800FF1F4(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  result = 3;
  if ( *(char *)(a1 + 77) == -1 )
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}

